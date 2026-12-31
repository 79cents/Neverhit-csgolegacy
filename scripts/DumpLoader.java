import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import java.io.*;
import java.nio.charset.StandardCharsets;

public class DumpLoader extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String outPath = args.length > 0 ? args[0] : "loader_decompiled.c";
        int timeout = args.length > 1 ? Integer.parseInt(args[1]) : 120;
        PrintWriter pw = new PrintWriter(new OutputStreamWriter(new FileOutputStream(outPath), StandardCharsets.UTF_8));
        DecompileOptions opt = new DecompileOptions();
        opt.setMaxPayloadMBytes(64);
        opt.setMaxInstructions(1000000);
        DecompInterface decomp = new DecompInterface();
        decomp.setOptions(opt);
        decomp.toggleCCode(true);
        decomp.toggleSyntaxTree(true);
        decomp.openProgram(currentProgram);
        Address lo1 = toAddr(0x10001000L), hi1 = toAddr(0x1000f980L);
        Address lo2 = toAddr(0x10030000L), hi2 = toAddr(0x10031190L);
        int n = 0;
        for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
            Address ep = f.getEntryPoint();
            boolean inLoader = (ep.compareTo(lo1) >= 0 && ep.compareTo(hi1) < 0) || (ep.compareTo(lo2) >= 0 && ep.compareTo(hi2) < 0);
            if (!inLoader) continue;
            n++;
            pw.println("\n================ FUNCTION " + f.getName() + " @ " + ep + " size=" + f.getBody().getNumAddresses() + " ================");
            try {
                DecompileResults res = decomp.decompileFunction(f, timeout, monitor);
                if (res != null && res.decompileCompleted()) pw.println(res.getDecompiledFunction().getC());
                else pw.println("[decompile failed: " + (res == null ? "null" : res.getErrorMessage()) + "]");
            } catch (Exception e) { pw.println("[decompile exception: " + e + "]"); }
            pw.flush();
            println("decompiled " + f.getName() + " @ " + ep);
        }
        pw.println("\nTOTAL FUNCTIONS: " + n);
        pw.close();
        decomp.dispose();
    }
}
