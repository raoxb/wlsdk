// Decompile specified functions and write C output files (headless-friendly).
// Usage (script args): <out_dir> <func_name_1> [func_name_2 ...]
//@category Codex

import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.FunctionManager;

import java.io.File;
import java.io.FileWriter;
import java.io.IOException;

public class DecompileSelected extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2) {
            println("Usage: <out_dir> <func_name_1> [func_name_2 ...]");
            return;
        }

        String outDir = args[0];
        File out = new File(outDir);
        if (!out.exists() && !out.mkdirs()) {
            println("Failed to create output directory: " + outDir);
            return;
        }

        DecompInterface decomp = new DecompInterface();
        DecompileOptions options = new DecompileOptions();
        decomp.setOptions(options);
        decomp.openProgram(currentProgram);

        FunctionManager fm = currentProgram.getFunctionManager();

        for (int i = 1; i < args.length; i++) {
            String targetName = args[i];
            Function target = findFunctionByName(fm, targetName);
            if (target == null) {
                Function byAddr = findFunctionByAddress(targetName);
                if (byAddr != null) {
                    target = byAddr;
                }
            }
            if (target == null) {
                println("Function not found: " + targetName);
                continue;
            }

            DecompileResults res = decomp.decompileFunction(target, 120, monitor);
            if (!res.decompileCompleted()) {
                println("Decompile failed for: " + targetName);
                continue;
            }

            String c = res.getDecompiledFunction().getC();
            String safeName = sanitizeFileName(targetName);
            File outFile = new File(out, currentProgram.getName() + "_" + safeName + ".c");
            writeText(outFile, c);
            println("Wrote: " + outFile.getAbsolutePath());
        }
    }

    private Function findFunctionByName(FunctionManager fm, String name) {
        FunctionIterator it = fm.getFunctions(true);
        while (it.hasNext()) {
            Function fn = it.next();
            String fnName = fn.getName();
            if (name.equals(fnName)) {
                return fn;
            }
            if (fn.getSymbol() != null && name.equals(fn.getSymbol().getName())) {
                return fn;
            }
        }
        return null;
    }

    private String sanitizeFileName(String name) {
        return name.replaceAll("[^A-Za-z0-9._-]", "_");
    }

    private Function findFunctionByAddress(String token) {
        String t = token.trim();
        if (t.startsWith("0x") || t.matches("(?i)^[0-9a-f]+$")) {
            try {
                if (!t.startsWith("0x")) {
                    t = "0x" + t;
                }
                return currentProgram.getFunctionManager().getFunctionAt(toAddr(t));
            }
            catch (Exception e) {
                return null;
            }
        }
        return null;
    }

    private void writeText(File file, String text) throws IOException {
        try (FileWriter w = new FileWriter(file)) {
            w.write(text);
        }
    }
}
