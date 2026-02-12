# Heuristic: find functions that likely call JNIEnv vtable via env pointer (x0 or moved).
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
        env_regs = set(['x0'])
        vtable_regs = set()
        call_regs = set()
        hits = 0
        while ins_iter.hasNext() and not monitor.isCancelled():
            ins = ins_iter.next()
            mnem = ins.getMnemonicString().lower()
            ops = ins.toString()
            # normalize
            ops_nospace = ops.replace(' ', '')
            if mnem == 'mov':
                # mov xN, xM
                parts = ops_nospace.split(',')
                if len(parts) >= 2:
                    dst = parts[0]
                    src = parts[1]
                    if src in env_regs:
                        env_regs.add(dst)
            elif mnem == 'add':
                # add xN, xM, #0
                parts = ops_nospace.split(',')
                if len(parts) >= 3:
                    dst = parts[0]
                    src = parts[1]
                    imm = parts[2]
                    if src in env_regs and (imm == '#0' or imm == '#0x0'):
                        env_regs.add(dst)
            elif mnem == 'ldr':
                # ldr xD, [xS ...]
                if '[' in ops_nospace and ']' in ops_nospace:
                    left, right = ops_nospace.split('[',1)
                    dst = left.split(',')[0]
                    base = right.split(']')[0].split(',')[0]
                    if base in env_regs:
                        vtable_regs.add(dst)
                    if base in vtable_regs:
                        call_regs.add(dst)
            elif mnem == 'blr':
                # blr xN
                parts = ops_nospace.split(',')
                if parts:
                    target = parts[0]
                    if target in call_regs:
                        hits += 1
        if hits:
            w.write("%s\t%s\t%d\n" % (func.getEntryPoint(), func.getName(), hits))
finally:
    w.close()
