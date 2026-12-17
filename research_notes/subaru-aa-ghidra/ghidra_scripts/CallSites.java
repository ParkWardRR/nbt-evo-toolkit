// List call sites of a symbol pattern, with the 8 instructions preceding each call
// (to catch immediate size/arg constants).
// Args: [0]=outfile, [1]=symbol-name substring, optional [2]=substring filter on caller name
// @category AA

import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;

import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;

public class CallSites extends GhidraScript {

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        Path out = Paths.get(args[0]);
        String pat = args[1];
        String callerFilter = args.length > 2 ? args[2] : null;

        StringBuilder sb = new StringBuilder();
        int hits = 0;
        java.util.List<Reference> calls = new java.util.ArrayList<>();
        java.util.Iterator<Instruction> allIns = currentProgram.getListing().getInstructions(true);
        while (allIns.hasNext()) {
            Instruction i = allIns.next();
            for (Reference r : i.getReferencesFrom()) {
                if (r.getReferenceType().isCall()) calls.add(r);
            }
        }
        for (Reference r : calls) {
            Symbol s = currentProgram.getSymbolTable().getPrimarySymbol(r.getToAddress());
            String target = s == null ? "" : s.getName();
            if (target.isEmpty()) {
                Function tf = getFunctionAt(r.getToAddress());
                if (tf != null) target = tf.getName();
            }
            if (!target.contains(pat)) continue;
            Function caller = getFunctionContaining(r.getFromAddress());
            if (caller == null) continue;
            if (callerFilter != null && !caller.getName().contains(callerFilter)
                    && !qualName(caller).contains(callerFilter)) continue;
            hits++;
            sb.append("=== call to ").append(target).append(" @ ").append(r.getFromAddress())
              .append(" in ").append(qualName(caller)).append(" (").append(caller.getEntryPoint()).append(")\n");
            Address from = r.getFromAddress();
            try { from = from.subtract(48); } catch (Exception e) { from = r.getFromAddress(); }
            InstructionIterator it = currentProgram.getListing().getInstructions(
                    new ghidra.program.model.address.AddressSet(from, r.getFromAddress()), false);
            while (it.hasNext()) {
                Instruction i = it.next();
                sb.append("    ").append(i.getAddress()).append("  ").append(i.toString()).append('\n');
            }
            sb.append('\n');
        }
        Files.write(out, sb.toString().getBytes(StandardCharsets.UTF_8));
        println("[*] " + hits + " call sites of '" + pat + "' -> " + out);
    }

    private String qualName(Function f) {
        StringBuilder sb = new StringBuilder(f.getName());
        Namespace ns = f.getParentNamespace();
        while (ns != null && !ns.getName().equals("Global") && !ns.getName().isEmpty()) {
            sb.insert(0, "::").insert(0, ns.getName());
            ns = ns.getParentNamespace();
        }
        return sb.toString();
    }
}
