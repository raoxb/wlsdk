# Decompile function at a specific address.
# Usage: <out_dir> <addr>
#@category Codex
#@runtime Jython

from ghidra.app.decompiler import DecompInterface
from ghidra.app.decompiler import DecompileOptions
from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 2:
    print("Usage: <out_dir> <addr>")
    exit(0)

out_dir = File(args[0])
if not out_dir.exists():
    out_dir.mkdirs()

addr_arg = args[1]
if not addr_arg.startswith('0x'):
    addr_arg = '0x' + addr_arg
addr = toAddr(addr_arg)

listing = currentProgram.getListing()
if listing.getInstructionAt(addr) is None:
    disassemble(addr)

func = getFunctionAt(addr)
if func is None:
    # create function if missing
    createFunction(addr, None)
    func = getFunctionAt(addr)

if func is None:
    print("No function at %s" % addr)
    exit(0)

ifc = DecompInterface()
opts = DecompileOptions()
ifc.setOptions(opts)
ifc.openProgram(currentProgram)

res = ifc.decompileFunction(func, 30, monitor)
if not res.decompileCompleted():
    print("Decompile failed for %s" % func.getName())
    exit(0)

out_path = File(out_dir, "%s_%s.c" % (func.getName(), func.getEntryPoint().toString()))
w = BufferedWriter(FileWriter(out_path))
try:
    w.write(res.getDecompiledFunction().getC())
finally:
    w.close()

print("Decompiled", func.getName(), "at", func.getEntryPoint())
