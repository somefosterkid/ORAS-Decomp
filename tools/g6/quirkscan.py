"""quirkscan: count recurring armcc shape quirks across the near-miss pool (g6t101).

  python3 -I tools/g6/quirkscan.py [--max-diffs 40] [--show TAG] [--out farm/quirks.tsv]

Pool = farm/nearmiss.tsv + cache/sweep/best.tsv 'differ' rows (one per function, fewest diffs).
Objects come from objcache (built once, content-hashed). Each function's code (pool cut off) is
lined up with the game's (shapeclust body, as-rev2) and tagged by detectors (TAGS). Per-function
results are cached by object key in cache/quirkscan.pkl. Prints functions/bytes per tag.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import csv
import difflib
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
CACHE = G6 / "cache" / "quirkscan.pkl"
DETECT_VERSION = 3      # bump when detect() changes: the cached tags are dropped
RE_TGT = re.compile(r"^(b\w*|bl\w*|blx) #(?:0x[0-9a-f]+|\d+)")
RE_PC = re.compile(r"\[pc, #-?0x[0-9a-f]+\]")
RE_POOL = re.compile(r"\[pc, #(-?0x[0-9a-f]+|\d+)\]")
COND = "eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le"


def norm(t):
    return RE_PC.sub("[pc, #P]", RE_TGT.sub(r"\1 #T", t))


def listing(code, base=0):
    """[(addr, 'mn ops')] of the code part (stops at the lowest pc-relative pool address)."""
    from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
    md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
    md.skipdata = True
    out, end = [], base + len(code)
    for a, _, mn, op in md.disasm_lite(code, base):
        if a >= end:
            break
        out.append((a, f"{mn} {op}".strip()))
        m = RE_POOL.search(op)
        if m and mn.startswith(("ldr", "vldr")):
            end = min(end, a + 8 + int(m.group(1), 0))
    return out


def is_pop_pc(t):
    return (t.startswith("pop") or t.startswith("ldm")) and "pc}" in t and not re.match(r"pop(%s) " % COND, t)


def tail_sites(lines):
    """(bl+pop{pc} count, pop{lr}+b count) in a listing."""
    blpop = sum(1 for i in range(len(lines) - 1) if re.match(r"bl #", lines[i]) and is_pop_pc(lines[i + 1]))
    popb = sum(1 for i in range(len(lines) - 1)
               if lines[i].startswith(("pop", "ldm")) and "lr}" in lines[i] and re.match(r"b #", lines[i + 1]))
    return blpop, popb


def condmov_pairs(lines):
    out = []
    for i in range(len(lines) - 1):
        a, b = re.match(r"mov(%s) (r\d+), (.*)" % COND, lines[i]), re.match(r"mov(%s) (r\d+), (.*)" % COND, lines[i + 1])
        if a and b and a.group(2) == b.group(2):
            out.append((a.group(1), b.group(1)))
    return out


def detect(game, ours, sym):
    """tags of the quirks seen between the game's and our normalised lines."""
    tags = []
    g, o = [norm(t) for t in game], [norm(t) for t in ours]
    gb, gp = tail_sites(g)
    ob, op = tail_sites(o)
    if gb > ob and op > gp:
        tags.append("tail_bl_pop")          # game bl+pop where we tail b
    if ob > gb and gp > op:
        tags.append("tail_rev")             # game tail b where we bl+pop
    gc, oc = condmov_pairs(g), condmov_pairs(o)
    if gc and oc and sorted(map(tuple, map(sorted, gc))) == sorted(map(tuple, map(sorted, oc))) and gc != oc:
        tags.append("condmov_order")
    # vtable/literal hoisted above push
    def first_push(L):
        return next((i for i, t in enumerate(L) if t.startswith(("push", "stmdb sp!"))), None)
    gpu, opu = first_push(g), first_push(o)
    if gpu and any("[pc, #P]" in t for t in g[:gpu]) and opu == 0:
        tags.append("lit_above_push")
    if any(re.match(r"tst r\d+, #0xff$", t) for t in g) and \
            sum(1 for t in o if re.match(r"tst r\d+, #0xff$", t)) < sum(1 for t in g if re.match(r"tst r\d+, #0xff$", t)):
        tags.append("tst_ff")
    if any(re.match(r"tst r\d+, #0xff$", t) for t in o) and \
            sum(1 for t in g if re.match(r"tst r\d+, #0xff$", t)) < sum(1 for t in o if re.match(r"tst r\d+, #0xff$", t)):
        tags.append("tst_ff_rev")
    def vt_last(L):     # ...; str z, [b, #n]; ldr v, =vt; str v, [b]: a vtable stored after the fields
        n = 0
        for i in range(2, len(L)):
            m = re.match(r"str (r\d+), \[(r\d+)\]$", L[i])
            if m and L[i - 1].startswith(f"ldr {m.group(1)}, [pc") and L[i - 2].startswith("str") and f"[{m.group(2)}, #" in L[i - 2]:
                n += 1
        return n
    if vt_last(g) > vt_last(o):
        tags.append("ctor_vt_last")
    same_multiset = sorted(g) == sorted(o) and g != o
    if same_multiset:
        tags.append("sched_only")
        if re.search(r"C[12]E", sym or ""):
            tags.append("ctor_sched")
    sixty4 = any(re.match(r"(adc|sbc|rsc|umull|smull|umlal|smlal|ldrd|strd)", t) for t in g)
    if sixty4 and len(g) == len(o):
        regs = [(a, b) for a, b in zip(g, o) if a != b]
        strip = lambda t: re.sub(r"\b(r\d+|ip|lr|sb|sl|fp)\b", "R", t)
        if regs and all(strip(a) == strip(b) for a, b in regs):
            tags.append("regs64")
    if len(g) == len(o):
        strip = lambda t: re.sub(r"\b(r\d+|ip|lr|sb|sl|fp)\b", "R", t)
        regs = [(a, b) for a, b in zip(g, o) if a != b]
        if regs and all(strip(a) == strip(b) for a, b in regs):
            tags.append("regs_only")
    tags += detect2(g, o)
    return tags


def _count(L, rx):
    r = re.compile(rx)
    return sum(1 for t in L if r.match(t))


def detect2(g, o):
    """g6t117: the round-2 quirks (IDIOMS.md g6t117), each as game-vs-ours counts."""
    tags = []
    # 1. a Vec3 built in s-registers, vstmia'd to a stack temp and copied with ldm/stm
    vs = lambda L: sum(1 for i in range(len(L) - 1) if L[i].startswith("vstmia") and L[i + 1].startswith("ldm"))
    if vs(g) > vs(o):
        tags.append("vec3_stack")
    # 4. ldrsh vs ldrh (an s16 compared with 0xff)
    gs, os_ = _count(g, r"ldrsh "), _count(o, r"ldrsh ")
    gh, oh = _count(g, r"ldrh "), _count(o, r"ldrh ")
    if gs > os_ and oh > gh:
        tags.append("ldrsh_game")
    if os_ > gs and gh > oh:
        tags.append("ldrh_game")
    # 5. a zero hoisted into a register (fewer 'mov rN, #0' in the game, same str count)
    gz, oz = _count(g, r"mov r\d+, #0$"), _count(o, r"mov r\d+, #0$")
    if gz < oz and len(g) <= len(o):
        tags.append("zero_hoist_game")
    if gz > oz and len(g) >= len(o):
        tags.append("zero_hoist_ours")
    # 7. one shared bl where we call in each case (fewer bl, same targets kind)
    gb, ob = _count(g, r"bl #"), _count(o, r"bl #")
    if gb < ob and _count(g, r"b #") >= _count(o, r"b #"):
        tags.append("bl_shared")
    # 9. predicated instructions vs short branches
    pred = r"(?!b)(\w+?)(%s)(\.\w+)? " % COND
    bc = r"b(%s) #" % COND
    gp, op = _count(g, pred), _count(o, pred)
    gbc, obc = _count(g, bc), _count(o, bc)
    if gp > op and gbc < obc:
        tags.append("pred_game")
    if gp < op and gbc > obc:
        tags.append("branch_game")
    # 6. a strlen-style loop peeled by us: we have one more ldrb/ldrh+cmp #0 before the loop
    if len(o) > len(g) and _count(o, r"ldr[bh] ") > _count(g, r"ldr[bh] ") and \
            _count(o, r"cmp r\d+, #0$") > _count(g, r"cmp r\d+, #0$") and gbc < obc:
        tags.append("peel_ours")
    # 8. a pool constant loaded above the body with extra saved registers
    def pushn(L):
        for t in L[:4]:
            m = re.match(r"(push|stmdb sp!,) \{(.*)\}", t)
            if m:
                return len(m.group(2).split(","))
        return 0
    if pushn(g) > pushn(o) and any("[pc, #P]" in t for t in g[:4]) and not any("[pc, #P]" in t for t in o[:4]):
        tags.append("lit_early_regs")
    return tags


INCLUDE = re.compile(r'^(\s*#\s*include\s*")([^"/]+)(")', re.M)
FLAGS = re.compile(r"^//@flags:[^\n]*\n", re.M)


def with_flags(name):
    def edit(text):
        text = FLAGS.sub("", text)
        first, _, rest = text.partition("\n")
        return f"{first}\n//@flags: {name}\n{rest}"
    return edit


from quirkfix import (RET_CMP, INVERSE, SIMPLE_CMP, negate, ret_split, RET_IFELSE, ifelse_swap, BYTE_CAST,
                      byte_load, VARIADIC, arg0_fill, half_sign)


# TAG -> [(variant name, source edit)]: what --apply tries on the functions of a tag
APPLY = {
    "lit_above_push": [("fpreg", with_flags("fpreg")), ("fpregO2", with_flags("fpregO2"))],
    "condmov_order": [("retneg", ret_split(True)), ("retpos", ret_split(False)), ("ifswap", ifelse_swap)],
    "tst_ff_rev": [("byteload", byte_load)],
    "ldrsh_game": [("s16", half_sign(True)), ("s16arg0", lambda t: arg0_fill(False)(half_sign(True)(t)))],
    "ldrh_game": [("u16", half_sign(False)), ("u16arg0", lambda t: arg0_fill(False)(half_sign(False)(t)))],
    # g6t117: -O0 / -O1 objects (no tail call, no loop peel, no shared call tail)
    "tail_bl_pop": [("O0", with_flags("O0")), ("O1", with_flags("O1"))],
    "peel_ours": [("O0", with_flags("O0")), ("O1", with_flags("O1"))],
    "bl_shared": [("O0", with_flags("O0")), ("O1", with_flags("O1"))],
    "branch_game": [("O0", with_flags("O0")), ("O1", with_flags("O1"))],
    "zero_hoist_game": [("O0", with_flags("O0")), ("O1", with_flags("O1"))],
    "all": [("arg0all", arg0_fill(False)), ("arg0first", arg0_fill(True))],
}


def variant(src, edit, name):
    """write the edited source under cache/quirkscan/var (its own-folder includes made absolute)."""
    import hashlib
    p = Path(src)
    text = edit(p.read_text(encoding="utf-8", errors="replace"))
    text = INCLUDE.sub(lambda m: m.group(1) + (str(p.parent / m.group(2)) if (p.parent / m.group(2)).exists()
                                               else m.group(2)) + m.group(3), text)
    d = G6 / "cache" / "quirkscan" / "var"
    d.mkdir(parents=True, exist_ok=True)
    out = d / f"{p.stem}__{name}_{hashlib.sha1(text.encode()).hexdigest()[:10]}.cpp"
    if not out.exists():
        out.write_text(text, encoding="utf-8", newline="\n")
    return out


def apply(tag, out, jobs):
    """compile every function of tag under each APPLY variant; print how many match."""
    t0 = time.time()
    rows = [r for r in out if tag in r[6] or tag == "all"]
    before = {r[0]: r[3] for r in rows}
    best = {}
    for name, edit in APPLY[tag]:
        js, keys = [], []
        for w, sym, src, diffs, size, origin, tags in rows:
            if best.get(w, ("", 99))[1] == 0:
                continue
            old = Path(src).read_text(encoding="utf-8", errors="replace")
            if edit(old) == old:
                continue
            js.append((variant(src, edit, name), [(w, sym)]))
            keys.append((w, diffs, size, src))
        res = match.check_parallel(js, workers=jobs)
        n = 0
        for (w, diffs, size, src), (path, _), (results, tricks) in zip(keys, js, res):
            st, d = results[0][0], results[0][1]
            if st in ("match", "match?") and not tricks:
                n += 1
                best[w] = (name, 0, str(path), size, src)
            elif st == "differ" and d < best.get(w, ("", 99))[1]:
                best[w] = (name, d, str(path), size, src)
        print(f"apply {tag} {name}: {len(js)} tried, {n} match ({time.time() - t0:.1f} s)", flush=True)
    m = [(w, b) for w, b in best.items() if b[1] == 0]
    print(f"apply {tag}: {len(m)} of {len(rows)} functions match ({sum(b[3] for _, b in m) / 1024:.1f} KB); "
          f"fewer diffs: {sum(1 for w, b in best.items() if 0 < b[1] < before[w])}")
    import bestof      # g6t139: every variant that came closer (or matched) is kept, whatever the flag set (//@flags rides along)
    better = []
    for w, b in best.items():
        if b[1] < before[w]:
            try:
                better.append((w, "match" if b[1] == 0 else "differ", b[1], b[3], Path(b[2]).read_text(encoding="utf-8")))
            except OSError:
                pass
    kept = bestof.offer(better, "quirkscan") if better else 0
    print(f"apply {tag}: bestof kept {kept} of {len(better)} offered", flush=True)
    with open(G6 / "farm" / f"quirks_{tag}.tsv", "w") as f:
        f.write("where\tvariant\tdiffs\tsize\tpath\tsource\n")
        for w, b in sorted(best.items()):
            f.write(f"{w}\t{b[0]}\t{b[1]}\t{b[3]}\t{b[2]}\t{b[4]}\n")


def land(tag):
    """copy the matched variants of tag (farm/quirks_TAG.tsv) into src/<prog>/autoport/ of this tree:
    one-function sources only (every //! marker names the same place), none with a folder include,
    none whose file exists; prints the paths (then tools/g6/record.py them)."""
    root = HERE.parent.parent
    listed = {match.canon_where(r["where"]) for r in csv.DictReader(open(config.CONFIG / "matched.csv"))}
    out = []
    with open(G6 / "farm" / f"quirks_{tag}.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["diffs"] != "0" or r["where"] in listed:
                continue
            text = Path(r["path"]).read_text(encoding="utf-8")
            places = {match.canon_where(w) for w, _ in match.MARKER.findall(text)}
            if places != {r["where"]} or '#include "/' in text:
                print(f"land {tag}: skip {r['where']} ({len(places)} places or a folder include)")
                continue
            mod, _, addr = r["where"].rpartition(":")
            prog = mod or "main"
            kind = "m2c" if "//m2c-draft" in text else "autoport"
            dest = root / "src" / prog / kind / f"{prog}_{int(addr, 16):08X}.cpp"
            if dest.exists():
                print(f"land {tag}: skip {r['where']} ({dest} exists)")
                continue
            dest.parent.mkdir(parents=True, exist_ok=True)
            dest.write_text(text, encoding="utf-8", newline="\n")
            out.append(dest)
    for p in out:
        print(p)
    return out


def pool():
    rows = {}
    def put(where, sym, src, diffs, origin):
        try:
            w = match.canon_where(where)
        except SystemExit:
            return
        if w not in rows or diffs < rows[w][2]:
            rows[w] = (sym, src, diffs, origin)
    with open(G6 / "farm" / "nearmiss.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["diffs"].isdigit():
                put(r["where"], r["symbol"], r["source"], int(r["diffs"]), r["origin"])
    with open(G6 / "cache" / "sweep" / "best.tsv") as f:
        for r in csv.DictReader(f, delimiter="\t"):
            if r["status"] == "differ" and r["diffs"].isdigit():
                put(r["where"], None, r["path"], int(r["diffs"]), "sweep:" + r["origin"])
    return rows


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--max-diffs", type=int, default=40)
    ap.add_argument("--show", help="print the functions of this tag")
    ap.add_argument("--out", default=str(G6 / "farm" / "quirks.tsv"))
    ap.add_argument("--apply", action="append", default=[], help="try the APPLY edits of this tag")
    ap.add_argument("--jobs", type=int, default=16)
    ap.add_argument("--land", action="store_true", help="copy the matches of the --apply tags into src/")
    a = ap.parse_args()
    t0, c0 = time.time(), time.process_time()
    rows = {w: r for w, r in pool().items() if r[2] <= a.max_diffs and Path(r[1]).exists()}
    print(f"quirkscan: {len(rows)} near-miss functions (diffs <= {a.max_diffs}) {time.time() - t0:.1f} s", flush=True)
    t1 = time.time()
    objs = objcache.build([r[1] for r in rows.values()])
    print(f"objcache: {len(objs)} sources, miss={objcache.build.last[1]} {time.time() - t1:.1f} s", flush=True)
    try:
        cache = pickle.loads(CACHE.read_bytes())
    except (OSError, EOFError, pickle.UnpicklingError):
        cache = {}
    if cache.get("__version__") != DETECT_VERSION:
        cache = {"__version__": DETECT_VERSION}
    fm = shapeclust.all_markers()
    imgs = {}
    out, fresh = [], 0
    t2 = time.time()
    for w, (sym, src, diffs, origin) in sorted(rows.items()):
        obj = objs.get(src, (None, ""))[0]
        if obj is None:
            continue
        k = (str(obj), w)
        if k not in cache:
            fresh += 1
            tags, size = None, 0
            try:
                o = match.Object(obj)
                s = sym or match.marker_symbol(src, w)
                f = o.function(s) if s else None
                cw = shapeclust.canon(w)
                if f and cw in fm:
                    code, _, thumb = o.body(f)
                    st, body, _ = fm[cw]
                    mod = cw.rpartition(":")[0] or "code.bin"
                    img = imgs.get(mod) or imgs.setdefault(mod, config.Image(mod, shapeclust.VER))
                    game = [t for _, t in listing(img.data[st - img.base: st - img.base + body], st)]
                    ours = [t for _, t in listing(code, 0)]
                    tags, size = detect(game, ours, f["name"]), body
                    sym = f["name"]
            except (SystemExit, Exception) as e:   # one bad object must not stop the scan
                tags = None
            cache[k] = (tags, size, sym)
        tags, size, sym2 = cache[k]
        if tags is not None:
            out.append((w, sym2, src, diffs, size, origin, tags))
    CACHE.write_bytes(pickle.dumps(cache))
    print(f"scan: {len(out)} lined up, {fresh} fresh {time.time() - t2:.1f} s", flush=True)
    count, nbytes = {}, {}
    for w, sym, src, diffs, size, origin, tags in out:
        for t in tags:
            count[t] = count.get(t, 0) + 1
            nbytes[t] = nbytes.get(t, 0) + size
    for t in sorted(count, key=lambda t: -count[t]):
        print(f"  {t:16} {count[t]:6} functions {nbytes[t] / 1024:8.1f} KB")
    with open(a.out, "w") as f:
        f.write("where\tsymbol\tdiffs\tsize\torigin\ttags\tsource\n")
        for w, sym, src, diffs, size, origin, tags in out:
            if tags:
                f.write(f"{w}\t{sym}\t{diffs}\t{size}\t{origin}\t{','.join(tags)}\t{src}\n")
    if a.show:
        for w, sym, src, diffs, size, origin, tags in sorted(out, key=lambda r: r[3]):
            if a.show in tags:
                print(f"{w}\t{diffs}\t{size}\t{sym}\t{src}")
    for tag in a.apply:
        apply(tag, out, a.jobs)
        if a.land:
            land(tag)
    timing.log("quirkscan", time.time() - t0, time.process_time() - c0, len(out), f"fresh={fresh}")


if __name__ == "__main__":
    main()
