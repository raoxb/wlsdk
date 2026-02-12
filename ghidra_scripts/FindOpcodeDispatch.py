#@runtime Jython
#@category Analysis

from ghidra.program.model.listing import Listing
from ghidra.program.model.scalar import Scalar

MIN_OP = 6
MAX_OP = 290

listing = currentProgram.getListing()
fm = currentProgram.getFunctionManager()

func_hits = []

func_iter = fm.getFunctions(True)
for func in func_iter:
    body = func.getBody()
    it = listing.getInstructions(body, True)
    vals = set()
    try:
        while it.hasNext():
            instr = it.next()
            num_ops = instr.getNumOperands()
            for i in range(num_ops):
                objs = instr.getOpObjects(i)
                for obj in objs:
                    if isinstance(obj, Scalar):
                        v = obj.getValue()
                        if v >= MIN_OP and v <= MAX_OP:
                            vals.add(v)
    except Exception:
        pass

    if vals:
        func_hits.append((len(vals), func.getName(), func.getEntryPoint(), sorted(vals)))

func_hits.sort(key=lambda x: (-x[0], x[1]))

out_path = "/root/code/wlsdk_codex/ghidra_out/libsecsdk_opcode_funcs.txt"
with open(out_path, "w") as f:
    f.write("min_op=%d max_op=%d\n" % (MIN_OP, MAX_OP))
    f.write("count\tfunc\tentry\tvalues\n")
    for count, name, entry, vals in func_hits:
        sample = vals
        if len(sample) > 30:
            sample = sample[:30] + ["..."]
        f.write("%d\t%s\t%s\t%s\n" % (count, name, entry, sample))

print("Wrote", out_path, "with", len(func_hits), "functions containing opcode immediates")
