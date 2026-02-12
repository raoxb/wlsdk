# Decompile a list of function addresses from a text file (one per line).
# Usage: <out_dir> <addr_list_file>
#@category Codex
#@runtime Jython

from ghidra.app.decompiler import DecompInterface, DecompileOptions
from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 2:
    print("Usage: <out_dir> <addr_list_file>")
    exit(0)

out_dir = File(args[0])
if not out_dir.exists():
    out_dir.mkdirs()

addr_file = File(args[1])
if not addr_file.exists():
    print("Address file not found: %s" % addr_file.getAbsolutePath())
    exit(1)

addrs = []
with open(addr_file.getAbsolutePath(), "r") as f:
    for line in f:
        s = line.strip()
        if not s or s.startswith("#"):
            continue
        if not s.startswith("0x"):
            s = "0x" + s
        addrs.append(toAddr(s))

listing = currentProgram.getListing()

ifc = DecompInterface()
opts = DecompileOptions()
ifc.setOptions(opts)
ifc.openProgram(currentProgram)

for addr in addrs:
    if listing.getInstructionAt(addr) is None:
        disassemble(addr)
    func = getFunctionAt(addr)
    if func is None:
        createFunction(addr, None)
        func = getFunctionAt(addr)
    if func is None:
        print("No function at %s" % addr)
        continue
    res = ifc.decompileFunction(func, 30, monitor)
    if not res.decompileCompleted():
        print("Decompile failed for %s" % func.getName())
        continue
    out_path = File(out_dir, "%s_%s.c" % (func.getName(), func.getEntryPoint().toString()))
    w = BufferedWriter(FileWriter(out_path))
    try:
        w.write(res.getDecompiledFunction().getC())
    finally:
        w.close()

print("Decompiled %d address(es)" % len(addrs))
