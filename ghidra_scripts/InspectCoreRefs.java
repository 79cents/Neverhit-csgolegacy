import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;
import ghidra.app.cmd.disassemble.DisassembleCommand;
import java.io.*;
import java.nio.charset.StandardCharsets;

public class InspectCoreRefs extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String out = args[0];
        long seed = Long.decode(args[1]);
        PrintWriter pw = new PrintWriter(new OutputStreamWriter(new FileOutputStream(out), StandardCharsets.UTF_8));
        Address entry = toAddr(seed);
        Function f = getFunctionAt(entry);
        if (f == null) {
            DisassembleCommand cmd = new DisassembleCommand(entry, null, true);
            cmd.applyTo(currentProgram, monitor);
            f = createFunction(entry, null);
        }
        pw.println("FUNCTION " + (f == null ? "null" : f.getName()));
        if (f != null) {
            for (AddressRange r : f.getBody().getAddressRanges()) pw.println("BODY " + r);
        }
        long[] targets = {0x41595433L,0x41595432L,0x41595434L,0x4159540fL,0x41595417L,0x41595485L};
        ReferenceManager rm = currentProgram.getReferenceManager();
        for (long t : targets) {
            Address a = toAddr(t);
            pw.println("TARGET " + a);
            pw.println("  instr " + getInstructionAt(a));
            ReferenceIterator it = rm.getReferencesTo(a);
            int n=0;
            while (it.hasNext() && n<50) { pw.println("  REF " + it.next()); n++; }
            pw.println("  refs " + n);
        }
        Listing listing = currentProgram.getListing();
        Address cur = toAddr(0x41595410L);
        Address end = toAddr(0x41595460L);
        pw.println("LISTING");
        Instruction ins = listing.getInstructionAt(cur);
        while (ins != null && ins.getAddress().compareTo(end) <= 0) {
            pw.println(ins.getAddress() + " " + ins.toString());
            ins = ins.getNext();
            if (ins == null) break;
        }
        pw.close();
    }
}
