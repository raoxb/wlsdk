#!/usr/bin/env python3
import sys


def parse_size(arg: str) -> int:
    arg = arg.strip().lower()
    if arg.startswith("0x"):
        return int(arg, 16)
    return int(arg, 10)


def hexdump(data: bytes, base: int = 0, width: int = 16) -> str:
    lines = []
    for i in range(0, len(data), width):
        chunk = data[i : i + width]
        hexs = " ".join(f"{b:02x}" for b in chunk)
        lines.append(f"0x{base + i:04x}: {hexs}")
    return "\n".join(lines)


def main() -> int:
    if len(sys.argv) < 2:
        print("usage: derive_au_stack_c0.py <seed> [size]")
        print("  size default: 0x40 (64 bytes)")
        return 2

    seed = sys.argv[1].encode("utf-8")
    if not seed:
        print("error: empty seed")
        return 1

    size = 0x40
    if len(sys.argv) >= 3:
        size = parse_size(sys.argv[2])
        if size <= 0:
            print("error: size must be > 0")
            return 1

    length = len(seed)
    out = bytes(((0xD7 + (length ^ seed[i % length])) & 0xFF) for i in range(size))

    print(f"seed_len={length} size=0x{size:x}")
    print("auStack_c0:")
    print(hexdump(out))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
