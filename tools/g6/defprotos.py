"""defprotos (g6t974): prototypes of code.bin functions from their MATCHED definitions, for the drafters.

A module calls code.bin helpers (app::util::LytUtil's pane setters at 0x3652A0.., the heap/string/vector helpers)
through anonymous import stubs, and its drafts re-declare each stub with a guessed prototype (u8*/s32, wrong
arity, an f32 return read as s32). The game's own definition of the callee is the truth once that row is matched:
its parameter count and widths are what armcc saw. This table gives protos.py (and through it every drafter's
source_fix / fix_decls, farfix, calleeproto) those prototypes for each matched code.bin function that no
include/proto or Assert.h header declares yet. It is a lookup table, not a declaration in the tree: nothing
includes it, protocheck sees no new declaration.
Types are made drafter-safe: a pointer to a class/struct is spelled void * (const kept; the draft's own argument
type converts implicitly, no casts added); a function with a reference, by-value class, array or variadic
parameter is left out.
  python3 -I tools/g6/defprotos.py gen      # write config/g6/defprotos.tsv (where, name, ret, params)
  python3 -I tools/g6/defprotos.py check    # exit 1 when the table is stale
  python3 -I tools/g6/defprotos.py NAME...  # the parsed prototype of a matched function
Columns: addr (8 hex, v1.4 main), ret, params ('; '-joined, each 'type name'). No game bytes."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import os
import re
import sys
import time
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
TABLE = ROOT / "config" / "g6" / "defprotos.tsv"
BEST = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "sweep" / "best.tsv"
PRIM = {"void", "u8", "s8", "u16", "s16", "u32", "s32", "u64", "s64", "f32", "f64", "int", "char", "bool", "float",
        "double", "unsigned", "short", "long", "signed", "size_t", "uint", "undefined", "undefined1", "undefined2",
        "undefined4", "M2C_UNK", "M2C_UNK8", "M2C_UNK16", "M2C_UNK32"}
# Ghidra/m2c typedefs a draft may not have: spelled as the fixed-width type they are
CANON = {"uint": "u32", "undefined": "u8", "undefined1": "u8", "undefined2": "u16", "undefined4": "u32",
         "M2C_UNK": "s32", "M2C_UNK8": "s8", "M2C_UNK16": "s16", "M2C_UNK32": "s32", "size_t": "u32"}
SIG = re.compile(r'^(?:extern\s+"C"\s+)?(?:static\s+)?(?:inline\s+)?([\w\s\*]+?)\s*\b(sub_(?:main_)?([0-9A-F]{8}))\s*'
                 r'\(([^()]*)\)\s*$')


def _type(t):
    """drafter-safe spelling of a type ('' when unusable)"""
    t = re.sub(r"\s+", " ", t.replace("*", " * ")).strip()
    toks = t.split()
    if not toks or "&" in t or "[" in t or "(" in t:
        return ""
    stars = toks.count("*")
    words = [w for w in toks if w != "*"]
    const = "const" in words
    words = [w for w in words if w not in ("const", "struct", "class", "volatile")]
    if not words:
        return ""
    if stars == 0:
        if not all(w in PRIM for w in words):
            return ""                   # a class by value
        return " ".join(CANON.get(w, w) for w in words)
    if all(w in PRIM for w in words):
        base = " ".join(CANON.get(w, w) for w in words)
        return ("const " if const else "") + base + " " + "*" * stars
    if stars > 1:
        return ""                       # T** of a class: no safe spelling
    return ("const " if const else "") + "void *"


def parse(sig):
    """(addr, ret, [param 'type name']) of a definition head, or None"""
    m = SIG.match(re.sub(r"\s+", " ", sig).strip())
    if not m:
        return None
    ret = _type(m.group(1))
    if not ret:
        return None
    raw = m.group(4).strip()
    ps = []
    if raw and raw != "void":
        for i, p in enumerate(raw.split(",")):
            p = p.strip()
            if p == "..." or "=" in p:
                return None
            pm = re.match(r"^(.*?)\b([A-Za-z_]\w*)$", p)
            if pm and pm.group(1).strip() and pm.group(2) not in PRIM:
                t, n = pm.group(1), pm.group(2)
            else:
                t, n = p, "a%d" % i
            t = _type(t)
            if not t:
                return None
            ps.append("%s%s%s" % (t, "" if t.endswith("*") else " ", n))
    return m.group(3), ret, ps


def _head(lines, i):
    """the definition head after the //! marker at line i"""
    j, head = i + 1, ""
    while j < len(lines) and (not lines[j].strip() or lines[j].lstrip().startswith(("//", "#", "/*"))):
        j += 1
    while j < len(lines) and len(head) < 600:
        ln = lines[j]
        if "{" in ln:
            return head + ln.split("{")[0]
        if ";" in ln:
            return None                 # a declaration, a typedef preamble: not the definition
        head += ln + " "
        j += 1
    return None


def _byname(lines, i, addr):
    """the definition of sub_[main_]ADDR after a draft preamble (m2c/Ghidra files put typedefs after the marker)"""
    pat = re.compile(r"\bsub_(?:main_)?" + addr + r"\s*\(")
    for j in range(i + 1, min(len(lines), i + 400)):
        if pat.search(lines[j]) and not lines[j].rstrip().endswith(";"):
            h = lines[j] if "{" in lines[j] else (lines[j] + " " + (lines[j + 1] if j + 1 < len(lines) else ""))
            if "{" in h:
                return parse(h.split("{")[0])
            return None
    return None


def _sources():
    """(where, source path) of every matched code.bin row: the ledgers, then the sweep's matching best drafts"""
    for v in ("as-rev2", "or-rev2"):
        p = ROOT / "config" / v / "matched.csv"
        if p.exists():
            with open(p, newline="") as f:
                for r in csv.DictReader(f):
                    if r["source"]:
                        yield r["where"], ROOT / r["source"]
    if BEST.exists():
        with open(BEST, newline="") as f:
            for r in csv.DictReader(f, delimiter="\t"):
                if r["status"] == "match" and r["path"]:
                    yield r["where"], Path(r["path"])


def build():
    """{addr: (ret, params)} over the matched code.bin rows (first parse wins)"""
    out, cache = {}, {}
    if True:
        for w, src in _sources():
                if ":" in w or not w.startswith("0x"):
                    continue
                addr = w[2:].upper()
                if addr in out:
                    continue
                if src not in cache:
                    try:
                        cache[src] = src.read_text(encoding="utf-8", errors="replace").split("\n")
                    except OSError:
                        cache[src] = []
                lines = cache[src]
                for i, ln in enumerate(lines):
                    if ln.startswith("//! " + w + " ") or ln.strip() == "//! " + w:
                        h = _head(lines, i)
                        e = parse(h) if h else None
                        if not (e and e[0] == addr):
                            e = _byname(lines, i, addr)
                        if e and e[0] == addr:
                            out[addr] = (e[1], e[2])
                        break
    return out


def render(tab):
    rows = ["addr\tret\tparams"]
    for a in sorted(tab):
        rows.append("%s\t%s\t%s" % (a, tab[a][0], "; ".join(tab[a][1])))
    return "\n".join(rows) + "\n"


def load():
    """{addr: (ret, [params])} of the table ({} when absent)"""
    if not TABLE.exists():
        return {}
    out = {}
    with open(TABLE, newline="") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            out[r["addr"]] = (r["ret"], [p for p in r["params"].split("; ") if p])
    return out


def main():
    a = sys.argv[1:]
    t0 = time.time()
    if a and a[0] in ("gen", "check"):
        text = render(build())
        if a[0] == "check":
            ok = TABLE.exists() and TABLE.read_text() == text
            print("defprotos: %s (%.1f s)" % ("ok" if ok else "STALE: run defprotos.py gen", time.time() - t0))
            sys.exit(0 if ok else 1)
        TABLE.write_text(text)
        print("defprotos: %d prototypes -> %s (%.1f s)" % (text.count("\n") - 1, TABLE, time.time() - t0))
        return
    tab = load()
    for n in a:
        m = re.search(r"([0-9A-Fa-f]{8})$", n)
        print(n, tab.get(m.group(1).upper()) if m else None)


if __name__ == "__main__":
    main()
