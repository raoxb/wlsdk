# Dump memory block ranges.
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

mem = currentProgram.getMemory()

w = BufferedWriter(FileWriter(out_file))
try:
    for b in mem.getBlocks():
        w.write("%s\t%s\t%s\tinit=%s write=%s exec=%s\n" % (b.getName(), b.getStart(), b.getEnd(), b.isInitialized(), b.isWrite(), b.isExecute()))
finally:
    w.close()
