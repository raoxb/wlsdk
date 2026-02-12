// Dump function names (and signatures) to a text file.
// Usage (script args): <out_file> [filter1] [filter2] ...
//@category Codex

import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.listing.Listing;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;
import java.util.ArrayList;
import java.util.List;

public class DumpFunctionNames extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 1) {
            println("Usage: <out_file> [filter1] [filter2] ...");
            return;
        }

        String outPath = args[0];
        List<String> filters = new ArrayList<>();
        for (int i = 1; i < args.length; i++) {
            filters.add(args[i]);
        }

        File outFile = new File(outPath);
        File parent = outFile.getParentFile();
        if (parent != null && !parent.exists()) {
            parent.mkdirs();
        }

        Listing listing = currentProgram.getListing();
        FunctionIterator it = listing.getFunctions(true);

        try (BufferedWriter w = new BufferedWriter(new FileWriter(outFile))) {
            while (it.hasNext() && !monitor.isCancelled()) {
                Function f = it.next();
                String name = f.getName();
                String sig = f.getSignature().toString();

                if (!filters.isEmpty() && !matchesAny(filters, name, sig)) {
                    continue;
                }

                w.write(f.getEntryPoint().toString());
                w.write("\t");
                w.write(name);
                w.write("\t");
                w.write(sig);
                w.newLine();
            }
        }

        println("Wrote functions to " + outFile.getAbsolutePath());
    }

    private boolean matchesAny(List<String> filters, String name, String sig) {
        for (String f : filters) {
            if (name.contains(f) || sig.contains(f)) {
                return true;
            }
        }
        return false;
    }
}
