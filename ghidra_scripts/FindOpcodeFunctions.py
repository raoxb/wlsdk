#@runtime Jython
#@category Analysis

from ghidra.program.model.listing import Listing
from ghidra.program.model.scalar import Scalar
from collections import defaultdict

# focus on opcodes seen in Java wrappers
OPCODES = list(range(220, 232))

listing = currentProgram.getListing()
fm = currentProgram.getFunctionManager()

hits = {op: defaultdict(int) for op in OPCODES}

func_iter = fm.getFunctions(True)
for func in func_iter:
    body = func.getBody()
    it = listing.getInstructions(body, True)
    try:
        while it.hasNext():
            instr = it.next()
            num_ops = instr.getNumOperands()
            for i in range(num_ops):
                objs = instr.getOpObjects(i)
                for obj in objs:
                    if isinstance(obj, Scalar):
                        v = obj.getValue()
                        if v in hits:
                            hits[v][func] += 1
    except Exception:
        pass

out_path = "/root/code/wlsdk_codex/ghidra_out/libsecsdk_opcode_220_231.txt"
with open(out_path, "w") as f:
    for op in OPCODES:
        f.write("opcode %d\n" % op)
        if not hits[op]:
            f.write("  (no hits)\n")
            continue
        for func, count in sorted(hits[op].items(), key=lambda x: (-x[1], x[0].getEntryPoint().getOffset())):
            f.write("  %s %s count=%d\n" % (func.getName(), func.getEntryPoint(), count))

print("Wrote", out_path)
