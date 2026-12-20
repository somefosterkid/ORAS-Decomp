"""aligned distance (g6t316): instruction-level edit distance between a draft's object code and the game's function
after register names, branch targets and pc-relative pool offsets are taken out (vfartax._norm). The positional
word count (match.py) charges every word after a one-register shift or one extra push; this counts the instructions
a source fix still has to insert, delete or change (difflib over the normalized lines, sum of max(game, ours) per
non-equal opcode block). Both sides are decoded past undecodable words (match.disasm skipdata, g6t403: capstone
used to stop at the first one, so 105 game functions were judged on a prefix). -1 = unknown (no object / no function / no game length).

  of_items(source, items)            [aligned per (where, sym)] of one source (objcache build: a hit costs nothing)
  distance(where, code, thumb)       one function body (bytes) against the game's
  linked(image, addr, code, relocs)  our code with the judge-forgiven linker rewrites (inlined bl, tail call to next)
  python3 -I tools/g6/aligned.py SOURCE [WHERE...]   # print where aligned (as judged: MATCH_VERSION game)
  python3 -I tools/g6/aligned.py fill [N]            # best.tsv differ rows with no aligned yet (worse game), N max
"""
import difflib
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

RX = re.compile(r"\b(?:r\d+|ip|lr|sp|fp|sl|sb|s\d+|d\d+)\b")
BX = re.compile(r"^(b\w*|cb\w*)\s+#0x[0-9a-f]+")
PX = re.compile(r"\[pc, #0x[0-9a-f]+\]")
LP = re.compile(r"^(?:ldr|vldr)\w*\s.*\[pc(?:, #(-?)0x([0-9a-f]+))?\]")   # g6t780: capstone prints a zero offset as '[pc]'

JT = re.compile(r"^ldr(lo|ls)\s+pc, \[pc, (r\d+|ip|lr), lsl #2\]$")
CMPI = re.compile(r"^cmp\s+(r\d+|ip|lr), #(0x[0-9a-f]+|\d+)$")


def pool_offsets(d, addr, thumb):
    """offsets (keys of d) that are data words the code reads, decoded as junk instructions: literal-pool words of
    pc-relative loads, and (g6t426) ARM switch jump tables: armcc's 'cmp rX, #N; ldrlo pc, [pc, rX, lsl #2]'
    (ldrls: N+1 entries) is followed by 'b default' and the N table words. The judge checks those words as
    relocations (match.py: jump table entry); a CRO's are 0 before loading and ours hold section offsets, so as
    lines they only added noise (292 ALC functions, 2.7k game words)."""
    out = set()
    offs = sorted(d)
    for k, o in enumerate(offs):
        t = d[o]
        m = LP.match(t)
        if m:
            imm = 0 if m.group(2) is None else -int(m.group(2), 16) if m.group(1) else int(m.group(2), 16)
            a = addr + o
            out.add((((a + 4) & ~3) if thumb else a + 8) + imm - addr)
            continue
        m = None if thumb else JT.match(t)
        if m:
            for p in reversed(offs[max(k - 4, 0):k]):
                c = CMPI.match(d[p])
                if c and c.group(1) == m.group(2):
                    n = int(c.group(2), 0) + (m.group(1) == "ls")
                    out.update(o + 8 + 4 * i for i in range(min(n, 4096)))
                    break
    return out


def body(d, addr, thumb):
    """normalized instruction lines of a disassembly without the pool data words"""
    skip = pool_offsets(d, addr, thumb)
    return [norm(d[o]) for o in sorted(d) if o not in skip]
_GAME = {}


def norm(t):
    """an instruction with registers, branch targets and pool offsets taken out (the alignment key). g6t426: an
    immediate 'blx L' is 'bl L' (armlink turns a bl to Thumb code into blx; the judge forgives it, match.compare)"""
    t = PX.sub("[pc]", BX.sub(r"\1 L", RX.sub("R", t)))
    return "bl L" if t == "blx L" else t


def game_lines(where, thumb):
    """the game's normalized instruction lines of WHERE's whole function (functable length), cached per process"""
    k = (where, thumb)
    if k not in _GAME:
        import match
        import functable
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if not 0 < tlen < 1 << 16:
            _GAME[k] = None
        else:
            gd = match.disasm(image.bytes(addr, tlen), addr, thumb, skipdata=True)
            _GAME[k] = (addr, body(gd, addr, thumb))
    return _GAME[k]


def _myers(a, b):
    """g6t734: exact unit-cost edit distance (Myers/Hyyro bit-vector on Python ints: O(len(b)) big-int steps, no DP table);
    a is the pattern (kept the shorter), b the text, both lists of hashables with no common prefix/suffix needed."""
    m = len(a)
    peq = {}
    for n, x in enumerate(a):
        peq[x] = peq.get(x, 0) | (1 << n)
    mask = (1 << m) - 1
    high = 1 << (m - 1)
    pv, mv, score = mask, 0, m
    for c in b:
        eq = peq.get(c, 0)
        xv = eq | mv
        xh = (((eq & pv) + pv) ^ pv) | eq
        ph = mv | (~(xh | pv) & mask)
        mh = pv & xh
        if ph & high:
            score += 1
        elif mh & high:
            score -= 1
        ph = ((ph << 1) | 1) & mask
        mh = (mh << 1) & mask
        pv = mh | (~(xv | ph) & mask)
        mv = ph & xv
    return score


def lines_distance(gl, ml):
    """g6t731/g6t734: the minimal insert/delete/substitute count over the normalized lines (Levenshtein). difflib's greedy
    longest-block anchoring charged 36% more on a 300-row sample (41.0k vs 30.2k) and turned DllBattle 0x000D3D54 into
    delete-all + insert-all (3853 vs 1142). Common prefix/suffix are stripped, the rest is one bit-vector pass."""
    i = 0
    while i < len(gl) and i < len(ml) and gl[i] == ml[i]:
        i += 1
    j = 0
    while j < len(gl) - i and j < len(ml) - i and gl[len(gl) - 1 - j] == ml[len(ml) - 1 - j]:
        j += 1
    a, b = gl[i:len(gl) - j], ml[i:len(ml) - j]
    if not a or not b:
        return max(len(a), len(b))
    if len(a) > len(b):
        a, b = b, a
    return _myers(a, b)


def distance(where, code, thumb):
    import match
    g = game_lines(where, thumb)
    if g is None or not code:
        return -1
    md = match.disasm(code, g[0], thumb, skipdata=True)
    return lines_distance(g[1], body(md, g[0], thumb))


def linked(image, addr, code, relocs, thumb=False):
    """g6t402: our ARM code with the linker's own rewrites the judge forgives (match.compare) applied, so a bl armlink
    inlines (match.inlined / removed_inline: the game has the callee's one instruction or a NOP) and a tail call to
    the next word (a NOP in the game) are not charged as differences. (code, number of words rewritten)
    g6t596 CAUTION for census tools reading this text: only the inline/NOP branch rewrites above are applied. Every other
    relocated branch still shows its pre-link target (a 'b #self' or the address after the function), and data relocs
    stay 0, so ours-vs-game callee or pool comparisons over this text look different when the linked bytes are equal.
    Resolve targets through the relocs (match.symbol_address) before counting them as differences."""
    import match
    if thumb or not relocs:
        return code, 0
    out = bytearray(code)
    n = 0
    for off, (kind, sym) in relocs.items():
        if kind not in match.BRANCHES or not sym.get("name") or off + 4 > len(code) or off % 4:
            continue
        mine = int.from_bytes(code[off:off + 4], "little")
        try:
            where = match.symbol_address(sym["name"], image)
        except Exception:   # noqa
            where = None
        put = None
        if where is not None and where[0] in (None, image.name, image.name[:-4]):
            if (mine & 0x0F000000) == 0x0B000000:
                put = match.inlined(image, where[1])
            elif mine >> 24 == 0xEA and where[1] & ~1 == addr + off + 4:
                put = match.NOP
        elif where is None and (mine & 0x0F000000) == 0x0B000000:
            put = match.removed_inline(image, sym["name"])
        if put is not None:
            out[off:off + 4] = ((mine & 0xF0000000) | (put & 0x0FFFFFFF)).to_bytes(4, "little")
            n += 1
    return bytes(out), n


LENS = []     # g6t409: our instruction count per item of the last of_items call (bestof.stub)


def of_items(source, items):
    """[aligned] parallel to items [(where, sym)] for SOURCE compiled for the judged game (objcache)"""
    import match
    import objcache
    out = [-1] * len(items)
    LENS[:] = [-1] * len(items)
    try:
        obj = (objcache.build([str(source)], log=False).get(str(source)) or (None,))[0]
    except Exception:
        return out
    if not obj:
        return out
    try:
        o = match.Object(Path(obj))
    except Exception:
        return out
    for n, (where, sym) in enumerate(items):
        try:
            image, addr, main = match.locate(where)
            func = o.find(sym) if sym else None      # g6t780: function() raises SystemExit (not an Exception) for a missing symbol and killed the whole _table child
            if func is None:
                continue
            code, relocs, thumb = o.body(func)
            code, _ = linked(image, addr, code, relocs, thumb)     # g6t409: the linker rewrites the judge accepts are free
            out[n] = distance(where, code, thumb)
            LENS[n] = len(code) // (2 if thumb else 4)
        except (Exception, SystemExit):
            continue
    return out


def _fill_one(job):
    where, path = job
    import match
    try:
        sym = match.marker_symbol(path, where)
        return of_items(path, [(where, sym)])[0]
    except Exception:
        return -1


def _fill_child(inp, out):
    """(MATCH_VERSION child) json [[where, path]] -> json [aligned] on that game, fork pool"""
    import json
    import multiprocessing
    import poolsize
    from concurrent.futures import ProcessPoolExecutor
    jobs = [tuple(j) for j in json.load(open(inp))]
    n = poolsize.workers(250, items=len(jobs), share=0.125)
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork")) as ex:
        res = list(ex.map(_fill_one, jobs, chunksize=8))
    json.dump(res, open(out, "w"))


def fill(limit=0, every=False, wheres=None):
    """best.tsv differ rows with no aligned: both games (one child each), the worse kept (bestof.set_aligned).
    g6t737: WHERES limits it to those rows (bestof.offer calls it for the rows it just kept without an aligned)"""
    import json
    import os
    import subprocess
    import time
    import bestof
    t0 = time.time()
    rows = [r for r in bestof.table().values() if r["status"] == "differ" and (every or not (r.get("aligned") or "").isdigit())
            and (wheres is None or r["where"] in wheres)]
    if not rows:
        return 0
    if limit:
        rows = rows[:limit]
    tmp = bestof.G6 / "tmp"
    inp = tmp / ("aligned_fill_%d.json" % os.getpid())
    json.dump([[r["where"], r["path"]] for r in rows], open(inp, "w"))
    procs = {v: subprocess.Popen(["nice", "-n", "19", sys.executable, "-I", __file__, "_fill", str(inp), str(inp) + "." + v],
                                 env=dict(os.environ, MATCH_VERSION=v), cwd=str(HERE.parent.parent)) for v in ("as-rev2", "or-rev2")}
    for p in procs.values():
        p.wait()
    got = [json.load(open(str(inp) + "." + v)) for v in procs]
    vals = {r["where"]: (r["key"], max(a, b)) for r, a, b in zip(rows, *got) if min(a, b) >= 0}
    n = bestof.set_aligned(vals)
    for f in [inp] + [Path(str(inp) + "." + v) for v in procs]:
        f.unlink()
    print("aligned fill: %d rows, %d known, %d written (%.0f s)" % (len(rows), len(vals), n, time.time() - t0), file=sys.stderr)
    return n


def main():
    import match
    if sys.argv[1] == "_fill":
        return _fill_child(sys.argv[2], sys.argv[3])
    if sys.argv[1] == "fillall":      # g6t409: recompute every differ row (metric change)
        return fill(0, every=True)
    if sys.argv[1] == "fill":
        return fill(int(sys.argv[2]) if sys.argv[2:] else 0)
    src = sys.argv[1]
    match.set_marks(src)
    items = [(match.canon_where(w), y) for w, y in match.markers(src) if y]
    if sys.argv[2:]:
        items = [i for i in items if i[0] in set(map(match.canon_where, sys.argv[2:]))]
    for (w, _), a in zip(items, of_items(src, items)):
        print(w, a)


if __name__ == "__main__":
    main()
