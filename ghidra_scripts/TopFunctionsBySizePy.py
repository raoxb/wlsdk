# List largest functions by size.
# Usage: <out_file> [count]
#@category Codex
#@runtime Jython

from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 1:
    print("Usage: <out_file> [count]")
    exit(0)

count = 20
if len(args) > 1:
    count = int(args[1])

out_file = File(args[0])
parent = out_file.getParentFile()
if parent is not None and not parent.exists():
    parent.mkdirs()

listing = currentProgram.getListing()
funcs = listing.getFunctions(True)

items = []
while funcs.hasNext() and not monitor.isCancelled():
    f = funcs.next()
    size = f.getBody().getNumAddresses()
    items.append((size, f))

items.sort(key=lambda x: x[0], reverse=True)

w = BufferedWriter(FileWriter(out_file))
try:
    for size, f in items[:count]:
        w.write("%s\t%s\t%d\n" % (f.getEntryPoint(), f.getName(), size))
finally:
    w.close()
