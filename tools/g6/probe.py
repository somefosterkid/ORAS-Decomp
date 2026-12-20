"""probe: compile small generated C++ variants with our armcc under every flag set and report the
shape each gives (g6t74). The way to find a source form for a shape before a worker hits it.

  python3 -I tools/g6/probe.py SPEC [--sets default,fpreg] [--grep REGEX] [--dis] [--fn SUBSTR]
                               [--game WHERE]

SPEC is a .py file defining PRELUDE (text, optional) and VARIANTS ({name: C++ text}), or a text
file of sections "//== prelude" / "//== NAME". Every variant x flag set is written once to
$G6_ROOT/cache/probe/src/<sha>.cpp (the set as a //@flags: line) and built through objcache
(content-hashed, batched, parallel: an unchanged variant is never recompiled). Each function of
the object is disassembled (literal pool skipped) and fingerprinted with shapeclust.markers;
results are cached in $G6_ROOT/cache/probe/results.pkl by source hash. Prints one row per
variant/set/function: size, markers, and with --grep whether a disassembly line matches REGEX
(e.g. 'ldrlo pc' for a jump table); --dis prints the disassembly; --game WHERE sorts the rows by
d = differing instruction lines against that game function (branch targets and pool offsets
masked, so a probe needs no headers or symbols: shape only). Probe specs of the IDIOMS.md
g6t74 rules live in tools/g6/probe_specs/.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import hashlib
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import config
import match
import objcache
import shapeclust
import timing

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
PDIR = G6 / "cache" / "probe"


def load_spec(path):
    p = Path(path)
    if p.suffix == ".py":
        ns = {"__file__": str(p)}
        exec(compile(p.read_text(encoding="utf-8"), str(p), "exec"), ns)
        return ns.get("PRELUDE", ""), dict(ns["VARIANTS"])
    prelude, out, cur = "", {}, None
    for line in p.read_text(encoding="utf-8").splitlines(keepends=True):
        if line.startswith("//== "):
            cur = line[5:].strip()
            out[cur] = ""
            continue
        if cur is None or cur == "prelude":
            prelude += line
        else:
            out[cur] += line
    return prelude, out


def analyse(obj_path):
    """[(name, size, markers, lines)] of an object's functions."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    md.skipdata = True
    o = match.Object(obj_path)
    rows = []
    for f in o.functions():
        code, relocs, thumb = o.body(f)
        if thumb:
            continue
        m = shapeclust.markers(code, 0)
        lines = [f"{a:4x} {mn} {op}" for a, _, mn, op in md.disasm_lite(code, 0)]
        rows.append((f["name"], len(code), tuple(sorted(m)), lines))
    return rows


XSETS = {}   # ad-hoc flag sets of --xset: name -> full armcc flags


def xset(spec):
    """--xset NAME=EDITS: EDITS separated by ',': 'old>new' replaces a flag, '+flag' adds, '!flag' drops
    (from the defaults, or from a [flagsets] base given as NAME@BASE=...)."""
    name, _, edits = spec.partition("=")
    name, _, base = name.partition("@")
    toks = (config.FLAGSETS[base] if base else config.DEFAULT_FLAGS).split()
    for e in filter(None, edits.split(",")):
        if ">" in e:
            o, n = e.split(">", 1)
            toks = [n if t == o else t for t in toks]
        elif e.startswith("+"):
            toks.append(e[1:])
        elif e.startswith("!"):
            toks = [t for t in toks if t != e[1:]]
    XSETS[name] = " ".join(toks)
    return name


def run(prelude, variants, sets):
    """{(variant, set): rows or the compile log (str)}"""
    t0, c0 = time.time(), time.process_time()
    (PDIR / "src").mkdir(parents=True, exist_ok=True)
    rp = PDIR / "results.pkl"
    try:
        cache = pickle.loads(rp.read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        cache = {}
    srcs = {}
    for name, body in variants.items():
        for s in sets:
            text = (f"//@flags: {s}\n" if s != "default" and s not in XSETS else "") + prelude + "\n" + body
            if s in XSETS:   # the flags are part of the key; the file itself has no //@flags line
                text = f"// xset {XSETS[s]}\n" + text
            h = hashlib.sha1(text.encode()).hexdigest()[:20]
            src = PDIR / "src" / f"p{h}.cpp"
            if not src.exists():
                src.write_text(text, encoding="utf-8")
            srcs[(name, s)] = (h, src, XSETS.get(s))
    need = {}
    for h, src, fl in srcs.values():
        if h not in cache:
            need.setdefault(fl, []).append(src)
    built = {}
    for fl, lst in need.items():
        built.update(objcache.build(lst, flags=fl, log=False) if fl else objcache.build(lst, log=False))
    for h, src, fl in srcs.values():
        if h in cache:
            continue
        obj, log = built[str(src)]
        cache[h] = analyse(obj) if obj else (log or "compile failed")
    tmp = rp.with_suffix(f".{os.getpid()}.tmp")
    tmp.write_bytes(pickle.dumps(cache, protocol=5))
    os.replace(tmp, rp)
    n = sum(len(v) for v in need.values())
    timing.log("probe", time.time() - t0, time.process_time() - c0, len(srcs), f"compiled={n}")
    run.compiled = n
    return {k: cache[h] for k, (h, src, fl) in srcs.items()}


RE_TGT = re.compile(r"^(b\w*|bl\w*|blx) #(?:0x[0-9a-f]+|\d+)")   # unrelocated probe calls print "bl #8"
RE_PC = re.compile(r"\[pc, #-?0x[0-9a-f]+\]")


def norm(lines):
    """instruction lines without address, branch/call target and pool offset (code part only)."""
    out = []
    for l in lines:
        t = l.strip().split(" ", 1)[1].strip() if " " in l.strip() else l
        t = RE_PC.sub("[pc, #P]", RE_TGT.sub(r"\1 #T", t))
        if t.startswith(".byte"):
            continue
        out.append(t)
    return out


def game_lines(where):
    """normalised lines of a game function (as-rev2, its scope.tsv body), code part only."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    md.skipdata = True
    w = shapeclust.canon(where)
    fm = shapeclust.all_markers()
    s, body, _ = fm[w]
    img = config.Image(w.rpartition(":")[0] or "code.bin", shapeclust.VER)
    return [f"{a:x} {mn} {op}" for a, _, mn, op in md.disasm_lite(img.data[s - img.base: s - img.base + body], s)]


def distance(a, b):
    """differing lines between two normalised listings (difflib opcodes)."""
    import difflib
    sm = difflib.SequenceMatcher(None, a, b, autojunk=False)
    return sum(max(i2 - i1, j2 - j1) for tag, i1, i2, j1, j2 in sm.get_opcodes() if tag != "equal")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--game", help="WHERE: rank every function by line distance to this game function")
    ap.add_argument("spec")
    ap.add_argument("--sets", default="default," + ",".join(config.FLAGSETS))
    ap.add_argument("--grep")
    ap.add_argument("--dis", action="store_true")
    ap.add_argument("--fn", help="only functions whose mangled name contains this")
    ap.add_argument("--xset", action="append", default=[], metavar="NAME[@BASE]=EDITS",
                    help="extra ad-hoc flag set: 'old>new', '+flag', '!flag' edits of the defaults "
                         "(e.g. O2=-O3>-O2 or nofast=!--fpmode=fast); probed besides --sets")
    ap.add_argument("--diff", type=int, default=0, metavar="N",
                    help="with --game: print a diff (game -, probe +) of the N closest functions")
    a = ap.parse_args()
    t0 = time.time()
    prelude, variants = load_spec(a.spec)
    sets = a.sets.split(",") + [xset(x) for x in a.xset]
    res = run(prelude, variants, sets)
    rx = re.compile(a.grep) if a.grep else None
    gl = norm(game_lines(a.game)) if a.game else None
    order = list(res.items())
    if gl:
        def best(item):
            rows = item[1]
            return min((distance(gl, norm(r[3])) for r in rows), default=999) if not isinstance(rows, str) else 9999
        order.sort(key=best)
    for (name, s), rows in order:
        if isinstance(rows, str):
            print(f"{name:24s} {s:8s} COMPILE FAILED: {rows.strip().splitlines()[-1][:150] if rows.strip() else ''}")
            continue
        for fn, size, mk, lines in rows:
            if a.fn and a.fn not in fn:
                continue
            hit = "" if not rx else (" HIT" if any(rx.search(l) for l in lines) else " -")
            if gl:
                hit += f" d={distance(gl, norm(lines))}"
            print(f"{name:24s} {s:8s} {fn[:40]:40s} {size:5d} {' '.join(mk)}{hit}")
            if a.dis:
                print("\n".join("      " + l for l in lines))
    if gl and a.diff:
        import difflib
        cand = sorted((distance(gl, norm(r[3])), name, s, r[0], r[3]) for (name, s), rows in res.items()
                      if not isinstance(rows, str) for r in rows if not a.fn or a.fn in r[0])
        for d, name, s, fn, lines in cand[:a.diff]:
            print(f"--- game {a.game} / +++ {name} {s} {fn} d={d}")
            for l in difflib.unified_diff(gl, norm(lines), lineterm="", n=2):
                if not l.startswith(("---", "+++")):
                    print("   " + l)
    print(f"[probe {len(res)} builds, {run.compiled} compiled, {time.time() - t0:.1f} s]")


if __name__ == "__main__":
    main()
