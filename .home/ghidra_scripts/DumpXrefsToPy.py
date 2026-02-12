# Dump references to a given address.
# Usage: <out_file> <addr>
#@category Codex
#@runtime Jython

from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 2:
    print("Usage: <out_file> <addr>")
    exit(0)

out_file = File(args[0])
parent = out_file.getParentFile()
if parent is not None and not parent.exists():
    parent.mkdirs()

addr_arg = args[1]
if not addr_arg.startswith('0x'):
    addr_arg = '0x' + addr_arg
addr = toAddr(addr_arg)

refmgr = currentProgram.getReferenceManager()
refs = refmgr.getReferencesTo(addr)

w = BufferedWriter(FileWriter(out_file))
try:
    for r in refs:
        from_addr = r.getFromAddress()
        func = getFunctionContaining(from_addr)
        if func:
            w.write("%s\t%s\n" % (from_addr, func.getName()))
        else:
            w.write("%s\n" % from_addr)
finally:
    w.close()
