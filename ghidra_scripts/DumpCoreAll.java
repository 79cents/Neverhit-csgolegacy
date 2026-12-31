import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.DecompileOptions;
import ghidra.app.decompiler.DecompileResults;
import ghidra.app.decompiler.DecompInterface;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.mem.MemoryBlock;
import java.io.FileOutputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.nio.charset.StandardCharsets;
import java.util.ArrayList;
import java.util.Comparator;

/**
 * Decompile every discovered function in the raw-mapped NL core.
 *
 * args: <output.c> <per-function-timeout-seconds> [max-functions] [min-size] [max-size]
 *
 * Ghidra decompiler output is pseudocode, not the original source code.
 */
public class DumpCoreAll extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outPath = args.length > 0 ? args[0] : "core_all_decompiled.c";
        int timeout = args.length > 1 ? Integer.parseInt(args[1]) : 30;
        int maxFunctions = args.length > 2 ? Integer.parseInt(args[2]) : Integer.MAX_VALUE;
        long minSize = args.length > 3 ? Long.decode(args[3]) : 1;
        long maxSize = args.length > 4 ? Long.decode(args[4]) : Long.decode("0x200000");
        ArrayList<Function> functions = new ArrayList<>();
        FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
        while (it.hasNext()) {
            Function f = it.next();
            long size = f.getBody().getNumAddresses();
            if (size >= minSize && size <= maxSize) functions.add(f);
        }
        functions.sort(Comparator.comparing(f -> f.getEntryPoint()));
        if (functions.size() > maxFunctions) functions = new ArrayList<>(functions.subList(0, maxFunctions));

        PrintWriter pw = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(outPath), StandardCharsets.UTF_8));
        pw.println("// Ghidra decompiler output for the raw-mapped NL v1.5.3 core image");
        pw.println("// Program: " + currentProgram.getName());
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
        for (Function f : functions) {
            n++;
            pw.println("\n================ FUNCTION " + f.getName() + " @ " +
                       f.getEntryPoint() + " size=" + f.getBody().getNumAddresses() + " ================");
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
            if ((n % 25) == 0) {
                pw.flush();
                println("decompiled " + n + "/" + functions.size() + " current " + f.getEntryPoint());
            }
        }
        pw.println("\nTOTAL FUNCTIONS: " + n + " FAILED: " + failed);
        pw.close();
        decomp.dispose();
    }
}
