import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompInterface;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.Instruction;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import ghidra.program.model.mem.MemoryBlock;

import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;

/**
 * Seed known NL v1.5.3 core frontier functions in a raw-mapped image and
 * dump their Ghidra decompiler C.
 *
 * Arguments: <output.c> [timeout-seconds]
 */
public class DumpCoreSeeds extends GhidraScript {
    private static final long[] SEEDS = {
        0x41360E20L, 0x413611C0L, 0x41362A50L, 0x41365CF0L, 0x41367250L,
        0x413FE970L, 0x4147A2A0L, 0x41493C80L, 0x4149C740L, 0x4149E790L,
        0x414A5530L, 0x414AE770L, 0x414B6A00L, 0x414BA1E0L, 0x414BAD30L,
        0x414C02F0L, 0x414C0590L, 0x414C0A50L, 0x4157105EL, 0x41595380L,
        0x415AB8E0L
    };

    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outPath = args.length > 0 ? args[0] : "core_frontier_decompiled.c";
        int timeout = args.length > 1 ? Integer.parseInt(args[1]) : 180;

        PrintWriter pw = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(outPath), StandardCharsets.UTF_8));
        pw.println("// Ghidra decompiler output for the raw-mapped NL v1.5.3 core image");
        pw.println("// Program: " + currentProgram.getName());
        pw.println("// Image base: " + currentProgram.getImageBase());
        pw.println("// This is decompiler pseudocode, not original C++ source.");

        DecompileOptions opt = new DecompileOptions();
        opt.setMaxPayloadMBytes(256);
        opt.setMaxInstructions(2000000);
        DecompInterface decomp = new DecompInterface();
        decomp.setOptions(opt);
        decomp.toggleCCode(true);
        decomp.toggleSyntaxTree(true);
        decomp.openProgram(currentProgram);

        int n = 0, failed = 0;
        for (long seed : SEEDS) {
            Address entry = toAddr(seed);
            MemoryBlock block = currentProgram.getMemory().getBlock(entry);
            if (block == null) {
                pw.println("\n================ " + entry + " [no memory block] ================");
                failed++;
                continue;
            }
            if (!block.isExecute()) {
                try {
                    block.setExecute(true);
                    block.setWrite(true);
                    block.setRead(true);
                } catch (Exception e) {
                    println("permission update failed: " + e);
                }
            }
            Function f = getFunctionAt(entry);
            if (f == null) {
                DisassembleCommand cmd = new DisassembleCommand(entry, null, true);
                cmd.applyTo(currentProgram, monitor);
                f = createFunction(entry, null);
            }
            pw.println("\n================ SEED " + String.format("0x%08X", seed) +
                       (f == null ? " [function creation failed]" : " -> " + f.getName()) +
                       " ================");
            if (f == null) {
                Instruction insn = currentProgram.getListing().getInstructionAt(entry);
                pw.println(insn == null ? "[no instruction]" :
                           "insn: " + insn.toString());
                failed++;
                pw.flush();
                continue;
            }
            n++;
            try {
                DecompileResults res = decomp.decompileFunction(f, timeout, monitor);
                if (res != null && res.decompileCompleted())
                    pw.println(res.getDecompiledFunction().getC());
                else {
                    failed++;
                    pw.println("[decompile failed: " +
                               (res == null ? "null" : res.getErrorMessage()) + "]");
                }
            } catch (Exception e) {
                failed++;
                pw.println("[decompile exception: " + e + "]");
            }
            pw.flush();
            println("seed " + String.format("0x%08X", seed) + " done, size=" + f.getBody().getNumAddresses());
        }
        pw.println("\nTOTAL SEEDED: " + n + " FAILED: " + failed);
        pw.close();
        decomp.dispose();
    }
}
