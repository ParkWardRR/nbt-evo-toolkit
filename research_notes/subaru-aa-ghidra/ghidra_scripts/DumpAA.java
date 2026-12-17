// Dump decompiled C for named/address/string-targeted functions + their callers.
// Args: [0]=outdir, then targets:
//   name:<exact or substring of function name>
//   addr:<hex>            function at/containing that address
//   str:<substring>       functions referencing a defined string containing it
//   callers:<name|addr>   functions that call the resolved target
// @category AA

import ghidra.app.decompiler.*;
import ghidra.app.script.GhidraScript;
import ghidra.program.model.address.Address;
import ghidra.program.model.listing.*;
import ghidra.program.model.symbol.*;

import java.io.*;
import java.nio.charset.StandardCharsets;
import java.nio.file.*;
import java.util.*;

public class DumpAA extends GhidraScript {

    private DecompInterface decomp;

    @Override
    public void run() throws Exception {
        String[] args = getScriptArgs();
        if (args.length < 2) {
            println("usage: DumpAA <outdir> <target>...");
            return;
        }
        Path outDir = Paths.get(args[0]);
        Files.createDirectories(outDir);

        decomp = new DecompInterface();
        decomp.openProgram(currentProgram);
        decomp.setSimplificationStyle("decompile");

        Map<Address, Function> wanted = new LinkedHashMap<>();
        Map<Address, String> why = new LinkedHashMap<>();

        for (int i = 1; i < args.length; i++) {
            String a = args[i];
            if (a.startsWith("name:")) {
                String pat = a.substring(5);
                for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
                    if (matches(f, pat)) {
                        wanted.put(f.getEntryPoint(), f);
                        merge(why, f.getEntryPoint(), "name:" + pat);
                    }
                }
            } else if (a.startsWith("addr:")) {
                long off = Long.parseLong(a.substring(5).replaceFirst("^0x", ""), 16);
                Address ad = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(off);
                Function f = currentProgram.getFunctionManager().getFunctionContaining(ad);
                if (f == null) f = getFunctionAt(ad);
                if (f == null) {
                    // maybe a raw address with no function yet
                    println("[!] no function at " + ad);
                } else {
                    wanted.put(f.getEntryPoint(), f);
                    merge(why, f.getEntryPoint(), "addr:" + a.substring(5));
                }
            } else if (a.startsWith("str:")) {
                String pat = a.substring(4);
                for (Data d : currentProgram.getListing().getDefinedData(true)) {
                    if (!d.hasStringValue()) continue;
                    String v = String.valueOf(d.getValue());
                    if (!v.contains(pat)) continue;
                    Address da = d.getAddress();
                    for (Reference r : currentProgram.getReferenceManager().getReferencesTo(da)) {
                        Function f = getFunctionContaining(r.getFromAddress());
                        if (f != null) {
                            wanted.put(f.getEntryPoint(), f);
                            merge(why, f.getEntryPoint(), "str:" + v.replace('\n', ' ').substring(0, Math.min(60, v.length())));
                        }
                    }
                }
            } else if (a.startsWith("callers:")) {
                String pat = a.substring(8);
                List<Function> seeds = resolveByName(pat);
                for (Function s : seeds) {
                    merge(why, s.getEntryPoint(), "seed:" + pat);
                    wanted.put(s.getEntryPoint(), s);
                    for (Reference r : currentProgram.getReferenceManager().getReferencesTo(s.getEntryPoint())) {
                        if (!r.getReferenceType().isCall() && !r.getReferenceType().isJump()) continue;
                        Function c = getFunctionContaining(r.getFromAddress());
                        if (c != null) {
                            wanted.put(c.getEntryPoint(), c);
                            merge(why, c.getEntryPoint(), "caller-of:" + s.getName());
                        }
                    }
                }
            } else {
                println("[!] unknown target " + a);
            }
        }

        if (wanted.isEmpty()) println("[!] no functions matched any target");
        println("[*] " + wanted.size() + " functions to decompile");
        StringBuilder manifest = new StringBuilder();
        for (Map.Entry<Address, Function> e : wanted.entrySet()) {
            Function f = e.getValue();
            String code = decompile(f);
            String tag = f.getEntryPoint() + "_" + sanitize(f.getName());
            String header = "// " + f.getName() + " @ " + f.getEntryPoint()
                    + "\n// why: " + why.getOrDefault(e.getKey(), "?") + "\n\n";
            writeFile(outDir.resolve("fn_" + tag + ".c"), header + code);
            manifest.append(f.getEntryPoint()).append('\t').append(qualName(f))
                    .append('\t').append(why.getOrDefault(e.getKey(), "")).append('\n');
        }
        writeFile(outDir.resolve("manifest.tsv"), manifest.toString());
        println("[*] wrote " + wanted.size() + " files to " + outDir);
    }

    private boolean matches(Function f, String pat) {
        if (f.getName().contains(pat)) return true;
        if (qualName(f).contains(pat)) return true;
        Symbol s = f.getSymbol();
        if (s != null && s.getName().contains(pat)) return true;
        return false;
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

    private List<Function> resolveByName(String pat) {
        List<Function> out = new ArrayList<>();
        for (Function f : currentProgram.getFunctionManager().getFunctions(true)) {
            if (matches(f, pat)) out.add(f);
        }
        if (out.isEmpty() && pat.matches("(?i)0x[0-9a-f]+")) {
            long off = Long.parseLong(pat.substring(2), 16);
            Address ad = currentProgram.getAddressFactory().getDefaultAddressSpace().getAddress(off);
            Function f = currentProgram.getFunctionManager().getFunctionContaining(ad);
            if (f != null) out.add(f);
        }
        return out;
    }

    private void merge(Map<Address, String> why, Address a, String reason) {
        String prev = why.get(a);
        why.put(a, prev == null ? reason : prev + " | " + reason);
    }

    private String decompile(Function f) {
        DecompileResults res = decomp.decompileFunction(f, 180, monitor);
        if (res != null && res.decompileCompleted()) {
            return res.getDecompiledFunction().getC();
        }
        return "// decompile failed: " + (res == null ? "null" : res.getErrorMessage());
    }

    private void writeFile(Path p, String content) throws IOException {
        Files.write(p, content.getBytes(StandardCharsets.UTF_8));
    }

    private String sanitize(String s) {
        return s.replaceAll("[^A-Za-z0-9_]", "_").replaceAll("_+", "_");
    }
}
