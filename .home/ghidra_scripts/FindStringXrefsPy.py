# Find ASCII string in memory and list xrefs to its address.
# Usage: <out_file> <string>
#@category Codex
#@runtime Jython

from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 2:
    print("Usage: <out_file> <string>")
    exit(0)

out_file = File(args[0])
parent = out_file.getParentFile()
if parent is not None and not parent.exists():
    parent.mkdirs()

needle = args[1].encode('utf-8')

mem = currentProgram.getMemory()
refmgr = currentProgram.getReferenceManager()
listing = currentProgram.getListing()

matches = []

for block in mem.getBlocks():
    if not block.isInitialized():
        continue
    start = block.getStart()
    end = block.getEnd()
    size = block.getSize()
    try:
        data = bytearray(size)
        mem.getBytes(start, data)
    except Exception:
        continue
    idx = 0
    while True:
        pos = data.find(needle, idx)
        if pos < 0:
            break
        addr = start.add(pos)
        matches.append(addr)
        idx = pos + 1

w = BufferedWriter(FileWriter(out_file))
try:
    w.write("Found %d matches for '%s'\n" % (len(matches), args[1]))
    for addr in matches:
        w.write("\nString @ %s\n" % addr)
        refs = refmgr.getReferencesTo(addr)
        for r in refs:
            from_addr = r.getFromAddress()
            func = getFunctionContaining(from_addr)
            if func:
                w.write("  xref: %s (func %s)\n" % (from_addr, func.getName()))
            else:
                w.write("  xref: %s\n" % from_addr)
finally:
    w.close()
