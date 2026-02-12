# Find functions that appear to call through JNIEnv vtable (ldr x?, [x0]; ldr x?, [x?, #imm]; blr x?).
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
        func = funcs.next()
        body = func.getBody()
        ins_iter = listing.getInstructions(body, True)
        hits = []
        prev1 = None
        prev2 = None
        while ins_iter.hasNext() and not monitor.isCancelled():
            ins = ins_iter.next()
            mnem = ins.getMnemonicString().lower()
            if prev1 is not None and prev2 is not None:
                # Check pattern prev2: ldr xR, [x0]; prev1: ldr xR, [xR, #imm]; ins: blr xR
                if prev2.getMnemonicString().lower() == 'ldr' and prev1.getMnemonicString().lower() == 'ldr' and mnem == 'blr':
                    # parse operands as strings for a simple heuristic
                    op2 = prev2.toString()
                    op1 = prev1.toString()
                    op0 = ins.toString()
                    # crude parse: look for "x0" in first load, same reg in next and blr
                    if '[x0' in op2:
                        # extract dest reg from prev2
                        dest = op2.split(',')[0].strip()
                        if dest and dest in op1 and dest in op0:
                            hits.append(prev2.getAddress())
            prev2 = prev1
            prev1 = ins
        if hits:
            w.write("%s\t%s\t%d\n" % (func.getEntryPoint(), func.getName(), len(hits)))
finally:
    w.close()
