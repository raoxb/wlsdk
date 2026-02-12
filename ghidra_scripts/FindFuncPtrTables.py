#@runtime Jython
#@category Analysis

from ghidra.program.model.address import Address

mem = currentProgram.getMemory()

# determine executable ranges
exec_ranges = []
for block in mem.getBlocks():
    if block.isExecute():
        exec_ranges.append((block.getStart().getOffset(), block.getEnd().getOffset()))

if not exec_ranges:
    print("No executable blocks found")
    exec()

exec_min = min(r[0] for r in exec_ranges)
exec_max = max(r[1] for r in exec_ranges)

MIN_RUN = 8

# helper

def is_exec_addr(val):
    return val >= exec_min and val <= exec_max

results = []

for block in mem.getBlocks():
    if block.isExecute():
        continue
    if not block.isRead():
        continue
    start = block.getStart().getOffset()
    end = block.getEnd().getOffset()
    addr = block.getStart()
    run_start = None
    run_vals = []
    offset = 0
    while True:
        cur = start + offset
        if cur + 7 > end:
            if run_start is not None and len(run_vals) >= MIN_RUN:
                results.append((block.getName(), run_start, len(run_vals), run_vals[:12]))
            break
        try:
            val = mem.getLong(addr.add(offset)) & 0xffffffffffffffff
        except:
            val = None
        if val is not None and is_exec_addr(val):
            if run_start is None:
                run_start = cur
                run_vals = [val]
            else:
                run_vals.append(val)
        else:
            if run_start is not None and len(run_vals) >= MIN_RUN:
                results.append((block.getName(), run_start, len(run_vals), run_vals[:12]))
            run_start = None
            run_vals = []
        offset += 8

results.sort(key=lambda x: -x[2])

out_path = "/root/code/wlsdk_codex/ghidra_out/libsecsdk_fptr_tables.txt"
with open(out_path, "w") as f:
    f.write("exec_range: 0x%x - 0x%x\n" % (exec_min, exec_max))
    f.write("min_run_len=%d\n" % MIN_RUN)
    f.write("block\tstart\tcount\tsample_targets\n")
    for block_name, run_start, count, sample in results:
        f.write("%s\t0x%x\t%d\t%s\n" % (block_name, run_start, count, [hex(v) for v in sample]))

print("Wrote", out_path, "runs:", len(results))
