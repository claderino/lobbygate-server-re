// Debug RTTI: raw values around each vftable symbol.
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.symbol.Symbol;
import ghidra.program.model.symbol.SymbolIterator;

public class DumpVtables extends GhidraScript {
    @Override
    public void run() throws Exception {
        Address base = currentProgram.getImageBase();
        long b = base.getOffset();
        println("base " + Long.toHexString(b));
        SymbolIterator it = currentProgram.getSymbolTable().getSymbolIterator(true);
        while (it.hasNext()) {
            Symbol s = it.next();
            if (!s.getName().equals("vftable")) continue;
            Address vt = s.getAddress();
            println(String.format("VT %06X  meta=%016x  slots=%016x %016x",
                vt.getOffset() - b, getLong(vt.subtract(8)), getLong(vt), getLong(vt.add(8))));
        }
    }
}
