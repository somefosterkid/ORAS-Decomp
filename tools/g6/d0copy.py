"""d0copy (g6t634; g6t642: per-class gate, the header gets the declaration only when every D0 of the class tail-calls the class delete sub_001609E0): a class whose D1 (~X, slot 0) is matched and whose D0 (slot 1, D1 + tail call of operator delete) is open:
the D0 is the same ~X() source again (the compiler emits both). Writes the D1's source block under the D0's //! line
into DIR/<where>.cpp; the class header gets 'static void operator delete(void *p);' when it lacks it (the global
deallocator; without the declaration armcc calls the wrong shape, g6t634: 0x0029899C 56 -> 0 words).
  python3 -I tools/g6/d0copy.py gen DIR            # writes DIR/*.cpp + DIR/list.tsv (where<TAB>file) and the header edits
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, csv, os, re, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parents[1]
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
sys.path[:0] = [str(HERE.parent), str(HERE)]
import twinxfer
import match, functable, importmap

CLASS_DELETE = "sub_001609E0"      # the class operator delete the game's D0 tail-calls (imports.csv); _ZdlPv is the global one


def tail_target(k0):
    """'class' | 'global' | other name/hex | None: what the game's D0 at k0 tail-calls (last b), resolved by import name."""
    try:
        image, addr, main = match.locate(k0)
        mod = image.name[:-4] if image.name.endswith(".cro") else image.name
        ent = functable.table().get(mod, {}).get(main)
        if not ent:
            return None
        for off in range(ent[1] - 4, max(ent[1] - 20, -4), -4):
            w = image.word(addr + off)
            if (w >> 24) == 0xEA:
                t = match.branch_target(w, addr + off) & ~1
                if image.name == "code.bin":
                    names = [n for (m, n), a in match.read_symbols().items() if m is None and image.translate(a) == t]
                    nm = names[0] if names else hex(t)
                    return "class" if t == 0x160A64 or nm == CLASS_DELETE else ("global" if t == 0x2FF8C0 or nm == "_ZdlPv" else nm)
                hit = importmap.resolve(image, t)
                nm = hit[3] if hit else hex(t)
                return "class" if nm == CLASS_DELETE else ("global" if nm == "_ZdlPv" else nm)
        return None
    except Exception:
        return None


def key(f):
    return ("0x" + f[11]) if f[0] == "code.bin" else f[0] + ":0x" + f[11]


def gen(out):
    out = Path(out); out.mkdir(parents=True, exist_ok=True)
    best = {r["where"]: r for r in csv.DictReader(open(G6 / "cache/sweep/best.tsv"), delimiter="\t")}
    rows = [l.rstrip("\n").split(",") for l in open(ROOT / "config/as-rev2/functions.csv")][1:]
    matched = {r["where"]: r for r in csv.DictReader(open(ROOT / "config/as-rev2/matched.csv"))}
    cls = collections.defaultdict(dict)
    for f in rows:
        if len(f) >= 12 and f[9].startswith("~") and f[8] in ("0", "1"):
            cls[(f[0], f[7])][f[8]] = f
    n = 0
    lst = []
    tails = collections.defaultdict(set)    # class -> tail kinds of every D0 of it, any module
    for f in rows:
        if len(f) >= 12 and f[9].startswith("~") and f[8] == "1":
            tails[f[7]].add(tail_target(key(f)))
    for (m, cl), d in sorted(cls.items()):
        if "0" not in d or "1" not in d:
            continue
        k0, k1 = key(d["0"]), key(d["1"])
        if tails[cl] != {"class"}:
            continue
        b0, b1 = best.get(k0), best.get(k1)
        if not b1 or b1["status"].startswith("match") or k0 not in matched:
            continue
        mr = matched.get(k0)
        if not mr or not re.search(r"(D1Ev|@D1)$", mr["symbol"]):
            continue
        src = ROOT / mr["source"]
        if not src.exists():
            continue
        text = src.read_text(errors="replace")
        keep = []
        hit = False
        for t, isfn in twinxfer.items(text):
            if isfn:
                if re.search(r"^//! %s\b" % re.escape(k0), t, re.M) or re.search(r"^//! \S*%s\b" % re.escape(k0[2:] if k0.startswith("0x") else k0.split(":")[1][2:]), t, re.M):
                    hit = True
                    t = re.sub(r"^//! .*$", "//! %s %s" % (k1, re.sub(r"D1Ev$", "D0Ev", re.sub(r"@D1$", "@D0", mr["symbol"]))), t, count=1, flags=re.M)
                    keep.append(t)
            else:
                keep.append(t)
        if not hit:
            continue
        p = out / (k1.replace(":", "_") + ".cpp")
        p.write_text("".join(keep))
        hd = ROOT / "include" / (cl + ".h")
        if not hd.exists():
            hd = ROOT / "include" / m / (cl + ".h")
        if hd.exists():
            h = hd.read_text()
            if "operator delete" not in h:
                h2 = re.sub(r"(\n[ \t]*virtual ~%s\(\);[^\n]*\n)" % re.escape(cl), r"\1    static void operator delete(void *p);  // the global deallocator (the D0's tail call)\n", h, count=1)
                if h2 != h:
                    hd.write_text(h2)
        lst.append((k1, str(p)))
        n += 1
    (out / "list.tsv").write_text("".join("%s\t%s\n" % x for x in lst))
    print("d0copy: %d drafts" % n)


if __name__ == "__main__":
    gen(sys.argv[2])
