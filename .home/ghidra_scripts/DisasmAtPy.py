# Disassemble N instructions starting at address.
# Usage: <out_file> <addr> <count>
#@category Codex
#@runtime Jython

from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 3:
    print("Usage: <out_file> <addr> <count>")
    exit(0)

out_file = File(args[0])
parent = out_file.getParentFile()
if parent is not None and not parent.exists():
    parent.mkdirs()

addr_arg = args[1]
if not addr_arg.startswith('0x'):
    addr_arg = '0x' + addr_arg
addr = toAddr(addr_arg)
count = int(args[2])

listing = currentProgram.getListing()

# Ensure disassembly at addr
if listing.getInstructionAt(addr) is None:
    disassemble(addr)

w = BufferedWriter(FileWriter(out_file))
try:
    cur = addr
    for i in range(count):
        ins = listing.getInstructionAt(cur)
        if ins is None:
            w.write("%s\t<no instruction>\n" % cur)
            break
        w.write("%s\t%s\t%s\n" % (ins.getAddress(), ins.getMnemonicString(), ins.toString()))
        cur = ins.getNext().getAddress()
finally:
    w.close()
