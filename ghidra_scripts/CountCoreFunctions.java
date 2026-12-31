import ghidra.app.script.GhidraScript;
import ghidra.program.model.listing.Function;
import ghidra.program.model.listing.FunctionIterator;
import ghidra.program.model.mem.MemoryBlock;
import java.io.FileWriter;
import java.io.PrintWriter;
import java.util.ArrayList;
import java.util.Comparator;

/** Inventory functions and memory blocks in the raw-mapped NL core. */
public class CountCoreFunctions extends GhidraScript {
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String csvPath = args.length > 0 ? args[0] : "core_functions.csv";
        String[] blocks = new String[1048576];
        int blockCount = 0;
        for (MemoryBlock b : currentProgram.getMemory().getBlocks())
            blocks[blockCount++] = String.format("%s %s-%s exec=%s r=%s w=%s init=%s",
                b.getName(), b.getStart(), b.getEnd(), b.isExecute(), b.isRead(),
                b.isWrite(), b.isInitialized());
        for (int i = 0; i < blockCount; ++i) println("BLOCK: " + blocks[i]);

        ArrayList<Function> functions = new ArrayList<>();
        FunctionIterator it = currentProgram.getFunctionManager().getFunctions(true);
        while (it.hasNext()) functions.add(it.next());
        functions.sort(Comparator.comparing(f -> f.getEntryPoint()));
        try (PrintWriter pw = new PrintWriter(new FileWriter(csvPath))) {
            pw.println("address,name,size,external,thunk,body_end");
            for (Function f : functions) {
                pw.println(String.format("0x%08X,%s,%d,%s,%s,%s",
                    f.getEntryPoint().getOffset(), f.getName().replace(',', '_'),
                    f.getBody().getNumAddresses(), f.isExternal(), f.isThunk(),
                    f.getBody().getMaxAddress()));
            }
        }
        println("TOTAL FUNCTIONS: " + functions.size() + " CSV: " + csvPath);
    }
}
