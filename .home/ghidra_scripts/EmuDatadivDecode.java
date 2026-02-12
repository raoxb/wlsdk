// Emulate a no-arg decode function and dump bytes at given addresses.
// Usage (script args): <out_file> <func_addr> <dump_addr1> <len1> [<dump_addr2> <len2> ...]
//@category Codex

import ghidra.app.emulator.EmulatorHelper;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.mem.Memory;
import ghidra.program.model.mem.MemoryBlock;
import ghidra.pcode.emulate.EmulateExecutionState;
import ghidra.program.model.listing.Instruction;

import java.io.BufferedWriter;
import java.io.File;
import java.io.FileWriter;

public class EmuDatadivDecode extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 4 || (args.length % 2) != 0) {
            println("Usage: <out_file> <func_addr> <dump_addr1> <len1> [<dump_addr2> <len2> ...]");
            return;
        }

        File outFile = new File(args[0]);
        File parent = outFile.getParentFile();
        if (parent != null && !parent.exists()) {
            parent.mkdirs();
        }

        Address funcAddr = toAddr(args[1].startsWith("0x") ? args[1] : "0x" + args[1]);

        EmulatorHelper emu = new EmulatorHelper(currentProgram);
        try (BufferedWriter w = new BufferedWriter(new FileWriter(outFile))) {
            // Choose a writable block for stack
            Memory mem = currentProgram.getMemory();
            MemoryBlock stackBlock = null;
            for (MemoryBlock b : mem.getBlocks()) {
                if (b.isInitialized() && b.isWrite()) {
                    stackBlock = b;
                    break;
                }
            }
            if (stackBlock == null) {
                println("No writable memory block found for stack");
                return;
            }
            long sp = stackBlock.getStart().getOffset() + Math.min(stackBlock.getSize(), 0x10000) - 0x100;
            emu.writeRegister(emu.getStackPointerRegister(), sp);

            // Set LR (X30) to a safe return address and add breakpoint
            Address returnAddr = funcAddr.add(4);
            emu.writeRegister("X30", returnAddr.getOffset());
            emu.setBreakpoint(returnAddr);

            Instruction entryInstr = currentProgram.getListing().getInstructionAt(funcAddr);
            boolean success = (entryInstr != null)
                ? emu.run(funcAddr, entryInstr, monitor)
                : emu.run(funcAddr, currentProgram.getProgramContext(), monitor);
            if (!success && emu.getEmulateExecutionState() != EmulateExecutionState.BREAKPOINT) {
                printerr("Emulation error: " + emu.getLastError());
            }

            for (int i = 2; i < args.length; i += 2) {
                Address addr = toAddr(args[i].startsWith("0x") ? args[i] : "0x" + args[i]);
                int len = Integer.parseInt(args[i + 1]);
                byte[] buf = new byte[len];
                for (int j = 0; j < len; j++) {
                    buf[j] = emu.readMemoryByte(addr.add(j));
                }
                w.write(addr.toString());
                w.write("\t");
                w.write(toHex(buf));
                w.newLine();
            }
        }
        finally {
            emu.dispose();
        }
    }

    private String toHex(byte[] bytes) {
        StringBuilder sb = new StringBuilder();
        for (int i = 0; i < bytes.length; i++) {
            sb.append(String.format("%02x", bytes[i] & 0xff));
            if (i + 1 < bytes.length) sb.append(" ");
        }
        return sb.toString();
    }
}
