"""ptruse (g6t926): callee parameters the drafters type as integers although the callee itself dereferences them.

Ghidra writes many pointer parameters as int (int param_1 ... *(int *)(param_1 + 0xc)), and paramcount's padding adds
s32 for parameters Ghidra missed. The drafters then declare e.g. void sub_003C4E88(s32, void *, s32) and every caller
passes an object pointer through an integer: an int/pointer cast in the draft (not port-ready, wrong on 64-bit), or
error #167 where the caller's argument is typed. The callee's own code decides (protoinfer.use_at, g6t309/g6t594: the
entry run uses r<i>, a mov copy or r<i>+#k as a load/store base -> pointer; as an index / shift / multiply operand ->
integer). Parameter i of a callee becomes void * in m2c_draft.protos when the table says ptr and the prototype built
so far has an integer there (a class pointer, a header prototype or a matched source is never touched; intparams.tsv,
the call-site evidence for small constants, wins). void *: any object pointer converts to it without a cast.
  table()                        {paramcount key: set of core-register parameter indexes} (config/g6/ptruse.tsv)
  retype(key, ps)                ps with those integer parameters as void * (floats do not take core indexes)
  python3 -I tools/g6/ptruse.py write [--min-sites N]     # rebuild the table (about a minute), print the census
G6_PTRUSE=0 switches the drafter hook off (measurements).
"""
import csv, json, re, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
OUT = ROOT / "config" / "g6" / "ptruse.tsv"
VER = "as-rev2"
FLT = re.compile(r"\b(f32|f64|float|double)\b(?!\s*\*)")
INT = re.compile(r"^(?:const\s+)?(s32|u32|int|uint|unsigned int|s16|u16|s8|u8)(\s+\w+)?$")
WIDE = re.compile(r"\b[su]64\b")
_tab = None


def table():
    global _tab
    if _tab is None:
        _tab = {}
        if OUT.exists():
            with open(OUT, newline="") as f:
                for r in csv.DictReader(f, delimiter="\t"):
                    _tab.setdefault(r["key"], set()).add(int(r["idx"]))
    return _tab


def retype(key, ps, ints=()):
    """ps with the integer parameters the callee dereferences as void *; ints: core indexes the call sites prove
    integer (intparams.tsv). A prototype with a 64-bit parameter is left alone (it takes two core registers)."""
    want = table().get(key)
    if not want or any(WIDE.search(p) for p in ps):
        return ps
    out, core = [], 0
    for p in ps:
        if FLT.search(p):
            out.append(p); continue
        if core in want and core not in ints and INT.match(p.strip()):
            m = INT.match(p.strip())
            p = "void *" + (m.group(2).strip() if m.group(2) else "")
        out.append(p); core += 1
    return out


def write(min_sites=1):
    import m2c_draft, protofuse, protoinfer, protos
    t0 = time.time()
    pcn = json.load(open(ROOT / "config" / "g6" / "paramcount.json"))
    tab = protos.table()
    rows, n, asked = [], 0, 0
    for r in csv.DictReader(open(ROOT / "config" / VER / "functions.csv")):
        if not r["main"] or r["mode"] != "arm":
            continue
        mod, main = r["module"], int(r["main"], 16)
        key = "%s:%X" % (mod, main)
        pc = pcn.get(key)
        if not pc or pc.get("src") not in ("call", "home") or pc.get("sites", 0) < min_sites:
            continue
        if mod == "code.bin" and "sub_%08X" % main in tab:
            continue                    # a shared-header prototype is the truth
        s = m2c_draft.gh_sig(mod, int(r["start"], 16))
        ps = [] if not s or s[2] else list(protofuse.fuse(key, s[0], list(s[1]), s[2], pc)[1])
        if s and s[2] or any(WIDE.search(p) for p in ps) or pc.get("wide"):
            continue
        core = [p for p in ps if not FLT.search(p)]
        n += 1
        sym = "sub_main_%08X" % main if mod == "code.bin" else "sub_%s_%08X" % (mod, main)
        for i in range(min(4, max(int(pc.get("count", 0)), len(core)))):
            if i < len(core) and not INT.match(core[i].strip()):
                continue
            asked += 1
            try:
                u = protoinfer.callee_use(sym, i)
            except Exception:
                u = None
            if u == "ptr":
                rows.append((key, i, pc.get("sites", 0), core[i] if i < len(core) else "(padded)"))
    with open(OUT, "w", newline="") as f:
        f.write("key\tidx\tsites\twas\n")
        for x in rows:
            f.write("%s\t%d\t%d\t%s\n" % x)
    print("ptruse: %d unmatched callees with a signature, %d integer parameters asked, %d dereferenced by the callee "
          "(%d callees, %d call sites); %.1f s; wrote %s" % (n, asked, len(rows), len({x[0] for x in rows}),
                                                             sum(s for s in {x[0]: x[2] for x in rows}.values()), time.time() - t0, OUT))


if __name__ == "__main__":
    if sys.argv[1:2] == ["write"]:
        ms = int(sys.argv[sys.argv.index("--min-sites") + 1]) if "--min-sites" in sys.argv else 1
        write(ms)
    else:
        print(__doc__)
