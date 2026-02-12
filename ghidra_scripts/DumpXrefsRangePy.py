# Dump references to a range of addresses.
# Usage: <out_file> <start_addr> <count> [step]
#@category Codex
#@runtime Jython

from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 3:
    print("Usage: <out_file> <start_addr> <count> [step]")
    exit(0)

out_file = File(args[0])
parent = out_file.getParentFile()
if parent is not None and not parent.exists():
    parent.mkdirs()

def parse_addr(s):
    if not s.startswith("0x"):
        s = "0x" + s
    return toAddr(s)

start_addr = parse_addr(args[1])
count = int(args[2], 0)
step = int(args[3], 0) if len(args) >= 4 else 8

refmgr = currentProgram.getReferenceManager()

w = BufferedWriter(FileWriter(out_file))
try:
    w.write("addr\\tref_count\\trefs")
    w.newLine()
    addr = start_addr
    for _ in range(count):
        refs = refmgr.getReferencesTo(addr)
        entries = []
        for r in refs:
            from_addr = r.getFromAddress()
            func = getFunctionContaining(from_addr)
            if func:
                entries.append("%s(%s)" % (from_addr, func.getName()))
            else:
                entries.append(str(from_addr))
        w.write("%s\\t%d\\t%s" % (addr, len(entries), ", ".join(entries)))
        w.newLine()
        addr = addr.add(step)
finally:
    w.close()
