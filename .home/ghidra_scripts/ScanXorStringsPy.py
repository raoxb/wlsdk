# Scan a memory block for XOR-obfuscated strings and decode them.
# Usage: <out_file> <key_addr> <block_name>
#@category Codex
#@runtime Jython

from java.io import File, FileWriter, BufferedWriter

args = getScriptArgs()
if len(args) < 3:
    print("Usage: <out_file> <key_addr> <block_name>")
    exit(0)

out_file = File(args[0])
parent = out_file.getParentFile()
if parent is not None and not parent.exists():
    parent.mkdirs()

key_arg = args[1]
if not key_arg.startswith('0x'):
    key_arg = '0x' + key_arg
key_addr = toAddr(key_arg)
block_name = args[2]

mem = currentProgram.getMemory()
block = None
for b in mem.getBlocks():
    if b.getName() == block_name:
        block = b
        break
if block is None:
    print('Block not found:', block_name)
    exit(1)

# Read key bytes
key_bytes = []
for i in range(8):
    b = mem.getByte(key_addr.add(i*4))
    key_bytes.append(b & 0xff)

start = block.getStart()
end = block.getEnd()

w = BufferedWriter(FileWriter(out_file))
try:
    w.write("key_bytes: %s\n" % ' '.join(['%02x'%b for b in key_bytes]))
    addr = start
    seen = set()
    while addr.compareTo(end) <= 0:
        b = mem.getByte(addr)
        if b == 0:
            addr = addr.add(1)
            continue
        # Read raw bytes until null or max
        raw = []
        cur = addr
        max_len = 200
        while cur.compareTo(end) <= 0 and len(raw) < max_len:
            bb = mem.getByte(cur)
            if bb == 0:
                break
            raw.append(bb & 0xff)
            cur = cur.add(1)
        if len(raw) < 3:
            addr = addr.add(1)
            continue
        # Decode
        out_chars = []
        printable = 0
        for i, bb in enumerate(raw):
            dec = (bb ^ key_bytes[i & 7]) & 0x7f
            out_chars.append(chr(dec))
            if 0x20 <= dec < 0x7f:
                printable += 1
        decoded = ''.join(out_chars)
        # Heuristic: mostly printable and contains typical chars
        if printable / float(len(raw)) > 0.85 and ("/" in decoded or "." in decoded or "(" in decoded):
            if addr not in seen:
                seen.add(addr)
                w.write("%s\t%s\n" % (addr, decoded))
        addr = addr.add(1)
finally:
    w.close()
