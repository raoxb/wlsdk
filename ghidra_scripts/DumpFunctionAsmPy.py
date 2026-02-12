# Dump disassembly for the function containing a given address.
# Usage: <out_file> <func_addr>
#@category Codex
#@runtime Jython

from java.io import BufferedWriter, File, FileWriter

args = getScriptArgs()
if len(args) < 2:
    print("Usage: <out_file> <func_addr>")
    exit(0)

out_file = File(args[0])
parent = out_file.getParentFile()
if parent is not None and not parent.exists():
    parent.mkdirs()

addr_arg = args[1]
if not addr_arg.startswith("0x"):
    addr_arg = "0x" + addr_arg
addr = toAddr(addr_arg)

func = getFunctionContaining(addr)
if func is None:
    func = getFunctionAt(addr)

if func is None:
    print("No function at %s" % addr)
    exit(1)

listing = currentProgram.getListing()

w = BufferedWriter(FileWriter(out_file))
try:
    w.write("Function: %s @ %s" % (func.getName(), func.getEntryPoint()))
    w.newLine()
    w.write("Body: %s" % func.getBody())
    w.newLine()
    w.newLine()
    it = listing.getInstructions(func.getBody(), True)
    while it.hasNext() and not monitor.isCancelled():
        ins = it.next()
        w.write("%s\t%s\t%s" % (ins.getAddress(), ins.getMnemonicString(), ins.toString()))
        w.newLine()
finally:
    w.close()
