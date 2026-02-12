# Emulate a no-arg decode function and dump bytes at given addresses.
# Usage (script args): <out_file> <func_addr> <dump_addr1> <len1> [<dump_addr2> <len2> ...]
#@category Codex
#@runtime Jython

from ghidra.app.emulator import EmulatorHelper
from ghidra.pcode.emulate import EmulateExecutionState
from java.io import BufferedWriter, File, FileWriter
from jarray import array as jarray

args = getScriptArgs()
if len(args) < 4 or (len(args) % 2) != 0:
    print("Usage: <out_file> <func_addr> <dump_addr1> <len1> [<dump_addr2> <len2> ...]")
    exit(0)

out_file = File(args[0])
parent = out_file.getParentFile()
if parent is not None and not parent.exists():
    parent.mkdirs()

func_arg = args[1]
if not func_arg.startswith("0x"):
    func_arg = "0x" + func_arg
func_addr = toAddr(func_arg)

emu = EmulatorHelper(currentProgram)
try:
    mem = currentProgram.getMemory()
    stack_block = None
    max_size = 0
    for b in mem.getBlocks():
        if b.isInitialized() and b.isWrite():
            if b.getSize() > max_size:
                max_size = b.getSize()
                stack_block = b
    if stack_block is None:
        print("No writable memory block found for stack")
        exit(1)

    # Leave plenty of headroom for the frame and local scratch.
    sp = stack_block.getStart().getOffset() + stack_block.getSize() - 0x2000
    emu.writeRegister(emu.getStackPointerRegister(), sp)

    # Place a RET instruction in writable memory and use it as a safe return target.
    ret_stub = sp - 0x80
    ret_bytes = jarray([-64, 3, 95, -42], 'b')  # 0xc0 0x03 0x5f 0xd6
    emu.writeMemory(toAddr(ret_stub), ret_bytes)
    emu.writeRegister("X30", ret_stub)
    emu.setBreakpoint(toAddr(ret_stub))

    entry_instr = currentProgram.getListing().getInstructionAt(func_addr)
    if entry_instr is not None:
        success = emu.run(func_addr, entry_instr, monitor)
    else:
        success = emu.run(func_addr, currentProgram.getProgramContext(), monitor)

    if not success and emu.getEmulateExecutionState() != EmulateExecutionState.BREAKPOINT:
        printerr("Emulation error: " + str(emu.getLastError()))

    w = BufferedWriter(FileWriter(out_file))
    try:
        i = 2
        while i < len(args):
            addr_arg = args[i]
            if not addr_arg.startswith("0x"):
                addr_arg = "0x" + addr_arg
            addr = toAddr(addr_arg)
            length = int(args[i + 1])

            buf = []
            for j in range(length):
                b = emu.readMemoryByte(addr.add(j))
                buf.append("%02x" % (b & 0xff))

            w.write(addr.toString())
            w.write("\t")
            w.write(" ".join(buf))
            w.newLine()
            i += 2
    finally:
        w.close()
finally:
    emu.dispose()
