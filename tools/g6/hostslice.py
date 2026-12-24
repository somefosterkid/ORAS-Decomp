"""Native vertical-slice pilot: host -m64 compile + link of a module (or a sample of matched sources).

  python -I tools/g6/hostslice.py module DllUSBigFourDragon [-o OUT.tsv]
  python -I tools/g6/hostslice.py modules M1,M2,...        # one slice over several modules
  python -I tools/g6/hostslice.py sample -n 300 [--seed 1]  # stratified sample of fully matched sources
Per source: clang++ -m64 -c -O0 -fno-exceptions -fno-rtti with host64's shims (no game bytes; objects in
cache/hostslice/, keyed by host64.source_keys so unchanged sources are not rebuilt). Compile failures are
bucketed (missing_decl, lp64_ptr_int, armcc_syntax, type_error, ...); LP64 warnings (host64 WARN_ALL) are
counted. Objects are then linked into one executable: every undefined symbol is bucketed (sdk edge by
config/g6/sdk_surface.tsv action, rest of code.bin, cross-CRO import, CRO data, C++/C runtime, size_t
mangling, unknown) and given an empty stub (--defsym to one trap) so the link result is real.
Static initialisers (.init_array) are counted: their order across CROs is a port decision.
"""
import argparse
import collections
import csv
import hashlib
import json
import random
import re
import subprocess
import sys
import time
from concurrent.futures import ThreadPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
import host64  # noqa: E402
import importalias  # noqa: E402

OUT = host64.CACHE / "hostslice"
CFLAGS = [a for a in host64.COMMON if a != "-fsyntax-only"] + ["-O0", "-fno-exceptions", "-fno-rtti", "-fno-pic", "-ffunction-sections"]
WARN = host64.WARN_ALL
ADDR = re.compile(r"\b(?:sub|f|data|dat|DAT|thunk)_(?:main_)?([0-9A-Fa-f]{8})\b")
MODSYM = re.compile(r"\b(?:sub|f|data|vtable)_(Dll\w+?|[A-Z]\w+?)_([0-9A-Fa-f]{8})\b")


def bucket_error(msg):
    m = msg
    if "cast from pointer to smaller type" in m or "loses precision" in m:
        return "lp64_ptr_int"
    if "takes type size_t" in m:
        return "lp64_size_t"   # operator new/sized API declared with u32 instead of size_t
    if re.search(r"unknown type name|use of undeclared identifier|no member named|undeclared|incomplete type|no matching|was not declared|not declared in this scope|undefined template|no type named", m):
        return "missing_decl"
    if re.search(r"__asm|__value_in_regs|__svc|__irq|__packed|__weak|__swi|__pure|__inline|__forceinline|__align|__int64|attribute|__declspec", m):
        return "armcc_syntax"
    if re.search(r"__clz|__ldrex|__strex|__builtin|__nop|__disable|__enable|__schedule|__return_address|__current", m):
        return "armcc_intrinsic"
    if re.search(r"static_assert|sizeof|offset", m):
        return "layout_assert"
    if re.search(r"cannot initialize|incompatible|invalid conversion|cannot convert|reinterpret_cast", m):
        return "type_error"
    if re.search(r"redefinition|conflicting|ambiguous|duplicate", m):
        return "redefinition"
    return "other"


def compile_one(rel, key):
    obj = OUT / "obj" / (key + ".o")
    meta = OUT / "obj" / (key + ".json")
    if obj.exists() and meta.exists():
        return json.loads(meta.read_text())
    if meta.exists():
        return json.loads(meta.read_text())
    t = time.time()
    r = subprocess.run(["clang++", "-m64", *CFLAGS, *WARN, "-c", rel, "-o", str(obj)], capture_output=True, text=True, cwd=ROOT)
    errs, warns = [], collections.Counter()
    for line in r.stderr.splitlines():
        m = host64.DIAG.match(line)
        if not m:
            continue
        if m["sev"] == "error":
            errs.append([m["f"], int(m["l"]), bucket_error(m["m"]), m["m"][:160]])
        else:
            warns[host64.classify(m["sev"], m["m"], m["w"])] += 1
    res = {"src": rel, "ok": r.returncode == 0 and obj.exists(), "errors": errs, "warns": dict(warns),
           "sec": round(time.time() - t, 3)}
    meta.write_text(json.dumps(res))
    return res


def nm(objs):
    defined, undef, inits = set(), collections.Counter(), 0
    for o in objs:
        r = subprocess.run(["nm", "-P", str(o)], capture_output=True, text=True)
        for line in r.stdout.splitlines():
            p = line.split()
            if len(p) < 2:
                continue
            if p[1] == "U":
                undef[p[0]] += 1
            elif p[1] in "TtDdBbRrVvWw":
                defined.add(p[0])
        h = subprocess.run(["objdump", "-h", str(o)], capture_output=True, text=True).stdout
        inits += h.count(".init_array")
    return defined, undef, inits


def demangle(syms):
    if not syms:
        return {}
    r = subprocess.run(["c++filt"], input="\n".join(syms), capture_output=True, text=True)
    return dict(zip(syms, r.stdout.splitlines()))


def load_tables():
    sdk = {}
    with open(ROOT / "config/g6/sdk_surface.tsv") as fh:
        for row in csv.DictReader(fh, delimiter="\t"):
            act = row["action"].split(" (")[0] or "unclassified"
            for k in ("rev2", "main"):
                if row.get(k):
                    sdk[row[k].upper()] = (act, row["class"])
    imports = {}
    with open(ROOT / "config/as-rev2/imports.csv") as fh:
        for row in csv.DictReader(fh):
            imports[(row["module"], row["stub"].upper())] = (row["tmodule"], row["main"].upper(), row["name"])
    vslot = {}
    with open(ROOT / "config/as-rev2/functions.csv") as fh:
        for row in csv.DictReader(fh):
            if row["class"] and row["slot"]:
                vslot[(row["module"], row["start"].upper())] = row["class"]
    markers = {}
    for p in (ROOT / "src").rglob("*.cpp"):
        for line in p.read_text(errors="replace").splitlines():
            if line.startswith("//! "):
                parts = line.split()
                if len(parts) >= 3:
                    markers[parts[2].split("@")[0]] = parts[1]
    return sdk, markers, imports, vslot


RUNTIME = re.compile(r"^(_Znw|_Zna|_Zdl|_Zda|__cxa_|__gxx_|__dso_handle|_GLOBAL_OFFSET|mem(cpy|set|move|cmp)$|str\w+$|"
                     r"__stack_chk|abort$|printf|sprintf|snprintf|vsnprintf|sqrtf?$|sinf?$|cosf?$|atan2f?$|powf?$|floorf?$|fabsf?$)")


def bucket_undef(sym, dem, mod, sdk, markers, imports=None):
    m = MODSYM.search(dem)
    k = None
    if imports and m:       # g6t1544: the symbol has the main offset of the stub, imports.csv the Rev 2 one
        import importmap
        at = importmap.stub_rev2("as-rev2", m.group(1), int(m.group(2), 16))
        k = None if at is None else (m.group(1), "%08X" % at)
    if k in (imports or {}):
        tm, ta, tn = imports[k]
        if tn and RUNTIME.match(tn):
            return "import_stub:runtime", tn
        if ta in sdk:
            return "import_stub:sdk:" + sdk[ta][0], ta
        return "import_stub:" + ("codebin" if tm == "code.bin" else "cro"), tm + ":" + ta
    if sym.startswith("__aeabi") or sym.startswith("__ARM") or sym.startswith("_ll_") or sym.startswith("__rt_"):
        return "armcc_runtime", ""
    if re.match(r"^_Z(nw|na)m", sym) or "operator new" in dem:
        return ("runtime" if re.fullmatch(r"_Zn[wa]m", sym) else "game_placement_new"), ""
    if RUNTIME.match(sym):
        return "runtime", ""
    if sym.startswith(("_ZTV", "_ZTI", "_ZTS")):
        return "vtable_rtti", ""   # class has no out-of-line virtual in the tree: vtable is game data
    m = MODSYM.search(dem)
    if m and m.group(1) not in ("main",) and not re.fullmatch(r"[0-9A-Fa-f]+", m.group(1)):
        other = m.group(1)
        kind = "cro_data" if dem.startswith("data_") or "data_" in sym[:8] else "cro_func"
        if kind == "cro_func":
            kind += ":in_tree" if dem.split("(")[0] in markers else ":not_in_tree"
        return (kind if other != mod else "same_module_missing"), other
    m = ADDR.search(dem)
    if m:
        a = m.group(1).upper()
        if a in sdk:
            return "sdk:" + sdk[a][0], a
        if dem.startswith(("data_", "dat_", "DAT_")):
            return "codebin_data", a
        return "codebin_game" + (":in_tree" if dem.split("(")[0] in markers else ":not_in_tree"), a
    base = dem.split("(")[0]
    if base in markers:
        w = markers[base]
        if ":" in w and not w.startswith("0x"):
            return ("cro_func:in_tree" if w.split(":")[0] != mod else "same_module_missing"), w.split(":")[0]
        a = w[2:].upper().rjust(8, "0")
        if a in sdk:
            return "sdk:" + sdk[a][0], a
        return "codebin_game:in_tree", a
    if re.match(r"abs_[0-9A-Fa-f]{8}$", sym):
        return "absolute_address", sym[4:]   # literal address as a symbol: no meaning on the host
    if re.match(r"g_\w+$", sym):
        return "named_data_not_in_tree", ""
    if re.search(r"::(vf|if)\d+$", base):
        return "vslot_not_in_tree", ""   # emitted vtable names a placeholder slot nobody wrote yet
    if "::" in base:
        return "method_not_in_tree", base.split("::")[0]
    return "unknown", ""


def sources_of(mods):
    out = []
    for m in mods:
        out += sorted(str(p.relative_to(ROOT)) for p in (ROOT / "src" / m).rglob("*.cpp") if "/removed/" not in str(p))
    return out


def matched_sources():
    """sources whose every //! marker is a matched function (config/as-rev2/matched.csv)."""
    got = set()
    with open(ROOT / "config/as-rev2/matched.csv") as fh:
        for row in csv.DictReader(fh):
            got.add(row["source"])
    return sorted(s for s in got if (ROOT / s).exists() and "/removed/" not in s)


def run(files, label, mods, out=None):
    t0 = time.time()
    OUT.joinpath("obj").mkdir(parents=True, exist_ok=True)
    keys = host64.source_keys(files)
    tool = hashlib.sha1((" ".join(CFLAGS + WARN) + (HERE / "hostslice.py").read_text()).encode()).hexdigest()[:8]
    keys = {f: hashlib.sha1((tool + k).encode()).hexdigest() for f, k in keys.items()}
    jobs = 4
    with ThreadPoolExecutor(jobs) as ex:
        res = list(ex.map(lambda f: compile_one(f, keys[f]), files))
    t1 = time.time()
    ok = [r for r in res if r["ok"]]
    errb = collections.Counter(e[2] for r in res for e in r["errors"])
    errf = collections.Counter()
    for r in res:
        for b in {e[2] for e in r["errors"]}:
            errf[b] += 1
    warnb = collections.Counter()
    for r in res:
        warnb.update(r["warns"])
    objs = [OUT / "obj" / (keys[r["src"]] + ".o") for r in ok]
    defined, undef, inits = nm(objs)
    missing = sorted(s for s in undef if s not in defined)
    dem = demangle(missing)
    sdk, markers, imports, vslot = load_tables()
    ub, usites, uex = collections.Counter(), collections.Counter(), collections.defaultdict(list)
    mod = mods[0] if len(mods) == 1 else ""
    rows = []
    for s in missing:
        b, x = bucket_undef(s, dem.get(s, s), mod, sdk, markers, imports)
        ub[b] += 1
        usites[b] += undef[s]
        if len(uex[b]) < 4:
            uex[b].append(dem.get(s, s)[:70])
        rows.append((s, dem.get(s, s), b, x, undef[s]))
    # link: main + one trap; every unresolved symbol defsym'd to the trap
    stub = OUT / ("stub_" + label + ".c")
    stub.write_text("void hostslice_trap(void) { __builtin_trap(); }\nint main(void) { return 0; }\n")
    rsp = OUT / ("link_" + label + ".rsp")
    # import stubs whose target is defined in the slice link to the target (the port's imports.csv alias step)
    ddem = demangle(sorted(defined))
    bybase = {}
    for sym, d in ddem.items():
        bybase.setdefault(d.split("(")[0], sym)
    dby = {w: bybase[n] for n, w in markers.items() if n in bybase}
    amap = importalias.resolve(missing, dem, dby, importalias.load("as"))
    alias = {s: t for s, (t, how) in amap.items()}
    ahow = collections.Counter(how for t, how in amap.values())
    mvals = set(markers.values())
    tab = importalias.load("as")
    intree = sum(1 for s in missing if (importalias.table_key(dem.get(s, s)) in tab
                                        and tab[importalias.table_key(dem.get(s, s))][1] == ""
                                        and tab[importalias.table_key(dem.get(s, s))][0] in mvals))
    trapped = collections.Counter(b for sym, d, b, x, n in rows if sym not in alias)
    rsp.write_text("\n".join(["-Wl,--defsym=" + s + "=" + alias.get(s, "hostslice_trap") for s in missing] + [str(o) for o in objs]))
    exe = OUT / ("slice_" + label)
    lk = subprocess.run(["clang++", "-m64", "-no-pie", "-fno-pic", "-x", "c", str(stub), "-x", "none", "@" + str(rsp), "-o", str(exe)],
                        capture_output=True, text=True)
    linkerr = [l for l in lk.stderr.splitlines() if "error" in l or "undefined" in l or "multiple definition" in l]
    t2 = time.time()
    vfree = vmeth = 0
    for f in files:
        for line in (ROOT / f).read_text(errors="replace").splitlines():
            if line.startswith("//! ") and len(line.split()) >= 3:
                w, sym = line.split()[1:3]
                if ":" in w and not w.startswith("0x"):
                    mm, a = w.split(":")
                    if (mm, a[2:].upper()) in vslot:
                        if "::" in sym:
                            vmeth += 1
                        else:
                            vfree += 1
    summ = {"import_stubs_aliased": len(alias), "alias_how": dict(ahow), "stub_target_has_source": intree, "trapped": len(missing) - len(alias), "trapped_by_bucket": dict(trapped), "vslot_as_free_function": vfree, "vslot_as_method": vmeth,"label": label, "sources": len(files), "compiled": len(ok), "errors_by_bucket": dict(errb),
            "files_by_bucket": dict(errf), "lp64_warnings": dict(warnb), "undefined": len(missing),
            "undef_by_bucket": dict(ub), "undef_sites": dict(usites), "examples": {k: v for k, v in uex.items()},
            "init_array_objs": inits, "link_ok": lk.returncode == 0, "link_errors": len(linkerr),
            "link_err_examples": linkerr[:6], "compile_s": round(t1 - t0, 1), "link_s": round(t2 - t1, 1)}
    if out:
        with open(out, "w") as fh:
            fh.write("symbol\tdemangled\tbucket\textra\trefs\n")
            for r in rows:
                fh.write("\t".join(map(str, r)) + "\n")
        Path(str(out) + ".json").write_text(json.dumps({"summary": summ, "files": res}, indent=1))
    print(json.dumps(summ, indent=1))
    return summ


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("mode", choices=["module", "modules", "sample"])
    ap.add_argument("arg", nargs="?")
    ap.add_argument("-n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=1)
    ap.add_argument("-o")
    a = ap.parse_args()
    if a.mode in ("module", "modules"):
        mods = a.arg.split(",")
        files = sources_of(mods)
        label = mods[0] if len(mods) == 1 else "mods%d" % len(mods)
    else:
        allm = matched_sources()
        by = collections.defaultdict(list)
        for s in allm:
            by[s.split("/")[1]].append(s)
        rnd = random.Random(a.seed)
        files, mods = [], [""]
        pools = [rnd.sample(v, len(v)) for k, v in sorted(by.items())]
        while len(files) < a.n and any(pools):
            for p in pools:
                if p and len(files) < a.n:
                    files.append(p.pop())
        label = "sample%d_s%d" % (a.n, a.seed)
    run(files, label, mods, a.o)


if __name__ == "__main__":
    main()
