// Dump 8-byte values at given addresses.
// Usage (script args): <out_file> <addr1> [addr2...]
//@category Codex

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.mem.Memory;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;

public class DumpQwordsAt extends GhidraScript {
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
                Address addr = toAddr(token.startsWith("0x") ? token : "0x" + token);
                long val = mem.getLong(addr);
                w.write(addr.toString());
                w.write("\t");
                w.write(String.format("0x%016x", val));
                w.newLine();
            }
        }

        println("Wrote qwords to " + outFile.getAbsolutePath());
    }
}
