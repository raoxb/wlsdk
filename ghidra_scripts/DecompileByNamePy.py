# Decompile functions whose name contains a given substring (case-sensitive).
# Usage: <out_dir> <name_substr>
#@category Codex
#@runtime Jython

from ghidra.app.decompiler import DecompInterface
from ghidra.app.decompiler import DecompileOptions
from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 2:
    print("Usage: <out_dir> <name_substr>")
    exit(0)

out_dir = File(args[0])
if not out_dir.exists():
    out_dir.mkdirs()

needle = args[1]

symtab = currentProgram.getSymbolTable()
syms = list(symtab.getSymbols(needle))
# If exact name not found, do substring search across all symbols.
if not syms:
    it = symtab.getAllSymbols(True)
    for s in it:
        try:
            name = s.getName()
        except Exception:
            continue
        if needle in name:
            syms.append(s)

if not syms:
    print("No symbols matched: %s" % needle)
    exit(0)

# Decompiler setup
ifc = DecompInterface()
opts = DecompileOptions()
ifc.setOptions(opts)
ifc.openProgram(currentProgram)

for s in syms:
    func = getFunctionAt(s.getAddress())
    if func is None:
        func = getFunctionContaining(s.getAddress())
    if func is None:
        continue

    res = ifc.decompileFunction(func, 30, monitor)
    if not res.decompileCompleted():
        print("Decompile failed for %s" % func.getName())
        continue

    name = func.getName()
    out_path = File(out_dir, "%s_%s.c" % (name, func.getEntryPoint().toString()))
    w = BufferedWriter(FileWriter(out_path))
    try:
        w.write(res.getDecompiledFunction().getC())
    finally:
        w.close()

print("Decompiled %d function(s)" % len(syms))
