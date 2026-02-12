# Dump function names to file.
# Usage: <out_file>
#@category Codex
#@runtime Jython

from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 1:
    print("Usage: <out_file>")
    exit(0)

out_file = File(args[0])
parent = out_file.getParentFile()
if parent is not None and not parent.exists():
    parent.mkdirs()

listing = currentProgram.getListing()
funcs = listing.getFunctions(True)

w = BufferedWriter(FileWriter(out_file))
try:
    while funcs.hasNext() and not monitor.isCancelled():
        f = funcs.next()
        w.write("%s\t%s\n" % (f.getEntryPoint(), f.getName()))
finally:
    w.close()
