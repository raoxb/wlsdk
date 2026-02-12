// Dump bytes (as C-string) at given addresses.
// Usage (script args): <out_file> <addr1> [addr2...]
//@category Codex

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.mem.Memory;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;

public class DumpStringsAt extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2) {
            println("Usage: <out_file> <addr1> [addr2...]");
            return;
        }

        File outFile = new File(args[0]);
        File parent = outFile.getParentFile();
        if (parent != null && !parent.exists()) {
            parent.mkdirs();
        }

        Memory mem = currentProgram.getMemory();
        try (BufferedWriter w = new BufferedWriter(new FileWriter(outFile))) {
            for (int i = 1; i < args.length; i++) {
                String token = args[i].trim();
                Address addr = parseAddr(token);
                if (addr == null) {
                    w.write(token + "\t<invalid address>");
                    w.newLine();
                    continue;
                }
                byte[] bytes = readCString(mem, addr, 256);
                String ascii = toAscii(bytes);
                String hex = toHex(bytes);
                w.write(addr.toString());
                w.write("\t");
                w.write(ascii);
                w.write("\t");
                w.write(hex);
                w.newLine();
            }
        }

        println("Wrote strings to " + outFile.getAbsolutePath());
    }

    private Address parseAddr(String token) {
        try {
            String t = token;
            if (!t.startsWith("0x")) {
                t = "0x" + t;
            }
            return toAddr(t);
        }
        catch (Exception e) {
            return null;
        }
    }

    private byte[] readCString(Memory mem, Address start, int maxLen) {
        byte[] buf = new byte[maxLen];
        int count = 0;
        for (; count < maxLen; count++) {
            byte b;
            try {
                b = mem.getByte(start.add(count));
            }
            catch (Exception e) {
                break;
            }
            buf[count] = b;
            if (b == 0) {
                count++;
                break;
            }
        }
        byte[] out = new byte[count];
        System.arraycopy(buf, 0, out, 0, count);
        return out;
    }

    private String toAscii(byte[] bytes) {
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < bytes.length; i++) {
            int v = bytes[i] & 0xff;
            if (v == 0) {
                break;
            }
            if (v >= 0x20 && v <= 0x7e) {
                sb.append((char) v);
            }
            else {
                sb.append(String.format("\\x%02x", v));
            }
        }
        return sb.toString();
    }

    private String toHex(byte[] bytes) {
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < bytes.length; i++) {
            sb.append(String.format("%02x", bytes[i] & 0xff));
            if (i + 1 < bytes.length) {
                sb.append(" ");
            }
        }
        return sb.toString();
    }
}
