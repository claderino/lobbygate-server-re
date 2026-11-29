// Print all symbols whose name matches the regex argument (address RVA + name).
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolIterator;

public class DumpSymbols extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        String pattern = args.length > 0 ? args[0] : "vftable";
        Address base = currentProgram.getImageBase();
        SymbolIterator it = currentProgram.getSymbolTable().getSymbolIterator(true);
        int n = 0;
        while (it.hasNext()) {
            Symbol s = it.next();
            String name = s.getName();
            if (name.matches("(?i).*" + pattern + ".*")) {
                println(String.format("%08X %s", s.getAddress().getOffset() - base.getOffset(), name));
                n++;
            }
        }
        println("matched " + n);
    }
}
