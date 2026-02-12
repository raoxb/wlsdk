// Dump references to a given address.
// Usage (script args): <out_file> <addr>
//@category Codex

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Listing;
import ghidra.program.model.symbol.Reference;
import ghidra.program.model.symbol.ReferenceIterator;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;

public class DumpXrefsTo extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2) {
            println("Usage: <out_file> <addr>");
            return;
        }

        File outFile = new File(args[0]);
        File parent = outFile.getParentFile();
        if (parent != null && !parent.exists()) {
            parent.mkdirs();
        }

        Address target = toAddr(args[1].startsWith("0x") ? args[1] : "0x" + args[1]);
        Listing listing = currentProgram.getListing();

        try (BufferedWriter w = new BufferedWriter(new FileWriter(outFile))) {
            ReferenceIterator it = currentProgram.getReferenceManager().getReferencesTo(target);
            while (it.hasNext() && !monitor.isCancelled()) {
                Reference ref = it.next();
                Address from = ref.getFromAddress();
                Function fn = listing.getFunctionContaining(from);
                String fnName = fn != null ? fn.getName() : "<none>";
                w.write(from.toString());
                w.write("\t");
                w.write(ref.getReferenceType().toString());
                w.write("\t");
                w.write(fnName);
                w.newLine();
            }
        }

        println("Wrote xrefs to " + outFile.getAbsolutePath());
    }
}
