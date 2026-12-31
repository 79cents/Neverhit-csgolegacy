import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.address.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import java.io.*;
import java.nio.charset.StandardCharsets;

public class DumpOneCoreSeed extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String out = args[0];
        long seed = Long.decode(args[1]);
        PrintWriter pw = new PrintWriter(new OutputStreamWriter(
                new FileOutputStream(out), StandardCharsets.UTF_8));
        DecompileOptions options = new DecompileOptions();
        options.setMaxPayloadMBytes(256);
        options.setMaxInstructions(2000000);
        DecompInterface decompiler = new DecompInterface();
        decompiler.setOptions(options);
        decompiler.toggleCCode(true);
        decompiler.openProgram(currentProgram);
        Address entry = toAddr(seed);
        Function function = getFunctionAt(entry);
        if (function == null) {
            DisassembleCommand command = new DisassembleCommand(entry, null, true);
            command.applyTo(currentProgram, monitor);
            function = createFunction(entry, null);
        }
        pw.println("SEED " + Long.toHexString(seed) + " function=" +
                   (function == null ? "null" : function.getName()) + " size=" +
                   (function == null ? "-" : function.getBody().getNumAddresses()));
        if (function != null) {
            DecompileResults result = decompiler.decompileFunction(function, 300, monitor);
            if (result != null && result.decompileCompleted())
                pw.println(result.getDecompiledFunction().getC());
            else
                pw.println("[decompile failed: " +
                           (result == null ? "null" : result.getErrorMessage()) + "]");
        }
        pw.close();
        decompiler.dispose();
    }
}
