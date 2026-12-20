// Ghidra's decompilation of the queued functions of one program, for tools/g6/ghidra_run.py (which writes the
// manifest and image and runs this headless after a raw BinaryLoader import):
//   -postScript G6Drafts.java <manifest> <output dir> <shard> <shards> [<types file>]
// types file (tools/g6/ghidra_types.py): "struct <name> <size>", "field <struct> <offset> <name> <type>" and
// "this <addr> <struct>", "fdef <name> <ret> <desc=name>..." (a virtual slot's prototype; field type "F:<fdef>"
// is a pointer to it), "proto <addr> <ret> <desc=name>..." (a matched function's prototype) and
// "data <addr> <name or -> <desc or ->" (a global's name and type; z:<n> a C string of n bytes): our class layouts become structures and a this-function's first parameter a pointer to its
// class (its other parameters and return are Ghidra's, committed from a first decompile), then it is decompiled again.
// manifest lines, tab separated: "ro <start> <end>" (read-only range, hex), "uninit <start> <size>" (a .bss block),
// "fn <addr> <arm|thumb> <name> <decompile 0|1>". Every fn is created and named (so calls show names); the fn whose
// index mod shards is shard are decompiled into <dir>/<addr>.c (8 hex digits). Nothing is saved, except when run on
// a persistent project (ghidra_run.py sync, -process): then only what changed is applied and the project is kept.
import ghidra.app.script.GhidraScript;
import ghidra.app.decompiler.*;
import ghidra.program.model.address.*;
import ghidra.program.model.listing.*;
import ghidra.program.model.mem.*;
import ghidra.program.model.lang.*;
import ghidra.program.model.symbol.SourceType;
import ghidra.program.model.data.*;
import ghidra.program.model.pcode.HighFunction;
import ghidra.program.model.pcode.HighFunctionDBUtil;
import java.io.*;
import java.math.BigInteger;
import java.nio.file.*;
import java.util.*;

public class G6Drafts extends GhidraScript {
    @Override
    public void run() throws Exception {
        String[] a = getScriptArgs();
        List<String> lines = Files.readAllLines(Paths.get(a[0]));
        String out = a[1];
        int shard = Integer.parseInt(a[2]), shards = Integer.parseInt(a[3]);
        long t0 = System.currentTimeMillis();
        Memory mem = currentProgram.getMemory();
        AddressSpace sp = currentProgram.getAddressFactory().getDefaultAddressSpace();
        MemoryBlock whole = mem.getBlocks()[0];
        List<long[]> ro = new ArrayList<>();
        for (String l : lines) {
            String[] f = l.split("\t");
            if (f[0].equals("ro")) ro.add(new long[]{Long.parseLong(f[1], 16), Long.parseLong(f[2], 16)});
        }
        // split the image block at the ro boundaries, then mark them
        TreeSet<Long> cuts = new TreeSet<>();
        for (long[] r : ro) { cuts.add(r[0]); cuts.add(r[1]); }
        for (long c : cuts) {
            Address ad = sp.getAddress(c);
            MemoryBlock b = mem.getBlock(ad);
            if (b != null && !b.getStart().equals(ad)) mem.split(b, ad);
        }
        for (MemoryBlock b : mem.getBlocks()) {
            b.setWrite(true);
            b.setExecute(true);
            for (long[] r : ro)
                if (b.getStart().getOffset() >= r[0] && b.getEnd().getOffset() < r[1]) b.setWrite(false);
        }
        for (String l : lines) {
            String[] f = l.split("\t");
            if (f[0].equals("uninit") && mem.getBlock(sp.getAddress(Long.parseLong(f[1], 16))) == null)
                mem.createUninitializedBlock("bss" + f[1], sp.getAddress(Long.parseLong(f[1], 16)),
                                             Long.parseLong(f[2], 16), false);
        }
        Register tmode = currentProgram.getLanguage().getRegister("TMode");
        ProgramContext pc = currentProgram.getProgramContext();
        FunctionManager fm = currentProgram.getFunctionManager();
        List<Object[]> todo = new ArrayList<>();
        int made = 0, idx = 0, carved = 0;
        FunctionManager fm0 = currentProgram.getFunctionManager();
        for (String l : lines) {            // every function's mode first, so no disassembly runs over another mode
            String[] f = l.split("\t");
            if (!f[0].equals("fn")) continue;
            Address ad = sp.getAddress(Long.parseLong(f[1], 16));
            if (fm0.getFunctionAt(ad) != null) continue;   // a saved project (ghidra_run.py sync): made before
            try { pc.setValue(tmode, ad, ad, BigInteger.valueOf(f[2].equals("thumb") ? 1 : 0)); } catch (ContextChangeException e) { }   // disassembled before (saved project)
        }
        // g6t992: "drop ADDR" lines (ghidra_run.py sync): a start that left the table (fnmerge merged a switch-case piece
        // into its whole function). A saved project still holds that function, and the branches into it carry the
        // CALL_RETURN override the tail-call fix below set: remove both, so the head's body grows over the pieces again.
        int dropped = 0;
        for (String l : lines) {
            String[] f = l.split("\t");
            if (!f[0].equals("drop")) continue;
            Address ad = sp.getAddress(Long.parseLong(f[1], 16));
            if (fm.getFunctionAt(ad) == null) continue;
            for (ghidra.program.model.symbol.Reference r : currentProgram.getReferenceManager().getReferencesTo(ad)) {
                Instruction ins = currentProgram.getListing().getInstructionAt(r.getFromAddress());
                if (ins != null && ins.getFlowOverride() == FlowOverride.CALL_RETURN) ins.setFlowOverride(FlowOverride.NONE);
            }
            fm.removeFunction(ad);
            dropped++;
        }
        if (dropped > 0) println("G6 dropped " + dropped + " merged starts");
        for (String l : lines) {
            String[] f = l.split("\t");
            if (!f[0].equals("fn")) continue;
            Address ad = sp.getAddress(Long.parseLong(f[1], 16));
            if (fm.getFunctionAt(ad) == null) {
                disassemble(ad);
                Function in = fm.getFunctionContaining(ad);    // g6t142: a start inside another function's flow body
                if (in != null) {                              // (a split import stub a caller branched into): cut it out
                    int len = 4;
                    try { if (mem.getInt(ad) == 0xE51FF004) len = 8; } catch (Exception e) { }
                    try { in.setBody(in.getBody().subtract(new AddressSet(ad, ad.add(len - 1)))); carved++; } catch (Exception e) { }
                }
                createFunction(ad, f[3]);
            }
            Function fn = fm.getFunctionAt(ad);
            if (fn != null && fn.isThunk()) {    // an import stub (ldr pc, [pc, #-4]; word 0 until loaded): Ghidra
                Function to = fn.getThunkedFunction(false);     // makes it a thunk of address 0 and a tail branch
                if (to == null || to.getEntryPoint().getOffset() == 0 || mem.getBlock(to.getEntryPoint()) == null)
                    fn.setThunkedFunction(null);                // to it prints "(*(code *)0x0)()": keep the stub's name
            }
            if (fn != null) {
                made++;
                if (!fn.getName().equals(f[3]))
                    try { fn.setName(f[3], SourceType.USER_DEFINED); } catch (Exception e) { }
                if (f[4].equals("1")) {
                    if (idx % shards == shard) todo.add(new Object[]{fn, f[1]});
                    idx++;
                }
            }
        }
        // g6t142: armcc's one-register epilogue "ldr pc, [sp], #N" is a return (Ghidra took it for an indirect jump:
        // "could not recover jumptable", the saved lr called, the return value lost); and every function to draft
        // gets its body recomputed, so a start made since (an import stub split out of a glued functions.csv row)
        // ends it: a branch there is a tail call, not more body
        Listing lst0 = currentProgram.getListing();
        int rets = 0, bodies = 0, tails = 0;
        for (Object[] o : todo) {
            Function fn = (Function) o[0];
            for (Instruction ins : lst0.getInstructions(fn.getBody(), true)) {
                byte[] b = ins.getBytes();
                int w = b.length != 4 ? 0 : (b[0] & 0xff) | (b[1] & 0xff) << 8 | (b[2] & 0xff) << 16 | (b[3] & 0xff) << 24;
                if (b.length == 4 && (w & 0x0FFFF000) == 0x049DF000 && (w >>> 28) != 0xF
                    && ins.getFlowOverride() != FlowOverride.RETURN) {
                    ins.setFlowOverride(FlowOverride.RETURN);
                    rets++;
                }
                Address[] to = ins.getFlows();      // a branch to another function's start: a tail call
                if (ins.getFlowType().isJump() && !ins.getFlowType().isComputed() && to != null && to.length == 1
                    && !to[0].equals(fn.getEntryPoint()) && fm.getFunctionAt(to[0]) != null
                    && ins.getFlowOverride() != FlowOverride.CALL_RETURN) {
                    ins.setFlowOverride(FlowOverride.CALL_RETURN);
                    tails++;
                }
            }
            AddressSetView was = fn.getBody();
            if (ghidra.app.cmd.function.CreateFunctionCmd.fixupFunctionBody(currentProgram, fn, monitor)
                && !was.equals(fn.getBody())) bodies++;
        }
        println("G6 flow fixes: " + carved + " starts carved out of a body, " + rets + " ldr pc returns, " + tails + " tail branches, " + bodies + " bodies recomputed");
        Map<String, Structure> st = new HashMap<>();
        fdefs.clear();
        Map<String, String> thisOf = new HashMap<>(), keyOf = new HashMap<>();
        Map<String, List<String[]>> argOf = new HashMap<>();
        DataTypeManager dtm = currentProgram.getDataTypeManager();
        if (!OPTS.contains("softfp")) hardfp(fm);    // before the prototypes: their float parameters go to s registers
        if (a.length > 4) {
            CategoryPath cp = new CategoryPath("/g6");
            List<String> tl = Files.readAllLines(Paths.get(a[4]));
            for (String l : tl) {
                String[] f = l.split("\t");
                if (f[0].equals("struct"))
                    st.put(f[1], (Structure) dtm.addDataType(new StructureDataType(cp, f[1], Integer.parseInt(f[2]), dtm),
                                                             DataTypeConflictHandler.REPLACE_HANDLER));
                else if (f[0].equals("arg")) {      // "arg <addr> <index 1-3> <struct> <key>": typeinfer's class of that parameter
                    String at = String.format("%08X", Long.parseLong(f[1], 16));
                    argOf.computeIfAbsent(at, z -> new ArrayList<>()).add(new String[]{f[2], f[3]});
                    keyOf.put(at, f.length > 4 ? f[4] : "");
                }
                else if (f[0].equals("this")) {
                    String at = String.format("%08X", Long.parseLong(f[1], 16));
                    thisOf.put(at, f[2]);
                    keyOf.put(at, f.length > 3 ? f[3] : "");
                }
            }
            for (String l : tl) {          // function definitions (virtual slots): after the structs they name
                String[] f = l.split("\t");
                if (!f[0].equals("fdef")) continue;
                FunctionDefinitionDataType fd = new FunctionDefinitionDataType(cp, f[1], dtm);
                fd.setReturnType(dtOrUndef(f[2], st, dtm));
                List<ParameterDefinition> pd = new ArrayList<>();
                for (int i = 3; i < f.length; i++) {
                    String[] dn = f[i].split("=", 2);
                    pd.add(new ParameterDefinitionImpl(dn.length > 1 ? dn[1] : "a" + i, dtOrUndef(dn[0], st, dtm), null));
                }
                fd.setArguments(pd.toArray(new ParameterDefinition[0]));
                fdefs.put(f[1], (FunctionDefinition) dtm.addDataType(fd, DataTypeConflictHandler.REPLACE_HANDLER));
            }
            int nf = 0;
            for (String l : tl) {
                String[] f = l.split("\t");
                if (!f[0].equals("field")) continue;
                Structure s = st.get(f[1]);
                DataType dt = dtOf(f[4], st, dtm);
                if (s == null || dt == null || dt.getLength() <= 0) continue;
                try { s.replaceAtOffset(Integer.parseInt(f[2]), dt, dt.getLength(), f[3], null); nf++; } catch (Exception e) { }
            }
            int np = 0, nd = 0, nl = 0;
            Listing lst = currentProgram.getListing();
            for (String l : tl) {          // prototypes of matched functions: "proto <addr> <ret> <desc=name>..."
                String[] f = l.split("\t");
                // g6t836: "cproto": an unmatched function's prototype from the call-site evidence (ghidra_types.callee_protos), not variadic
                boolean cpro = f[0].equals("cproto");
                if (!f[0].equals("proto") && !cpro) continue;
                Function fn = fm.getFunctionAt(sp.getAddress(Long.parseLong(f[1], 16)));
                if (fn == null) continue;
                try {
                    List<Variable> ps = new ArrayList<>();
                    for (int i = 3; i < f.length; i++) {
                        String[] dn = f[i].split("=", 2);
                        ps.add(new ParameterImpl(dn.length > 1 ? dn[1] : "a" + i, dtOrUndef(dn[0], st, dtm), currentProgram));
                    }
                    fn.updateFunction(null, new ReturnParameterImpl(dtOrUndef(f[2], st, dtm), currentProgram), ps,
                                      Function.FunctionUpdateType.DYNAMIC_STORAGE_ALL_PARAMS, true, SourceType.USER_DEFINED);
                    fn.setVarArgs(!cpro);   // a source may declare fewer parameters than callers pass (unused ones)
                    np++;
                } catch (Exception e) { }
            }
            for (String l : tl) {          // data: "data <addr> <name> <desc or ->"
                String[] f = l.split("\t");
                if (!f[0].equals("data")) continue;
                Address ad = sp.getAddress(Long.parseLong(f[1], 16));
                if (mem.getBlock(ad) == null) continue;
                if (!f[2].equals("-"))
                    try { createLabel(ad, f[2], true, SourceType.USER_DEFINED); nl++; } catch (Exception e) { }
                DataType dt = f[3].equals("-") ? null : dtOf(f[3], st, dtm);
                if (dt == null || dt.getLength() <= 0) continue;
                Address end = ad.add(dt.getLength() - 1);
                if (mem.getBlock(end) == null || lst.getInstructions(new AddressSet(ad, end), true).hasNext()
                    || fm.getFunctionContaining(ad) != null) continue;
                try { clearListing(ad, end); createData(ad, dt); nd++; } catch (Exception e) { }
            }
            println("G6 types: " + st.size() + " structs, " + fdefs.size() + " fdefs, " + nf + " fields, " + thisOf.size()
                    + " this, " + np + " protos, " + nl + " labels, " + nd + " data");
        }
        long t1 = System.currentTimeMillis();
        println("G6 created " + made + " functions in " + (t1 - t0) + " ms; decompiling " + todo.size());
        // decompiles run on G6_THREADS decompiler processes (default: every core); database writes (the this-type
        // of a this-function, after a first decompile commits Ghidra's parameters) stay on this thread
        int nt = Math.max(1, Integer.parseInt(System.getenv().getOrDefault("G6_THREADS",
                                                                       "" + Runtime.getRuntime().availableProcessors())));
        java.util.concurrent.ExecutorService pool = java.util.concurrent.Executors.newFixedThreadPool(nt);
        List<DecompInterface> dis = Collections.synchronizedList(new ArrayList<>());
        ThreadLocal<DecompInterface> tdi = ThreadLocal.withInitial(() -> {
            DecompInterface d = new DecompInterface();
            DecompileOptions o = new DecompileOptions();
            applyOpts(o, OPTS);
            d.setOptions(o);
            d.openProgram(currentProgram);
            dis.add(d);
            return d;
        });
        java.util.concurrent.atomic.AtomicInteger ok = new java.util.concurrent.atomic.AtomicInteger(),
            bad = new java.util.concurrent.atomic.AtomicInteger();
        PrintWriter fail = new PrintWriter(new FileWriter(out + "/_fail." + shard + ".txt", true));
        Map<String, String> head = new HashMap<>();
        List<Object[]> typed = new ArrayList<>();
        for (Object[] o : todo) {
            String a8 = String.format("%08X", Long.parseLong((String) o[1], 16));
            String cls = thisOf.get(a8);
            boolean hasArgs = argOf.containsKey(a8);
            if ((cls != null && st.containsKey(cls)) || hasArgs) typed.add(new Object[]{o[0], a8, cls != null && st.containsKey(cls) ? cls : null});
        }
        List<java.util.concurrent.Future<DecompileResults>> first = new ArrayList<>();
        for (Object[] o : typed)
            first.add(pool.submit(() -> tdi.get().decompileFunction((Function) o[0], 40, monitor)));
        for (int i = 0; i < typed.size(); i++) {
            Function fn = (Function) typed.get(i)[0];
            String a8 = (String) typed.get(i)[1], cls = (String) typed.get(i)[2];
            try {
                DecompileResults r0 = first.get(i).get();
                if (r0.decompileCompleted() && r0.getHighFunction() != null) {
                    HighFunctionDBUtil.commitParamsToDatabase(r0.getHighFunction(), true,
                        HighFunctionDBUtil.ReturnCommitOption.COMMIT, SourceType.USER_DEFINED);
                    if (cls != null && fn.getParameterCount() > 0) {
                        fn.getParameter(0).setDataType(new PointerDataType(st.get(cls), 4, dtm), SourceType.USER_DEFINED);
                        head.put(a8, "/* g6this " + cls + " " + keyOf.get(a8) + " */\n");
                    }
                    for (String[] ac : argOf.getOrDefault(a8, Collections.emptyList())) {
                        int ix = Integer.parseInt(ac[0]);
                        if (st.containsKey(ac[1]) && fn.getParameterCount() > ix)
                            fn.getParameter(ix).setDataType(new PointerDataType(st.get(ac[1]), 4, dtm), SourceType.USER_DEFINED);
                    }
                    if (!head.containsKey(a8)) head.put(a8, "/* g6args " + keyOf.get(a8) + " */\n");
                }
            } catch (Exception e) { }
        }
        if (!OPTS.contains("softfp") && !OPTS.contains("novcallfp")) vcallfp(todo);
        List<java.util.concurrent.Future<?>> jobs = new ArrayList<>();
        for (Object[] o : todo) {
            Function fn = (Function) o[0];
            String a8 = String.format("%08X", Long.parseLong((String) o[1], 16));
            String key = head.getOrDefault(a8, "");
            jobs.add(pool.submit(() -> {
                try {
                    DecompileResults r = tdi.get().decompileFunction(fn, 40, monitor);
                    if (r.decompileCompleted() && r.getDecompiledFunction() != null) {
                        Files.writeString(Paths.get(out, a8 + ".c"), key + r.getDecompiledFunction().getC()
                                          .replaceAll("__hardfp\\s+", ""));    // the convention is armcc's default
                        ok.incrementAndGet();
                    } else { bad.incrementAndGet(); synchronized (fail) { fail.println(a8 + "\t" + r.getErrorMessage()); } }
                } catch (Exception e) { bad.incrementAndGet(); synchronized (fail) { fail.println(a8 + "\t" + e); } }
            }));
        }
        for (java.util.concurrent.Future<?> j : jobs) j.get();
        // g6t465: G6_VARIANTS="name:optA+optB;name2:optC" G6_VARDIR=dir: the same functions again per option set into
        // dir/name/<program dir name>/ (one import serves every variant of an A/B)
        String vs = System.getenv().getOrDefault("G6_VARIANTS", "");
        for (String v : vs.split(";")) {
            if (v.isEmpty()) continue;
            String vname = v.split(":")[0];
            Set<String> S = new HashSet<>(Arrays.asList((v.contains(":") ? v.split(":", 2)[1] : "").split("\\+")));
            String vout = System.getenv("G6_VARDIR") + "/" + vname + "/" + new File(out).getName();
            new File(vout).mkdirs();
            long tv = System.currentTimeMillis();
            List<DecompInterface> vd = Collections.synchronizedList(new ArrayList<>());
            ThreadLocal<DecompInterface> vt = ThreadLocal.withInitial(() -> {
                DecompInterface d = new DecompInterface();
                DecompileOptions o = new DecompileOptions();
                applyOpts(o, S);
                d.setOptions(o);
                d.openProgram(currentProgram);
                vd.add(d);
                return d;
            });
            List<java.util.concurrent.Future<?>> vj = new ArrayList<>();
            for (Object[] o : todo) {
                Function fn = (Function) o[0];
                String a8 = String.format("%08X", Long.parseLong((String) o[1], 16));
                vj.add(pool.submit(() -> {
                    try {
                        DecompileResults r = vt.get().decompileFunction(fn, 40, monitor);
                        if (r.decompileCompleted() && r.getDecompiledFunction() != null)
                            Files.writeString(Paths.get(vout, a8 + ".c"), r.getDecompiledFunction().getC().replaceAll("__hardfp\\s+", ""));
                    } catch (Exception e) { }
                }));
            }
            for (java.util.concurrent.Future<?> j : vj) j.get();
            for (DecompInterface d : vd) d.dispose();
            println("G6 variant " + vname + " ms=" + (System.currentTimeMillis() - tv));
        }
        pool.shutdown();
        for (DecompInterface d : dis) d.dispose();
        fail.close();
        println("G6 done ok=" + ok.get() + " bad=" + bad.get() + " threads=" + nt + " decomp_ms=" + (System.currentTimeMillis() - t1));
    }

    static void applyOpts(DecompileOptions o, Set<String> S) {
        if (S.contains("pred")) o.setPredicate(true);
        if (S.contains("nocast")) o.setNoCastPrint(true);
        if (S.contains("nosplit")) o.setSplitStructures(false);
        if (S.contains("noconstptr")) o.setInferConstantPointers(false);
        if (S.contains("nodouble")) o.setSimplifyDoublePrecision(false);
        if (S.contains("noreadonly")) o.setRespectReadOnly(false);
        // g6t465: more decompiler settings under test (all off by default = Ghidra's defaults)
        if (S.contains("nopred")) o.setPredicate(false);
        if (S.contains("nounreach")) o.setEliminateUnreachable(false);
        if (S.contains("nosplitarr")) o.setSplitArrays(false);
        if (S.contains("nosplitptr")) o.setSplitPointers(false);
        if (S.contains("noforloops")) o.setAnalyzeForLoops(false);
        if (S.contains("nobitfield")) o.setBitfieldAccess(false);
        if (S.contains("inplace")) o.setInplaceTokens(true);
        if (S.contains("nanall")) o.setNanIgnore(DecompileOptions.NanIgnoreEnum.All);
        if (S.contains("nannone")) o.setNanIgnore(DecompileOptions.NanIgnoreEnum.None);
        if (S.contains("aliasnone")) o.setAliasBlock(DecompileOptions.AliasBlockEnum.None);
        if (S.contains("aliasall")) o.setAliasBlock(DecompileOptions.AliasBlockEnum.All);
        if (S.contains("aliasstruct")) o.setAliasBlock(DecompileOptions.AliasBlockEnum.Struct);
        if (S.contains("inthex")) o.setIntegerFormat(DecompileOptions.IntegerFormatEnum.Hexadecimal);
        if (S.contains("intdec")) o.setIntegerFormat(DecompileOptions.IntegerFormatEnum.Decimal);
        if (S.contains("ignoreunimpl")) o.setIgnoreUnimplemented(true);
        if (S.contains("maxins")) o.setMaxInstructions(400000);
    }

    static Map<String, FunctionDefinition> fdefs = new HashMap<>();
    // G6_OPTS: comma list of decompiler settings under test (pred, nocast, nosplit, noconstptr, nodouble, noreadonly, nopred, nounreach, nosplitarr, nosplitptr, noforloops, nobitfield, inplace, nanall, nannone, aliasnone/struct/all, inthex, intdec, ignoreunimpl, maxins).
    // Measured on a fixed 2000-function sample (g6t110): none of them helps; ARM:LE:32:v6 already uses ARM_v45.cspec,
    // whose __stdcall is the soft-float convention (no s/d argument registers), and TMode is set per function.
    static final Set<String> OPTS = new HashSet<>(Arrays.asList(System.getenv().getOrDefault("G6_OPTS", "").split(",")));

    // g6t162: the game is built hard-float (AAPCS-VFP: float arguments in s0-s15, results in s0/d0), but
    // ARM:LE:32:v6's default ARM_v45.cspec has no s/d argument or return registers, so Ghidra dropped every float
    // argument and result of a callee without a prototype (FAR 'blocks-missing': the float math feeding a call
    // vanished). ARM.cspec's default __stdcall (the hard-float one) is added to the program as the spec extension
    // __hardfp and set on every function. G6_OPTS=softfp keeps the old convention.
    void hardfp(FunctionManager fm) throws Exception {
        if (currentProgram.getCompilerSpec().getCallingConvention("__hardfp") == null) {
            java.io.File f = ghidra.framework.Application.getModuleDataFile("ARM", "languages/ARM.cspec").getFile(false);
            String x = new String(Files.readAllBytes(f.toPath()));
            int i = x.indexOf("<default_proto>"), s = x.indexOf("<prototype", i), e = x.indexOf("</prototype>", s);
            String p = x.substring(s, e + "</prototype>".length()).replaceFirst("name=\"__stdcall\"", "name=\"__hardfp\"");
            new ghidra.program.database.SpecExtension(currentProgram).addReplaceCompilerSpecExtension(p, monitor);
        }
        int n = 0, bad = 0;
        for (Function fn : fm.getFunctions(true)) {
            if ("__hardfp".equals(fn.getCallingConventionName())) continue;
            try { fn.setCallingConvention("__hardfp"); n++; } catch (Exception e) { bad++; }
        }
        println("G6 hardfp: " + n + " functions set, " + bad + " refused");
    }

    // g6t203: an indirect call (blx rN: a virtual or function-pointer call) has no prototype, so Ghidra evaluates it
    // with the program's default soft-float convention and drops float arguments in s0-s15 and an s0 result. From
    // the instructions around each blx: the s registers written before it (since the previous call, branch or label)
    // and not read again are its float arguments, s0 read after it before any write is a float result; the core
    // arguments and result are Ghidra's own (a first decompile). The site gets a __hardfp call override with those
    // (only where floats are involved and Ghidra recovered no stack argument). G6_OPTS=novcallfp turns it off.
    static int sreg(Object o) {
        if (!(o instanceof Register)) return -1;
        String n = ((Register) o).getName().toLowerCase();
        try {
            if (n.matches("s([0-9]|1[0-5])")) return 1 << Integer.parseInt(n.substring(1));
            if (n.matches("d[0-7]")) return 3 << (2 * Integer.parseInt(n.substring(1)));
            if (n.matches("q[0-3]")) return 15 << (4 * Integer.parseInt(n.substring(1)));
        } catch (Exception e) { }
        return -1;
    }

    static int smask(Object[] os) {
        int m = 0;
        for (Object o : os) { int s = sreg(o); if (s > 0) m |= s; }
        return m;
    }

    boolean stop(Instruction i) {
        ghidra.program.model.symbol.FlowType f = i.getFlowType();
        return f.isCall() || f.isJump() || f.isTerminal();
    }

    boolean label(Instruction i) {
        for (ghidra.program.model.symbol.Reference r : currentProgram.getReferenceManager().getReferencesTo(i.getAddress()))
            if (r.getReferenceType().isFlow()) return true;
        return false;
    }

    int[] fsite(Instruction call, Function fn) {
        List<Instruction> win = new ArrayList<>();
        Instruction p = call;
        for (int k = 0; k < 16; k++) {
            if (label(p)) break;
            Instruction q = p.getPrevious();
            if (q == null || !fn.getBody().contains(q.getAddress()) || stop(q)) break;
            win.add(0, q);
            p = q;
        }
        int live = 0;
        for (Instruction i : win) {
            live &= ~smask(i.getInputObjects());
            live |= smask(i.getResultObjects());
        }
        int k = 0;
        while (k < 16 && (live & (1 << k)) != 0) k++;
        int ret = 0;
        Instruction q = call.getNext();
        for (int n = 0; q != null && n < 16 && fn.getBody().contains(q.getAddress()); n++, q = q.getNext()) {
            if ((smask(q.getInputObjects()) & 1) != 0) { ret = 1; break; }
            if ((smask(q.getResultObjects()) & 1) != 0 || stop(q)) break;
        }
        return new int[]{k, ret};
    }

    void vcallfp(List<Object[]> todo) {
        long t0 = System.currentTimeMillis();
        DecompInterface d = null;
        int nf = 0, ns = 0, nbad = 0;
        for (Object[] o : todo) {
            Function fn = (Function) o[0];
            Map<Address, int[]> sites = new HashMap<>();
            for (Instruction ins : currentProgram.getListing().getInstructions(fn.getBody(), true)) {
                if (!ins.getMnemonicString().toLowerCase().startsWith("blx")) continue;
                Object[] op = ins.getOpObjects(0);
                if (op.length != 1 || !(op[0] instanceof Register)) continue;
                int[] s = fsite(ins, fn);
                if (s[0] > 0 || s[1] > 0) sites.put(ins.getAddress(), s);
            }
            if (sites.isEmpty()) continue;
            if (d == null) { d = new DecompInterface(); d.openProgram(currentProgram); }
            DecompileResults r = d.decompileFunction(fn, 40, monitor);
            if (r == null || !r.decompileCompleted() || r.getHighFunction() == null) continue;
            boolean any = false;
            Iterator<ghidra.program.model.pcode.PcodeOpAST> it = r.getHighFunction().getPcodeOps();
            while (it.hasNext()) {
                ghidra.program.model.pcode.PcodeOpAST op = it.next();
                if (op.getOpcode() != ghidra.program.model.pcode.PcodeOp.CALLIND) continue;
                int[] s = sites.get(op.getSeqnum().getTarget());
                if (s == null) continue;
                int nint = op.getNumInputs() - 1;
                boolean stack = false;
                for (int i = 1; i < op.getNumInputs(); i++) stack |= !op.getInput(i).isRegister();
                if (stack || nint > 4) continue;
                List<ParameterDefinition> ps = new ArrayList<>();
                for (int i = 0; i < nint; i++) ps.add(new ParameterDefinitionImpl("a" + i, Undefined4DataType.dataType, null));
                for (int i = 0; i < s[0]; i++) ps.add(new ParameterDefinitionImpl("f" + i, FloatDataType.dataType, null));
                FunctionDefinitionDataType fd = new FunctionDefinitionDataType(CategoryPath.ROOT,
                    "g6vcall_" + op.getSeqnum().getTarget(), currentProgram.getDataTypeManager());
                fd.setArguments(ps.toArray(new ParameterDefinition[0]));
                fd.setReturnType(s[1] > 0 ? FloatDataType.dataType
                                 : op.getOutput() != null ? Undefined4DataType.dataType : VoidDataType.dataType);
                try {
                    fd.setCallingConvention("__hardfp");
                    HighFunctionDBUtil.writeOverride(fn, op.getSeqnum().getTarget(), fd);
                    ns++; any = true;
                } catch (Exception e) { if (nbad++ < 3) println("G6 vcallfp refused " + op.getSeqnum().getTarget() + ": " + e); }
            }
            if (any) nf++;
        }
        if (d != null) d.dispose();
        println("G6 vcallfp: " + ns + " call overrides in " + nf + " functions, " + nbad + " refused, "
                + (System.currentTimeMillis() - t0) + " ms");
    }

    static DataType dtOrUndef(String d, Map<String, Structure> st, DataTypeManager dtm) {
        if (d.equals("v")) return VoidDataType.dataType;
        if (d.equals("?")) return DataType.DEFAULT;    // g6t836: unknown (Ghidra's "undefined": the decompiler may still infer it)
        DataType t = dtOf(d, st, dtm);
        return t != null && t.getLength() > 0 ? t : Undefined4DataType.dataType;
    }

    static DataType dtOf(String d, Map<String, Structure> st, DataTypeManager dtm) {
        if (d.startsWith("F:")) {
            FunctionDefinition fd = fdefs.get(d.substring(2));
            return new PointerDataType(fd != null ? fd : VoidDataType.dataType, 4, dtm);
        }
        if (d.startsWith("a:")) {
            String[] f = d.split(":", 3);
            DataType e = dtOf(f[2], st, dtm);
            return e == null ? null : new ArrayDataType(e, Integer.parseInt(f[1]), e.getLength(), dtm);
        }
        if (d.startsWith("p:")) {
            Structure s = st.get(d.substring(2));
            DataType to = s != null ? s : dtOf(d.substring(2), st, dtm);
            return new PointerDataType(to != null ? to : VoidDataType.dataType, 4, dtm);
        }
        if (d.startsWith("S:")) return st.get(d.substring(2));
        if (d.startsWith("z:")) return new ArrayDataType(CharDataType.dataType, Integer.parseInt(d.substring(2)), 1, dtm);
        if (d.startsWith("x:")) {
            int n = Integer.parseInt(d.substring(2));
            if (n == 1 || n == 2 || n == 4 || n == 8) return Undefined.getUndefinedDataType(n);
            return new ArrayDataType(Undefined1DataType.dataType, n, 1, dtm);
        }
        switch (d) {
            case "p": return new PointerDataType(VoidDataType.dataType, 4, dtm);
            case "f4": return FloatDataType.dataType;
            case "f8": return DoubleDataType.dataType;
            case "u1": return ByteDataType.dataType;
            case "u2": return UnsignedShortDataType.dataType;
            case "u4": return UnsignedIntegerDataType.dataType;
            case "u8": return UnsignedLongLongDataType.dataType;
            case "s1": return SignedByteDataType.dataType;
            case "s2": return ShortDataType.dataType;
            case "s4": return IntegerDataType.dataType;
            case "s8": return LongLongDataType.dataType;
            case "c1": return CharDataType.dataType;
            case "b1": return BooleanDataType.dataType;
        }
        return null;
    }
}
