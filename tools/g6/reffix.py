#!/usr/bin/env python3
"""g6t1159: wrong references in kept drafts (a symbol that resolves elsewhere, a number where the game has an address).

A reference is rewritten only where the game identifies the target: the name is the Rev 2 address the game itself
loads or calls (names are v1.4 addresses), or the aligned instruction of the game (same normalized line) always loads
the same pool target for it. The new name must resolve (match.symbol_address) to that target.
Vtables stored by hand are listed, never rewritten (they need a class and constructor).

  reffix.py ROWS.txt [--jobs 4] [--sample N] [--offer] [--dir D]      ROWS: one WHERE per line
  reffix.py --prescreen                                              rows whose names are Rev 2 addresses
  reffix.py --flagged                                                live psym/pnum/datasym rows of meaning_wrong.tsv
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, difflib, re, struct, subprocess, sys, time
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import aligned, aligned0fix, bestof, gamemeaning, match, objcache  # noqa

SYM = re.compile(r"(?<![A-Za-z0-9])((?:sub|data|func|loc)_(?:[A-Za-z]\w*?_)??([0-9A-Fa-f]{8}))(?![A-Za-z0-9])")
NAME = re.compile(r"(?:sub|data|func|loc)_(?:[A-Za-z][A-Za-z0-9]*_)?[0-9A-Fa-f]{8}")
INTCAST = r"\(\s*(?:u32|s32|int|unsigned(?: int| long)?|long|uintptr_t|intptr_t|uint|undefined4)\s*\)\s*&?\s*%s\b"
LP = re.compile(r"ldr\S*\s+\w+, \[pc")
BR = re.compile(r"(?:bl?|blx)(?:eq|ne|cs|cc|hs|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le)?(?:\.w)?\s+#(0x[0-9a-f]+|\d+)$")


def source_name(symbol):
    """the source identifier inside a (maybe mangled) symbol"""
    m = NAME.search(symbol or "")
    return m.group(0) if m else None


def raw_addr(name):
    m = SYM.fullmatch(name)
    return int(m.group(2), 16) if m else None


def program(image):
    """the CRO module's name of an image, None for the executable (image.name comes with and without .cro)"""
    return None if image.name == "code.bin" else image.name[:-4] if image.name.endswith(".cro") else image.name


def resolve(image, symbol):
    """(tag, address): tag M = in this module, X = elsewhere (the executable); None = no address"""
    try:
        got = match.symbol_address(symbol, image)
    except Exception:       # noqa
        return None
    if not got or not isinstance(got[1], int):
        return None
    prog = program(image)
    stub = prog and (image.name, symbol) in match.rev2_stubs(image)    # config stubs.csv: a module's own Rev 2 address
    named = prog and re.search(r"(?:sub|data|func|loc)_%s_[0-9A-Fa-f]{8}" % prog, symbol)   # the name says the module
    return ("M" if prog and (got[0] == prog or stub or named) else "X", got[1] & ~1)


def lines(code, addr, thumb):
    """[(offset, normalized line, raw text)] without pool words"""
    d = match.disasm(code, addr, thumb, skipdata=True)
    skip = aligned.pool_offsets(d, addr, thumb)
    return [(o, aligned.norm(d[o]), d[o]) for o in sorted(d) if o not in skip], d


def pool_at(offset, text, addr, thumb):
    """offset of the pool word the pc-relative load at offset reads, else None"""
    s = aligned.pool_offsets({offset: text}, addr, thumb)
    return next(iter(s)) & ~3 if s else None


def branch_target(text, addr, size):
    """absolute target of a b/bl that leaves the function, else None"""
    m = BR.match(text)
    if not m:
        return None
    t = int(m.group(1), 0)
    return None if addr <= t < addr + size else t


def game_ref(image, addr, gbytes, off, text, thumb):
    """('pool'|'call'|'num', value) of the game instruction, else None"""
    at = pool_at(off, text, addr, thumb)
    cro = image.name != "code.bin"
    if at is not None:
        if not 0 <= at <= len(gbytes) - 4:
            return None
        v = struct.unpack_from("<I", gbytes, at)[0]
        r = image.reloc(addr + at) if cro else None
        if r:
            if r[0] == "here" and isinstance(r[1], int):
                return "pool", ("M", r[1])
            if r[0] == "name":
                got = resolve(image, r[1][0])
                return ("pool", (got[0], got[1] + r[1][1])) if got else None
            return None
        if not cro and image.base <= v < image.base + len(image.data) + 0x800000:
            return "pool", ("X", v)
        return "num", v
    t = branch_target(text, addr, len(gbytes))
    if t is None:
        return None
    return "call", ("M" if cro else "X", t & ~1)


def our_ref(image, addr, code, relocs, off, text, thumb):
    """('pool'|'call', symbol, addend) or ('num', value) of our instruction, else None"""
    at = pool_at(off, text, addr, thumb)
    if at is not None:
        if not 0 <= at <= len(code) - 4:
            return None
        v = struct.unpack_from("<I", code, at)[0]
        if at not in relocs:
            return ("num", v)
        nm = relocs[at][1].get("name") or ""
        return ("pool", nm, v) if nm else None
    if off in relocs and BR.match(text):
        nm = relocs[off][1].get("name") or ""
        return ("call", nm, 0) if nm else None
    return None


def use_shape(rows, i, reach=8):
    """how the word loaded by the pc-relative load rows[i] is first used: that instruction with the register marked,
    other registers normalized, plus 'passed' for a call that takes it in r0-r3; None = no use seen. Two pool loads
    line up only as 'ldr R, [pc]', so the use is what tells which one is which"""
    m = re.match(r"v?ldr\S*\s+(\w+),", rows[i][2])
    if not m:
        return None
    reg = m.group(1)
    pat = re.compile(r"\b%s\b" % reg)
    for o, n, t in rows[i + 1:i + 1 + reach]:
        if BR.match(t) or t.startswith("blx"):
            return "passed " + reg if reg in ("r0", "r1", "r2", "r3") else None
        if pat.search(t):
            return aligned.norm(pat.sub("LOADED", t))
    return None


def near_ref(mine, refs, offsets):
    """mine is one of the game's loaded addresses plus an offset the game's code adds (another member, one object)"""
    return any(tag == mine[0] and mine[1] - a in offsets for tag, a in refs)


def analyse(image, addr, gbytes, code, relocs, thumb=False):
    """[(kind, name or number, target)]: references of ours the game has elsewhere. kind pool|call|num"""
    gl, _ = lines(gbytes, addr, thumb)
    ol, _ = lines(code, addr, thumb)
    refs = set()
    for o, _, t in gl:
        g = game_ref(image, addr, gbytes, o, t, thumb)
        if g and g[0] != "num":
            refs.add(g[1])
    goff = gamemeaning._imm_offsets(gbytes)
    ours = {}
    for o, _, t in ol:
        u = our_ref(image, addr, code, relocs, o, t, thumb)
        if u and u[0] != "num":
            got = resolve(image, u[1])
            if got:
                ours.setdefault((got[0], got[1] + u[2]), set()).add(u[1])
    bad_shape = set()
    gnums = {g[1] for g in (game_ref(image, addr, gbytes, o, t, thumb) for o, _, t in gl) if g and g[0] == "num"}
    votes = collections.defaultdict(collections.Counter)
    sm = difflib.SequenceMatcher(None, [x[1] for x in gl], [x[1] for x in ol], autojunk=False)
    for tag, i1, i2, j1, j2 in sm.get_opcodes():
        if tag != "equal":
            continue
        for k in range(i2 - i1):
            g = game_ref(image, addr, gbytes, gl[i1 + k][0], gl[i1 + k][2], thumb)
            u = our_ref(image, addr, code, relocs, ol[j1 + k][0], ol[j1 + k][2], thumb)
            if not g or not u:
                continue
            if u[0] == "num":
                if g[0] == "pool" and u[1] not in gnums:
                    votes[("num", u[1])][g[1]] += 1
                    if use_shape(gl, i1 + k) != use_shape(ol, j1 + k):
                        bad_shape.add(("num", u[1]))
                continue
            if g[0] == "num":
                continue
            votes[(u[0], u[1], u[2])][g[1]] += 1
            if u[0] == "pool" and (use_shape(gl, i1 + k) is None or use_shape(gl, i1 + k) != use_shape(ol, j1 + k)):
                bad_shape.add((u[0], u[1], u[2]))
    out, seen = [], set()
    # names that are the game's own (judged version) address: no alignment needed
    for o, _, t in ol:
        u = our_ref(image, addr, code, relocs, o, t, thumb)
        if not u or u[0] == "num":
            continue
        name = source_name(u[1])
        mine = resolve(image, u[1])
        if not mine or (mine[0], mine[1] + u[2]) in refs or (u[0], u[1]) in seen:
            continue
        raw = raw_addr(name) if name else None
        hit = [r for r in refs if raw is not None and r[1] == raw + u[2]]
        if len(hit) == 1:
            seen.add((u[0], u[1]))
            out.append((u[0], u[1], (hit[0][0], hit[0][1] - u[2])))
    for key, c in votes.items():
        if len(c) != 1:
            continue
        target = next(iter(c))
        if key in bad_shape and not (key[0] == "num" and key[1] == target[1]):
            continue        # not the same load: the two sides use the word differently
        if target in ours and not (key[0] == "num" and key[1] == target[1]):
            continue        # ours already loads or calls that target under another name: the lines are crossed
        if key[0] == "num":
            out.append(("num", key[1], target))
            continue
        kind, sym, add = key
        mine = resolve(image, sym)
        if (kind, sym) in seen or not mine or (mine[0], mine[1] + add) == target or (mine[0], mine[1] + add) in refs:
            continue
        if kind == "pool" and near_ref((mine[0], mine[1] + add), refs, goff):
            continue
        if kind == "call" and image.name != "code.bin" and (mine[0] != "M" or target[0] != "M"):
            continue        # a CRO reaches the executable through veneers: the branch target is not the callee
        seen.add((kind, sym))
        out.append((kind, sym, (target[0], target[1] - add)))
    return out


def cause(image, kind, sym, target, main):
    if kind == "num":
        if sym == target[1]:
            return "number: judged-version address"
        if main is not None and sym == main:
            return "number: v1.4 address"
        return "number: other value"
    name = source_name(sym)
    raw = raw_addr(name) if name else None
    if raw == target[1]:
        return "rev2 address used as v1.4 name"
    if raw is None:
        return "named symbol resolves elsewhere (stale name)"
    return "wrong callee" if kind == "call" else "wrong data symbol"


def new_name(image, sym, target, call):
    """(name that resolves to target, v1.4 address) or (None, main)"""
    prog = program(image)
    old = source_name(sym) or ""
    pre = old.split("_")[0] if old else ("sub" if call else "data")
    exe = image if not prog else match.locate("0x00100000")[0]
    if old.startswith(("sub_main_", "data_main_")):
        pre += "_main"
    main = aligned0fix.main_of(image if target[0] == "M" else exe, target[1])
    if main is None:
        return None, None
    if target[0] == "M":
        forms = ["%s_%s_%08X" % (pre, prog, main)]
    else:
        base = pre.split("_")[0]
        forms = ["%s_%08X" % (pre, main), "%s_%08X" % (base, main)] if not prog else \
            ["%s_main_%08X" % (base, main), "%s_%08X" % (base, main)]
    for f in forms:
        if resolve(image, f) == target:
            return f, main
    return None, main


def declared_in(name):
    """include/ headers with a declaration of name (git grep)"""
    p = subprocess.run(["git", "grep", "-lw", name, "--", "include"], cwd=str(HERE.parent.parent), capture_output=True, text=True)
    return [h[len("include/"):] for h in p.stdout.split()]


def rename_texts(text, old, new, headers=None):
    """candidate texts with old renamed to new: its own extern line renamed, or (a header's name) the uses renamed and
    new declared by its shared header, else by a copy of old's declaration"""
    headers = declared_in(new) if headers is None else headers
    pat = re.compile(r"(?<![A-Za-z0-9])%s(?![A-Za-z0-9])" % re.escape(old))
    own = re.search(r"(?m)^extern[^\n]*(?<![A-Za-z0-9])%s(?![A-Za-z0-9])[^\n]*$" % re.escape(old), text)
    out = []
    if own:
        out.append(aligned0fix.rename(text, {old: (new, "reffix")}))
        head = re.compile(r"(?m)^extern[^\n;]*(?<![A-Za-z0-9])%s(?![A-Za-z0-9])[^\n]*\n" % re.escape(old))
    else:
        head = None
    if headers:
        base = head.sub("", text) if head else text
        base = pat.sub(new, base)
        if not any('"%s"' % h in base for h in headers):
            base = re.sub(r"(?m)^(?=extern|#include|[^/\n])", '#include "%s"\n' % headers[0], base, count=1)
        out.append(base)
    if not own:
        out.append(pat.sub(new, text))
    return [t for t in out if t != text]


def apply_fixes(text, fixes):
    """candidates for [(kind, old name or number, new name)]: all at once, then each alone"""
    def one(t, f):
        kind, old, new = f
        if kind == "num":
            got = aligned0fix.literal_edits(t, ("addr", old, new))
        else:
            got = rename_texts(t, old, new)
        return [x for x in got if not re.search(INTCAST % re.escape(new), x)]
    out = []
    t = text
    for f in fixes:
        got = one(t, f)
        if got:
            t = got[0]
    out.append(t)
    if len(fixes) > 1 or (fixes and fixes[0][0] != "num"):
        for f in fixes:
            out += one(text, f)[:3]
    return [x for x in dict.fromkeys(out) if x != text][:8]


def vtable_points(image):
    """the judged version's vtable address points of the image's module (config vtables.csv, honest.py's list)"""
    import honest
    return honest._vtable_points().get(program(image) or "code.bin", set())


VPTR0 = (r"(?:M2C_FIELD\(\w+, [\w ]+\*+, 0\)|\*\s*\((?:[^()=;]*)\)\s*\w+|\*\s*\w+|\w+\[0\]|->\w*(?:vtbl|vtable|vptr)\w*)"
         r"\s*=\s*(?:\([^()=;]*\)\s*)*&?\s*%s(?![A-Za-z0-9])")


def points_into_code(image, at):
    """a table whose first words are code or imports (a vtable vtables.csv misses: imported virtuals)"""
    if image.name == "code.bin":
        try:
            return all(image.in_code(image.word(at + k) & ~1) for k in (0, 4))
        except Exception:       # noqa
            return False
    got = [image.reloc(at + k) for k in (0, 4, 8, 12)]
    return any(r and (r[0] == "far" or (r[0] == "here" and isinstance(r[1], int) and image.in_code(r[1]))) for r in got)


def hand_vtable(image, text, old, target, points=None, table=None):
    """the game's target is a vtable's address point (or a code table the draft stores at offset 0) and the draft
    assigns the reference by hand: that needs a class and a constructor, not the right address"""
    if image.name != "code.bin" and target[0] != "M":
        return False
    tok = re.escape(old) if isinstance(old, str) else "0[xX]0*%X" % old
    if target[1] in (vtable_points(image) if points is None else points):
        return bool(re.search(r"(?i)(?<![=!<>])=\s*(?:\([^()=;]*\)\s*)*&?\s*%s(?![A-Za-z0-9])" % tok, text))
    if not re.search("(?im)" + VPTR0 % tok, text):
        return False
    return points_into_code(image, target[1]) if table is None else table


def build(path, where):
    obj_path = objcache.build([path], log=False)[path][0]
    match.set_marks(path)
    image, addr, _ = match.locate(where)
    obj = match.Object(Path(obj_path))
    sym = match.marker_symbol(path, where)
    main = match.locate(where)[2]
    code, relocs, thumb = obj.body(obj.function(sym, "%08X" % main))
    found = (match.compare_thumb if thumb else match.compare)(image, addr, code, relocs, obj)
    code = aligned.linked(image, addr, code, relocs, thumb)[0]
    size = len(code)
    g = aligned.game_lines(where, thumb)
    import functable
    module = image.name[:-4] if image.name.endswith(".cro") else image.name
    ent = functable.table().get(module, {}).get(main)
    glen = image.translate_end(ent[0]) - addr if ent else size
    return image, addr, image.bytes(addr, glen), code, relocs, thumb, len(found), aligned.distance(where, code, thumb, relocs)


def one(job):
    where, path, d = job
    res = {"where": where, "found": [], "best": None}
    try:
        image, addr, gbytes, code, relocs, thumb, words, al = build(path, where)
        res["words"], res["al"], res["size"] = words, al, len(gbytes)
        text = Path(path).read_text(encoding="utf-8")
        fixes = []
        for kind, sym, target in analyse(image, addr, gbytes, code, relocs, thumb):
            old = sym if kind == "num" else source_name(sym)
            if kind == "num" and not any(aligned0fix.bits(m.group(0)) == sym for m in aligned0fix.NUM.finditer(text, aligned0fix.body_start(text))):
                res["found"].append(("number not written in the source (computed)", kind, "%X" % sym, "", "%s%08X" % target))
                continue
            new, main = new_name(image, "" if kind == "num" else sym, target, kind == "call")
            why = cause(image, kind, sym, target, main)
            if old is not None and hand_vtable(image, text, old, target):
                why = "hand-stored vtable"
                new = None
            elif old is None:
                old, new = sym, None
            res["found"].append((why, kind, old if kind != "num" else "%X" % old, new or "", "%s%08X" % target))
            if new:
                fixes.append((kind, old, new))
        import honest
        base = None
        for n, t in enumerate(apply_fixes(text, fixes)):
            out = Path(d) / ("%s.%d.cpp" % (where.replace(":", "_"), n))
            out.write_text(t, encoding="utf-8")
            try:
                im, ad, gb, c, rl, th, w2, al2 = build(str(out), where)
            except (Exception, SystemExit):
                continue
            left = len(analyse(im, ad, gb, c, rl, th))
            rank = (left, al2, w2)
            if left < len(res["found"]) and al2 <= al and w2 <= words and (res["best"] is None or rank < res["best"][0]):
                if base is None:
                    base = set(honest.reasons(Path(path)))
                if not set(honest.reasons(out)) - base:
                    res["best"] = (rank, str(out))
    except (Exception, SystemExit) as e:
        res["err"] = "%s: %s" % (type(e).__name__, str(e)[:120])
    return res


def prescreen(tab):
    """rows whose draft names an address that moves between the versions: Rev 2 name candidates (no compile)"""
    want = []
    for w, row in tab.items():
        p = row.get("path")
        if not p:
            continue
        try:
            text = Path(p).read_text(encoding="utf-8")
            image, addr, main = match.locate(w)
            ent = __import__("functable").table().get(image.name[:-4] if image.name.endswith(".cro") else image.name, {}).get(main)
            if not ent:
                continue
            gb = image.bytes(addr, image.translate_end(ent[0]) - addr)
            names = {m.group(1) for m in SYM.finditer(text)}
            if not names:
                continue
            gl, _ = lines(gb, addr, False)
            refs = {g[1][1] for g in (game_ref(image, addr, gb, o, t, False) for o, _, t in gl) if g and g[0] != "num"}
            if any(raw_addr(n) in refs and (resolve(image, n) or (0, raw_addr(n)))[1] != raw_addr(n) for n in names):
                want.append(w)
        except (Exception, SystemExit):
            continue
    return want


def flagged(tab):
    want = []
    for line in open(bestof.MW_FILE, encoding="utf-8").read().splitlines()[1:]:
        w, key, kinds = line.split("\t")[:3]
        if w in tab and tab[w]["key"] == key and set(kinds.split(",")) & {"psym", "pnum", "datasym"}:
            want.append(w)
    return list(dict.fromkeys(want))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("rows", nargs="?")
    ap.add_argument("--jobs", type=int, default=4)
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--prescreen", action="store_true")
    ap.add_argument("--flagged", action="store_true")
    ap.add_argument("--dir", default=f"{_G6_ROOT}/tmp/g6t1159/fix")
    a = ap.parse_args()
    t0 = time.time()
    tab = bestof.table()
    if a.prescreen or a.flagged:
        print("\n".join(prescreen(tab) if a.prescreen else flagged(tab)))
        return
    want = [w for w in Path(a.rows).read_text().split() if w in tab and tab[w].get("path") and tab[w]["status"] != "match"]
    if a.sample:
        want = want[::max(1, len(want) // a.sample)][:a.sample]
    d = Path(a.dir)
    d.mkdir(parents=True, exist_ok=True)
    import multiprocessing
    from concurrent.futures import ProcessPoolExecutor
    with ProcessPoolExecutor(a.jobs, mp_context=multiprocessing.get_context("fork")) as ex:
        res = list(ex.map(one, [(w, tab[w]["path"], str(d)) for w in want], chunksize=2))
    with open(d / "census.tsv", "w", encoding="utf-8") as f:
        f.write("where\tsize\taligned\twords\tfixed\tcause\tkind\told\tnew\ttarget\n")
        for r in res:
            for x in r["found"] or [("none found" if "err" not in r else "error " + r["err"], "", "", "", "")]:
                f.write("\t".join(map(str, (r["where"], r.get("size", ""), r.get("al", ""), r.get("words", ""), int(bool(r["best"]))) + x)) + "\n")
    by = collections.defaultdict(lambda: [set(), 0, 0])
    for r in res:
        for why in {x[0] for x in r["found"]} or {"error" if "err" in r else "none found"}:
            by[why][0].add(r["where"])
            by[why][1] += r.get("size", 0)
            by[why][2] += bool(r["best"])
    for why, (rows, size, fixed) in sorted(by.items(), key=lambda x: -len(x[1][0])):
        print("%5d rows %8d B %5d fixable  %s" % (len(rows), size, fixed, why))
    fix = [(r["where"], r["best"][1]) for r in res if r["best"]]
    print("reffix: %d rows, %d with a fixed draft, %.0f s" % (len(want), len(fix), time.time() - t0))
    (d / "fixed.tsv").write_text("".join("%s\t%s\n" % x for x in fix))
    if not a.offer or not fix:
        return
    old = {w: (tab[w]["key"], tab[w]["status"], int(tab[w]["diffs"] or 0), tab[w].get("aligned")) for w, _ in fix}
    items = [(w, match.marker_symbol(tab[w]["path"], w), Path(p).read_text(encoding="utf-8")) for w, p in fix]
    got = bestof.judge(items, "reffix")
    kept = bestof.offer(got, "reffix")
    new = bestof.table()
    ch = [w for w, _ in fix if new[w]["key"] != old[w][0]]
    num = lambda v: float(v) if v not in (None, "") else 0
    print("offered %d, kept %s, changed %d, newly match %d, aligned %+d, words %+d, %.0f s"
          % (len(items), kept, len(ch), sum(new[w]["status"] == "match" != old[w][1] for w in ch),
             sum(num(new[w].get("aligned")) - num(old[w][3]) for w in ch), sum(int(new[w]["diffs"] or 0) - old[w][2] for w in ch), time.time() - t0))
    print("refused:", dict(bestof.REASONS))
    (d / "matches.txt").write_text("".join(w + "\n" for w in ch if new[w]["status"] == "match"))
    (d / "changed.txt").write_text("".join(w + "\n" for w in ch))


if __name__ == "__main__":
    main()
