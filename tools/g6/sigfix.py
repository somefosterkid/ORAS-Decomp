#!/usr/bin/env python3
"""sigfix.py (g6t1390): the parameter list of a kept draft, set from the registers the game's own code reads.

  sigfix.py census [--jobs N]                 kinds and counts over every open in-scope row (about 35 s)
  sigfix.py run [--kind K[,K]] [--sample N] [--rows FILE | WHERE..] [--jobs N] [--offer] [--out TSV]
        build the corrected drafts (at most 2 per row), judge them on both games, --offer gives the closer ones to bestof

Evidence is calleesig.sig (r0-r3, s0-s15, stack words read before written on every path, with the use of each) taken twice:
from the game's code and from the draft's own object. A matched row therefore never shows a difference.
Kinds (one reason per variant; no variant when the evidence contradicts itself):
  name    m2c parameter names carry their register (arg0, arg2, arg1): each one goes back to that register
  remap   as many registers read as parameters used, other registers: each parameter goes to the register whose uses
          (offsets, widths, compares, callees it is handed to) are its own; the holes get the unread parameters
  order   the same, in ascending register order (only when remap gives another list)
  native  the function stands in a CRO table of {name, function} pairs whose other functions are Pawn natives:
          (AMX *amx, const cell *params), and params[n] for the draft's reads at 4*n
Not done here: a register the game reads and the draft has no parameter for (argfill / argrestore do the ones a callee
takes), a parameter used where the game reads none (the body is wrong, not the list), by-value structs, 64-bit parameters.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import functools
import glob
import multiprocessing
import os
import re
import sys
import time
from pathlib import Path

os.environ.setdefault("MATCH_VERSION", "as-rev2")
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import regfix  # noqa: E402

ORIGIN = "sigfix"
BEST = f"{_G6_ROOT}/cache/sweep/best.tsv"
FILLER = re.compile(r"unused\w*")
FLOAT = re.compile(r"^(const\s+)?(f32|float)\b[^*&]*$")
SCALAR = re.compile(r"^(const |volatile |unsigned |signed |struct |class |enum )*[\w:]+$")
NATIVE = "AMX *amx, const cell *params"


def bank(p):
    """'r' integer/pointer, 's' f32, None: a parameter this tool does not place (64-bit, by-value struct, ...)"""
    if p == "..." or "(" in p or "[" in p:
        return None
    if "*" in p or "&" in p:
        return "r"
    if regfix.WIDE.search(p):
        return None
    if FLOAT.match(p):
        return "s"
    t = p[:p.rfind(regfix.pname(p))].strip()
    if re.search(r"(^|\s)(u8|s8|u16|s16|u32|s32|int|uint|char|short|long|unsigned|signed|bool|BOOL|byte|uchar|ushort|ulong|cell|"
                 r"undefined[124]?|size_t)$", t):
        return "r"
    return None


def body_of(text, end):
    """the function body after the head's ')' at END"""
    i = text.find("{", end)
    d = 0
    for j in range(i, len(text)):
        if text[j] == "{":
            d += 1
        elif text[j] == "}":
            d -= 1
            if d == 0:
                return text[i:j + 1]
    return text[i:]


def named_calls(text, sym):
    """how often SYM( stands in the code; a "// twin of X SYM (tool)" comment is no call"""
    code = re.sub(r"//[^\n]*|/\*.*?\*/", "", text, flags=re.S)
    return len(re.findall(r"\b%s\s*\(" % re.escape(sym), code))


def uses(name, body):
    return bool(name) and re.search(r"\b%s\b" % re.escape(name), body) is not None


def strong(reads, b):
    """{register number: use set} of bank B: a register only seen going into an unknown callee is no evidence"""
    return {int(k[1:]): frozenset(x for x in u if x != "?") for k, u in reads.items() if k[0] == b and any(x != "?" for x in u)}


def alike(a, b):
    return len(a & b) / len(a | b) if a or b else 0.0


def assign(params, game, mine):
    """params [register now] (used ones, ascending), game / mine {register: uses} -> [register of each] by most alike uses,
    ties by ascending order; None when no assignment is better than what the draft has"""
    import itertools
    regs = sorted(game)
    if not params or len(params) > len(regs) or len(regs) > 8:
        return None
    best = None
    for pick in itertools.permutations(regs, len(params)):
        s = sum(alike(mine.get(p, frozenset()), game[r]) for p, r in zip(params, pick))
        inv = sum(1 for i in range(len(pick)) for j in range(i) if pick[j] > pick[i])
        k = (round(s, 3), -inv, [-r for r in pick])
        if best is None or k > best[0]:
            best = (k, list(pick))
    now = sum(alike(mine.get(p, frozenset()), game.get(p, frozenset())) for p in params)
    if best[1] == params or (all(p in game for p in params) and best[0][0] < now + 0.4):
        return None
    return best[1]


def layout(ps, text, places):
    """the parameter list with places {index: register number in its bank}; None when it cannot be written.
    Integer registers without a placed parameter take the draft's unread ones, then fillers."""
    kinds = [bank(p) for p in ps]
    ints = [i for i, k in enumerate(kinds) if k == "r"]
    flts = [i for i, k in enumerate(kinds) if k == "s"]
    stack = ints[4:]
    out = []
    for idx, limit, typ in ((ints[:4], 4, "s32"), (flts, 16, "f32")):
        at = {places[i]: i for i in idx if i in places}
        if len(at) != sum(1 for i in idx if i in places):
            return None
        rest = [i for i in idx if i not in places and not FILLER.fullmatch(regfix.pname(ps[i]) or "unused")]
        top = max(list(at) + [-1]) + 1
        if typ == "s32" and stack:
            top = 4
        if top > limit:
            return None
        row = []
        for r in range(top):
            row.append(ps[at[r]] if r in at else ps[rest.pop(0)] if rest else typ)
        out.append(row)
    new = out[0] + [ps[i] for i in stack] + out[1]
    holes = [i for i, p in enumerate(new) if p in ("s32", "f32")]
    clean = text
    for p in ps:        # the names of dropped fillers are free again
        if FILLER.fullmatch(regfix.pname(p)):
            clean = re.sub(r"\b%s\b" % regfix.pname(p), "", clean)
    for i, nm in zip(holes, regfix._fresh(clean, ps, len(holes))):
        new[i] += " " + nm
    return new


def remap(text, sym, game, mine):
    """[(label, text)]: the list of SYM's head set from game / mine (calleesig.sig dicts); see the module text"""
    h = regfix.head(text, sym)
    if not h:
        return []
    a, b, ps = h
    ps = [p for p in ps if p != "void"]
    kinds = [bank(p) for p in ps]
    if None in kinds or any(not regfix.pname(p) or p == regfix.pname(p) for p in ps):
        return []
    body = body_of(text, b)
    if named_calls(text, sym) != 1:       # recursion or a second declaration
        return []
    out = {}
    pick, order, named, moved = {}, {}, {}, False
    for k in "rs":
        idx = [i for i, x in enumerate(kinds) if x == k][:4 if k == "r" else 16]
        now = {i: n for n, i in enumerate(idx)}
        used = [i for i in idx if uses(regfix.pname(ps[i]), body)]
        g, m = strong(game["reads"], k), strong(mine["reads"], k)
        if k == "s" and not used:
            continue
        same = {i: now[i] for i in used}
        pick.update(same); order.update(same); named.update(same)
        if not used or len(used) > len(g):
            continue
        rx = r"arg([0-3])(?:_c)?" if k == "r" else r"arg_s(\d+)"
        nm = [re.fullmatch(rx, regfix.pname(ps[i])) for i in used]
        if all(nm):
            want = [int(x.group(1)) for x in nm]
            if len(set(want)) == len(want) and all(r in g for r in want) and want != [now[i] for i in used]:
                named.update(zip(used, want)); moved = True
        got = assign([now[i] for i in used], g, m)
        if got:
            pick.update(zip(used, got))
        if len(used) == len(g) and sorted(g) != [now[i] for i in used]:
            order.update(zip(used, sorted(g)))
    for lab, pl in (("name", named if moved else None), ("remap", pick), ("order", order)):
        if pl is None:
            continue
        new = layout(ps, text, pl)
        if new is None or new == ps or [bank(p) for p in new].count(None):
            continue
        if all(regfix.pname(p) == regfix.pname(q) or FILLER.fullmatch(regfix.pname(p)) and FILLER.fullmatch(regfix.pname(q))
               for p, q in zip(ps, new)) and len(ps) == len(new):
            continue
        used_now = [(regfix.pname(p), s) for p, s in zip(ps, places_of(ps)) if uses(regfix.pname(p), body)]
        used_new = [(regfix.pname(p), s) for p, s in zip(new, places_of(new)) if uses(regfix.pname(p), body)]
        if sorted(used_now) == sorted(used_new):        # only unread parameters moved: the same code
            continue
        out.setdefault(text[:a] + ", ".join(new) + text[b:], lab)
    return [(lab, t) for t, lab in list(out.items())[:2]]


def places_of(ps):
    n = {"r": 0, "s": 0}
    out = []
    for p in ps:
        k = bank(p)
        out.append((k, n.get(k, 0)))
        if k:
            n[k] += 1
    return out


INT4 = r"(?:s32|u32|int|uint|undefined4|long|ulong|cell|unsigned int)"
NARROW = r"(?:u8|s8|u16|s16|byte|undefined1|undefined2|ushort|short|uchar|char|bool)"


def native(text, sym):
    """[(label, text)]: SYM as a Pawn native; [] when a use of its argument block has another shape than one read at 4*n"""
    h = regfix.head(text, sym)
    if not h or re.search(r"\bAMX\s*\*", text):
        return []
    a, b, ps = h
    ps = [p for p in ps if p != "void"]
    if named_calls(text, sym) != 1:
        return []
    body = body_of(text, b)
    at = text.index(body, b)
    used = [p for p in ps if uses(regfix.pname(p), body)]
    if len(used) > 1 or any(bank(p) != "r" for p in used) or re.search(r"\b(amx|params|cell)\b", text):
        return []
    new = body
    if used:
        n = re.escape(regfix.pname(used[0]))

        def cell(typ, off):
            k = int(off, 0)
            if k % 4 or not k:
                return None
            typ = typ.strip()
            if re.fullmatch(INT4, typ):
                return "params[%d]" % (k // 4) if typ in ("s32", "int", "long", "cell") else "(%s) params[%d]" % (typ, k // 4)
            if re.fullmatch(NARROW, typ):
                return "(%s) params[%d]" % (typ, k // 4)
            if typ in ("f32", "float"):
                return "*(const f32 *) &params[%d]" % (k // 4)
            return None
        num = r"(0x[0-9A-Fa-f]+|\d+)U?"
        for rx in (r"M2C_FIELD\(\s*\(*(?:\(u8 \*\)\s*)?%s\)*\s*,\s*([\w ]+?)\s*\*\s*,\s*%s\s*\)" % (n, num),
                   r"\*\s*\(\s*([\w ]+?)\s*\*\s*\)\s*\(\s*(?:\(\w+ \*\)\s*)?%s\s*\+\s*%s\s*\)" % (n, num)):
            new = re.sub(rx, lambda m: "(%s)" % cell(m.group(1), m.group(2)) if cell(m.group(1), m.group(2)) else m.group(0), new)
        if used[0].split("*")[0].strip() in ("int", "uint", "s32", "u32", "undefined4") and used[0].count("*") == 1:
            new = re.sub(r"\b%s\[%s\]" % (n, num), lambda m: "params[%s]" % m.group(1), new)
        if uses(regfix.pname(used[0]), new):
            return []
    new = re.sub(r"= \((\(\w+\) params\[\d+\]|params\[\d+\])\);", r"= \1;", new)
    inc = "" if "Pawn/amx.h" in text else '#include "Pawn/amx.h"\n'
    line = text.rfind("\n", 0, a) + 1
    out = [("native", text[:line] + inc + text[line:a] + NATIVE + text[b:at] + new + text[at + len(body):])]
    # every params[n] read first, into locals in argument order, as a native's source does
    reads = {}
    for m in re.finditer(r"\(\((\w+)\) params\[(\d+)\]\)|\(params\[(\d+)\]\)|\((\w+)\) params\[(\d+)\]|\bparams\[(\d+)\]", new):
        k = int(m.group(2) or m.group(3) or m.group(5) or m.group(6))
        reads.setdefault(k, set()).add(m.group(1) or m.group(4) or "s32")
    if reads and all(len(t) == 1 for t in reads.values()) and "&params" not in new:
        t2 = new
        for k in reads:
            t2 = re.sub(r"\(\(\w+\) params\[%d\]\)|\(params\[%d\]\)|\(\w+\) params\[%d\]|\bparams\[%d\]" % (k, k, k, k), "param%d" % k, t2)
        lines = "".join("    %s param%d = %sparams[%d];\n" % (next(iter(reads[k])), k,
                                                              "" if reads[k] == {"s32"} else "(%s) " % next(iter(reads[k])), k) for k in sorted(reads))
        i = t2.index("{") + 1
        t2 = t2[:i] + "\n" + lines + t2[i:].lstrip("\n")
        out.append(("native+locals", text[:line] + inc + text[line:a] + NATIVE + text[b:at] + t2 + text[at + len(body):]))
    return out


@functools.lru_cache(None)
def natives():
    """{where: native name}: functions in CRO tables of {name pointer, function pointer} pairs of a module whose matched rows
    (or most of whose table functions) read their arguments from r1 only, never r0 as a pointer"""
    import calleesig
    import cro
    main = {(r["module"], int(r["start"], 16)): r["main"] for r in csv.DictReader(open(calleesig.O + "functions.csv"))}
    out = {}
    for p in sorted(glob.glob(f"{_G6_ROOT}/dump/as_rev2/**/*.cro", recursive=True)):
        mod = os.path.basename(p)[:-4]
        c = cro.Cro(p)
        rel = c.internal()
        row = {}
        for at in rel:
            f = rel.get(at + 4)
            if f is None or not main.get((mod, f)) or not 0 < rel[at] < len(c.data):
                continue
            s = c.data[rel[at]:c.data.index(b"\0", rel[at])]
            if re.fullmatch(rb"[A-Za-z_]\w{2,60}", s):
                row[f] = s.decode()
        if len(row) < 8:
            continue
        this = sum(1 for f in row if any(re.match(r"P", u) for u in ((calleesig.sig(mod, f) or {}).get("reads", {}).get("r0") or ())))
        if this * 4 > len(row):
            continue
        for f, s in row.items():
            out["%s:0x%08X" % (mod, int(main[(mod, f)], 16))] = s
    return out


_OWN = {}


def object_sig(where, path, obj):
    """calleesig.sig of the draft's own object, with its calls resolved to the game's addresses"""
    import calleesig
    import match
    if not _OWN:
        real = calleesig.body
        calleesig.body = lambda mod, s: _OWN.get((mod, s)) or real(mod, s)
        _OWN[None] = True
    o = match.Object(Path(obj))
    image, addr, main = match.locate(where)
    code, relocs, thumb = o.body(o.function(match.marker_symbol(path, where), "%08X" % main))
    out = bytearray(code)
    name = image.name[:-4] if image.name.endswith(".cro") else image.name
    for off, (kind, s) in relocs.items():
        if kind in match.BRANCHES and s.get("name") and not thumb and off + 4 <= len(code):
            t = match.symbol_address(s["name"], image)
            far = t is None or t[0] not in (None, image.name, name)
            imm = 0x7FFFF0 if far else ((t[1] & ~1) - (addr + off + 8)) >> 2
            out[off:off + 4] = (int.from_bytes(code[off:off + 4], "little") & 0xFF000000 | imm & 0xFFFFFF).to_bytes(4, "little")
    ins, p = [], 0
    while p < len(out):
        n = p
        for i in calleesig.MD["thumb" if thumb else "arm"].disasm(bytes(out[p:]), addr + p):
            ins.append(i)
            n = i.address - addr + i.size
        p = n + (2 if thumb else 4)
    _OWN[(name, addr)] = ins
    try:
        return calleesig.sig.__wrapped__(name, addr)
    finally:
        del _OWN[(name, addr)]


def one(job):
    """(where, [(label, text)], note) of one row"""
    where, path, obj, kinds = job
    import calleesig
    import match
    try:
        text = Path(path).read_text(encoding="utf-8", errors="replace")
        sym = match.marker_symbol(path, where)
        if "native" in kinds and where in natives():
            v = native(text, sym)
            if v:
                return where, v, "native"
        if not obj:
            return where, [], "no object"
        game = calleesig.sig(*calleesig.key(where))
        if not game or game["hard"]:
            return where, [], "game code not read"
        v = [x for x in remap(text, sym, game, object_sig(where, path, obj)) if x[0] in kinds]
        return where, v, v[0][0] if v else "agrees"
    except (Exception, SystemExit) as e:    # noqa: one draft must not stop the pool
        return where, [], "error %s" % repr(e)[:80]


def rows(only=None):
    import workscope
    for r in csv.DictReader(open(BEST, encoding="utf-8"), delimiter="\t", quoting=csv.QUOTE_NONE):
        if r["status"] == "differ" and (r["where"] in only if only else workscope.in_work_scope(r["where"])):
            yield r


def build(sel, kinds, jobs):
    import objcache
    objs = objcache.build([r["path"] for r in sel], log=False, jobs=jobs)
    if "native" in kinds:
        natives()           # once, shared by the forks
    todo = [(r["where"], r["path"], (objs.get(r["path"]) or (None,))[0], kinds) for r in sel]
    with multiprocessing.get_context("fork").Pool(jobs) as pool:
        return pool.map(one, todo, chunksize=20)


def cost(res):
    import bestof
    if not res or res[1] not in ("match", "match?", "differ"):
        return None
    if res[1] != "differ":
        return 0, 0
    al = bestof.ALIGNED.get((res[0], bestof._key(res[4])))
    return (al if al is not None else 10 ** 6), int(res[2])


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=("census", "run"))
    ap.add_argument("where", nargs="*")
    ap.add_argument("--kind", default="name,remap,order,native,native+locals")
    ap.add_argument("--rows")
    ap.add_argument("--sample", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=10)
    ap.add_argument("--offer", action="store_true")
    ap.add_argument("--out")
    a = ap.parse_args(argv)
    t0 = time.time()
    only = set(a.where) | (set(Path(a.rows).read_text().split()) if a.rows else set())
    sel = list(rows(only))
    by = {r["where"]: r for r in sel}
    got = build(sel, set(a.kind.split(",")), a.jobs)
    print("sigfix: %d rows read, %s, %.0f s" % (len(sel), dict(collections.Counter(re.sub(r"^error.*", "error", n) for _, _, n in got)), time.time() - t0))
    hits = [(w, v) for w, v, n in got if v]
    if a.cmd == "census":
        return 0
    if a.sample and len(hits) > a.sample:
        import random
        hits = sorted(random.Random(1390).sample(hits, a.sample))
    import bestof
    import match
    items = [(w, match.marker_symbol(by[w]["path"], w), t, str(HERE.parents[1])) for w, v in hits for _, t in v]
    labs = [lab for _, v in hits for lab, _ in v]
    t1 = time.time()
    res = bestof.judge_pool(items, ORIGIN, workers=a.jobs)
    print("sigfix: %d rows, %d variants judged in %.0f s" % (len(hits), len(items), time.time() - t1))
    tab, better = collections.defaultdict(collections.Counter), {}
    lines = []
    for it, lab, r in zip(items, labs, res):
        k = by[it[0]]
        old = (int(k["aligned"] or 0), int(k["diffs"] or 0))
        new = cost(r)
        if new is None:
            verdict = "error" if r else "judged before"
        elif r[1] != "differ":
            verdict = "match"
        else:
            verdict = "closer" if new[0] < old[0] or new[0] == old[0] and new[1] < old[1] else "same" if new == old else "worse"
        tab[lab][verdict] += 1
        if verdict in ("match", "closer"):
            tab[lab]["aligned"] += old[0] - new[0]
            tab[lab]["words"] += old[1] - new[1]
            if it[0] not in better or new < better[it[0]][0]:
                better[it[0]] = (new, r, lab, old)
        lines.append("\t".join(map(str, (it[0], lab, verdict) + old + (new or ("", "")) + (k["origin"],))))
    for lab, c in tab.items():
        print("  %-14s %s" % (lab, dict(c)))
    print("sigfix: rows closer or matched %d of %d, aligned -%d, words -%d" % (
        len(better), len(hits), sum(o[0] - n[0] for n, _, _, o in better.values()), sum(o[1] - n[1] for n, _, _, o in better.values())))
    if a.out:
        Path(a.out).write_text("where\tkind\tverdict\told_aligned\told_words\taligned\twords\torigin\n" + "\n".join(lines) + "\n")
    if a.offer and better:
        n = bestof.offer([r for _, r, _, _ in better.values()], ORIGIN)
        after = bestof.table()
        kept = [w for w, (_, r, _, _) in better.items() if after[w]["origin"] == ORIGIN]
        print("sigfix: offered %d, kept %d (%d matches)" % (len(better), n, sum(after[w]["status"] == "match" for w in kept)))
        print("sigfix: refused", [w for w in better if w not in kept][:40], getattr(bestof, "REASONS", {}))
    return 0


if __name__ == "__main__":
    sys.exit(main())
