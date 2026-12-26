"""aligned distance (g6t316): instruction-level edit distance between a draft's object code and the game's function
after register names, branch targets and pc-relative pool offsets are taken out (vfartax._norm). The positional
word count (match.py) charges every word after a one-register shift or one extra push; this counts the instructions
a source fix still has to insert, delete or change (difflib over the normalized lines, sum of max(game, ours) per
non-equal opcode block). Both sides are decoded past undecodable words (match.disasm skipdata, g6t403: capstone
used to stop at the first one, so 105 game functions were judged on a prefix). -1 = unknown (no object / no function / no game length).
Version 2 (): two equal lines whose references are PROVEN different (a call or a pool word: both targets known,
not the same place) do not stand for each other: 1 per such place. A reference nobody can resolve still stands for any (0).

  of_items(source, items)            [aligned per (where, sym)] of one source (objcache build: a hit costs nothing)
  distance(where, code, thumb, relocs)  one function body (bytes) against the game's; relocs: Object.body's (needed for the references)
  linked(image, addr, code, relocs)  our code with the judge-forgiven linker rewrites (inlined bl, tail call to next)
  python3 -I tools/g6/aligned.py SOURCE [WHERE...]   # print where aligned (as judged: MATCH_VERSION game)
  python3 -I tools/g6/aligned.py rescore             # the switch to this VERSION, and later the rows old tools wrote: one write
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
LP = re.compile(r"^(?:ldr|vldr)\w*\s.*\[pc(?:, #(-?)(?:0x)?([0-9a-f]+))?\]")   # g6t780: capstone prints a zero offset as '[pc]'

JT = re.compile(r"^ldr(lo|ls)\s+pc, \[pc, (r\d+|ip|lr|sl|sb|fp), lsl #2\]$")
CMPI = re.compile(r"^cmp\s+(r\d+|ip|lr|sl|sb|fp), #(0x[0-9a-f]+|\d+)$")


def pool_offsets(d, addr, thumb):
    """offsets (keys of d) that are data words the code reads, decoded as junk instructions: literal-pool words of
    pc-relative loads, and (g6t426) ARM switch jump tables: armcc's 'cmp rX, #N; ldrlo pc, [pc, rX, lsl #2]'
    (ldrls: N+1 entries) is followed by 'b default' and the N table words. The judge checks those words as
    relocations (match.py: jump table entry); a CRO's are 0 before loading and ours hold section offsets, so as
    lines they only added noise (292 ALC functions, 2.7k game words)."""
    out = set()
    offs = sorted(d)
    for k, o in enumerate(offs):
        if o in out:
            continue
        t = d[o]
        m = LP.match(t)
        if m:
            imm = 0 if m.group(2) is None else -int(m.group(2), 16) if m.group(1) else int(m.group(2), 16)
            a = addr + o
            out.add((((a + 4) & ~3) if thumb else a + 8) + imm - addr)
            continue
        m = None if thumb else JT.match(t)
        if m:
            for p in reversed(offs[max(k - 8, 0):k]):
                c = CMPI.match(d[p])
                if c and c.group(1) == m.group(2):
                    n = int(c.group(2), 0) + (m.group(1) == "ls")
                    out.update(o + 8 + 4 * i for i in range(min(n, 4096)))
                    break
    return out


VERSION = 2      # g6t2874: of the number; the store's stamps (stamp) and judge children carry it, numbers of two versions are never compared


def stamp(row, by=VERSION):
    """best.tsv's column alv: which draft, number and words this version of the scorer measured. by="words": the draft could not be
    measured (it no longer compiles, or the game's length is unknown): its number is an older version's, the row is compared on words"""
    return "%s:%s:%s:%s" % (by, row.get("key"), row.get("aligned"), row.get("diffs"))


def stamped(row):
    """is the row's aligned distance this version's? (an older writer changes key, number or words, or leaves the stamp out)"""
    return row.get("alv") == stamp(row)


def on_words(row):
    """an old number nobody can measure again (stamp by "words")"""
    return row.get("alv") == stamp(row, "words")


class Line(str):
    """a normalized line that refers to something. The game's: .ref, what it calls or loads. Ours: .wrong, those of the game's
    references that ours provably is not. As text it is the plain line (==, hash), same() is the scorer's equality."""
    ref, wrong = None, frozenset()


def same(g, m):
    """does our line m stand for the game's line g at no cost?"""
    return g == m and getattr(g, "ref", None) not in getattr(m, "wrong", ())


def body(d, addr, thumb):
    """normalized instruction lines of a disassembly without the pool data words (plain text, no references)"""
    skip = pool_offsets(d, addr, thumb)
    return [norm(d[o]) for o in sorted(d) if o not in skip]


# ---- references
BT = re.compile(r"^b\w*\s+#0x([0-9a-f]+)$")


def _pool_word(code, off, text, addr, thumb):
    """(offset, word) of the pool word the pc-relative load at off reads, else None"""
    m = LP.match(text)
    if not m:
        return None
    imm = 0 if m.group(2) is None else -int(m.group(2), 16) if m.group(1) else int(m.group(2), 16)
    a = addr + off
    at = (((a + 4) & ~3) if thumb else a + 8) + imm - addr
    return (at, int.from_bytes(code[at:at + 4], "little")) if 0 <= at <= len(code) - 4 else None


def game_ref(image, addr, code, off, text, thumb):
    """what the game's instruction refers to: ("call", target), ("adr", word, loader's relocation) of a module, ("num", word) a
    module's plain number, ("word", word) of the executable (number or address: its bytes do not say). None: nothing"""
    m = BT.match(text)
    if m:
        return "call", int(m.group(1), 16) & ~1
    w = _pool_word(code, off, text, addr, thumb)
    if w is None:
        return None
    if image.name == "code.bin":
        return "word", w[1]
    r = image.reloc(addr + w[0])
    return ("num", w[1]) if r is None else ("adr", w[1], r)


def our_ref(code, relocs, off, text, addr, thumb):
    """what our instruction refers to: ("call", symbol), ("adr", symbol, addend), ("num", word); None: nothing with a name"""
    if BT.match(text):
        name = relocs[off][1].get("name") if off in relocs else None
        return ("call", name) if name else None
    w = _pool_word(code, off, text, addr, thumb)
    if w is None:
        return None
    if w[0] not in relocs:
        return "num", w[1]
    kind, sym = relocs[w[0]]
    return ("adr", sym["name"], w[1]) if kind == 2 and sym.get("name") and "own" not in sym else None


def is_wrong(image, ours, game):
    """is our reference PROVEN to be another than the game's? Both targets must be known; the rules are match.compare's.
    Two plain numbers are no references (a wrong constant stays free, as before)."""
    import match
    if ours[0] == "call":
        if game[0] != "call":
            return False
        where, t = match.symbol_address(ours[1], image), game[1]
        if where is None or where[1] & ~1 == t:
            return False
        got = match.import_call(image, t, ours[1])
        if got is not None:
            return not got[0]
        if image.in_code(t) and image.word(t & ~3) == 0xE51FF004:       # ldr pc, [pc, #-4]: a stub
            return image.name == "code.bin" and (image.word((t & ~3) + 4) ^ where[1]) & ~1 != 0      # a module's: target not known
        return True
    if game[0] == "call":
        return False
    if ours[0] == "num":
        return game[0] == "adr"         # a written number where the loader puts an address
    name, add = ours[1], ours[2]
    where = match.symbol_address(name, image)
    differ = lambda x: x is not None and ((x[1] + add) ^ at) & 0xFFFFFFFE != 0
    if game[0] in ("word", "num"):
        at = game[1]
        return differ(where)
    kind, to = game[2][0], game[2][1]
    if kind == "here":
        at = to
        return differ(where)
    if kind == "far" and to[0] == "|static|" and match.static_tag(to[1]) is not None:
        at = match.static_tag(to[1]) + to[2]
        if where is None or where[0] in (None, "code.bin") and differ(where):
            where = match.executable_address(name, image) or where
        return where is not None and (where[0] not in (None, "code.bin") or differ(where))
    if kind == "name" and tuple(to) != (name, add) and where is not None:
        theirs = match.executable_address(to[0], image) or match.symbol_address(to[0], image)
        if theirs is None:
            return False
        at = theirs[1] + to[1]
        return differ(where) and differ(match.executable_address(name, image) or where)
    return False


_WRONG = {}


def _wrong(image, ours, games):
    """the subset of the game's references that ours provably is not"""
    import match
    out, marks = [], tuple(sorted(match._marks.items()))        # g6t4972: a "//!" marker gives a name its address, for its own file only
    for g in games:
        k = (image.name, getattr(image, "version", None), marks, ours, g)
        if k not in _WRONG:
            _WRONG[k] = is_wrong(image, ours, g)
        if _WRONG[k]:
            out.append(g)
    return frozenset(out)


def _lines(d, addr, thumb, ref):
    skip = pool_offsets(d, addr, thumb)
    offs = [o for o in sorted(d) if o not in skip]
    out = []
    for o in offs:
        t, r = norm(d[o]), ref(o, d[o])
        if r is not None:
            t = Line(t)
            t.ref = r
        out.append(t)
    return offs, out


def our_lines(image, addr, code, relocs, thumb, game):
    """-> (offsets, lines, disassembly) of our linked code; the lines know which references of GAME (its lines) they are not.
    Every scorer makes its lines here, so that all of them count the same. relocs None: not known (no reference is judged)."""
    import match
    d = match.disasm(code, addr, thumb, skipdata=True)
    offs, lines = _lines(d, addr, thumb, lambda o, t: None if relocs is None else our_ref(code, relocs, o, t, addr, thumb))
    refs, memo = {}, {}
    for g in game:
        if type(g) is Line:
            refs.setdefault(str(g), set()).add(g.ref)
    for m in lines:
        if type(m) is Line and str(m) in refs:
            k = (str(m), m.ref)
            if k not in memo:
                memo[k] = _wrong(image, m.ref, refs[str(m)])
            m.wrong = memo[k]
    return offs, lines, d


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
            code = image.bytes(addr, tlen)
            gd = match.disasm(code, addr, thumb, skipdata=True)
            _GAME[k] = (addr, _lines(gd, addr, thumb, lambda o, t: game_ref(image, addr, code, o, t, thumb))[1])
    return _GAME[k]


def equal_masks(a, b):
    """for every line of b (ours) the bit set of the lines of a (the game's) it stands for: same()"""
    peq, refs = {}, {}
    for n, x in enumerate(a):
        peq[x] = peq.get(x, 0) | (1 << n)
        if type(x) is Line:
            k = (str(x), x.ref)
            refs[k] = refs.get(k, 0) | (1 << n)
    out, memo = [], {}
    for c in b:
        eq = peq.get(c, 0)
        if eq and type(c) is Line and c.wrong:
            k = (str(c), c.wrong)
            if k not in memo:
                bad = 0
                for r in c.wrong:
                    bad |= refs.get((k[0], r), 0)
                memo[k] = eq & ~bad
            eq = memo[k]
        out.append(eq)
    return out


def _myers(a, b):
    """g6t734: exact unit-cost edit distance (Myers/Hyyro bit-vector on Python ints: O(len(b)) big-int steps, no DP table);
    a is the pattern (the game's lines), b the text (ours). g6t2874: which lines are equal comes from equal_masks; the
    recurrence needs no transitive equality (an unresolved reference of ours stands for any of the game's)."""
    m = len(a)
    mask = (1 << m) - 1
    high = 1 << (m - 1)
    pv, mv, score = mask, 0, m
    for eq in equal_masks(a, b):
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
    while i < len(gl) and i < len(ml) and same(gl[i], ml[i]):
        i += 1
    j = 0
    while j < len(gl) - i and j < len(ml) - i and same(gl[len(gl) - 1 - j], ml[len(ml) - 1 - j]):
        j += 1
    a, b = gl[i:len(gl) - j], ml[i:len(ml) - j]
    if not a or not b:
        return max(len(a), len(b))
    return _myers(a, b)


def distance(where, code, thumb, relocs):
    import match
    g = game_lines(where, thumb)
    if g is None or not code:
        return -1
    return lines_distance(g[1], our_lines(match.locate(where)[0], g[0], code, relocs, thumb, g[1])[1])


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
            out[n] = distance(where, code, thumb, relocs)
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


def _fill_child():
    """(MATCH_VERSION child) stdin: json [[where, path]] -> stdout, last line: json [aligned] on that game, fork pool"""
    import json
    import multiprocessing
    import poolsize
    from concurrent.futures import ProcessPoolExecutor
    jobs = [tuple(j) for j in json.load(sys.stdin)]
    n = poolsize.workers(250, items=len(jobs), share=0.125)
    with ProcessPoolExecutor(n, mp_context=multiprocessing.get_context("fork")) as ex:
        res = list(ex.map(_fill_one, jobs, chunksize=8))
    print("\n" + json.dumps(res), flush=True)


def measure(pairs):
    """[(where, path)] -> [aligned (the worse game) or None], one child per game (no files: pipes)"""
    import json
    import os
    import subprocess
    from concurrent.futures import ThreadPoolExecutor
    if not pairs:
        return []

    def child(v):
        p = subprocess.run(["nice", "-n", "19", sys.executable, "-I", __file__, "_fill"], input=json.dumps(pairs), stdout=subprocess.PIPE,
                           text=True, env=dict(os.environ, MATCH_VERSION=v), cwd=str(HERE.parent.parent))
        return json.loads(p.stdout.strip().split("\n")[-1])
    with ThreadPoolExecutor(2) as ex:
        got = list(ex.map(child, ("as-rev2", "or-rev2")))
    return [max(a, b) if min(a, b) >= 0 else None for a, b in zip(*got)]


def fill(limit=0, every=False, wheres=None):
    """best.tsv differ rows with no aligned: both games (one child each), the worse kept (bestof.set_aligned).
    g6t737: WHERES limits it to those rows (bestof.offer calls it for the rows it just kept without an aligned).
    g6t2887: a row whose number was not this version's also gets back a closer draft that an old tool replaced (recover)"""
    import time
    import bestof
    t0 = time.time()
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "match?") and (every or not (r.get("aligned") or "").isdigit() or not stamped(r))
            and (wheres is None or r["where"] in wheres)]
    if not rows:
        return 0
    if limit:
        rows = rows[:limit]
    got = measure([[r["where"], r["path"]] for r in rows])
    vals = {r["where"]: (r["key"], a) for r, a in zip(rows, got) if a is not None}
    n = bestof.set_aligned(vals, {r["where"]: r["key"] for r, a in zip(rows, got) if a is None and bestof._stale(r)})
    print("aligned fill: %d rows, %d known, %d written (%.0f s)" % (len(rows), len(vals), n, time.time() - t0), file=sys.stderr)
    recover({r["where"] for r in rows if r["where"] in vals and bestof._stale(r)})
    return n


# ---- which history lines were written by a tool of this version. best_history.tsv gets no new column (an older tool would write the
# whole file again); every tool of this version signs its lines in best_alv.tsv: time, where, new key, version
_SIGNED = {}


def _signs():
    """the parsed best_alv.tsv: lines (set), since (its first line of this VERSION), checked (start of the last rescore)"""
    import bestof
    f = bestof.DIR / "best_alv.tsv"
    try:
        st = f.stat()
    except OSError:
        return {"lines": set(), "since": "9", "checked": ""}
    if _SIGNED.get("id") != (str(f), st.st_ino, st.st_size):
        got = [l.split("\t") for l in f.read_text(encoding="utf-8").split("\n")[:-1]]
        got = [l for l in got if len(l) == 4 and l[3] == str(VERSION)]
        _SIGNED.update(id=(str(f), st.st_ino, st.st_size), lines={tuple(l[:3]) for l in got}, since=got[0][0] if got else "9",
                       checked=max([l[0] for l in got if l[1] == "checked"], default=""))
    return _SIGNED


def sign(lines):
    """[(time, where, new key)] of this version, one append (the caller holds best.lock)"""
    import bestof
    if lines:
        with open(bestof.DIR / "best_alv.tsv", "a", encoding="utf-8", newline="\n") as f:
            f.write("".join("%s\t%s\t%s\t%d\n" % (t, w, k, VERSION) for t, w, k in lines))


def start():
    """before the first number of this version goes into the store: everything after this line may mix two versions"""
    import bestof
    if since() == "9":
        sign([(bestof._now(), "start", "")])


def since():
    """the time the first tool of this VERSION wrote into the store; "9" = not yet. Older numbers are another version's"""
    return _signs()["since"]


def signed(h):
    """was history line H written by a tool of this version (its aligned numbers are this version's)?"""
    return (h["time"], h["where"], h.get("new_key") or "") in _signs()["lines"]


REMOVED = ("demote", "revert", "restore", "purge", "argrestore", "unrev", "strict", "vfpaudit", "recfix")    # origins that take a draft out on purpose


def lost_keys(lines, key):
    """{key: history line} of the drafts an OLDER tool replaced by its number in LINES (one row's history since the switch, in
    order), KEY being the kept draft. A draft taken out on purpose, or replaced for its meaning (the line itself claims a farther
    number, or no closer number and more words), is not one of them: nor is any before it"""
    import bestof
    out = []
    for h in lines:
        if h.get("new_key") == h.get("old_key"):
            continue            # judged again: the same draft
        o, n = bestof._al(h.get("old_aligned")), bestof._al(h.get("new_aligned"))
        wo, wn = (bestof.rank(h.get(x + "_status"), h.get(x + "_diffs")) for x in ("old", "new"))
        known = o is not None and n is not None
        if (h.get("new_origin") or "").split(":")[0].startswith(REMOVED) or known and n > o or (not known or n == o) and wn > wo:
            out = []
        elif h.get("old_key") and h.get("old_status") == "differ" and not signed(h):
            out.append(h)
    return {h["old_key"]: h for h in out if h["old_key"] != key}


def recover(wheres=None):
    """drafts that a tool of an older version replaced since the switch by its lower number: each is measured now, and one that is closer
    (aligned, then words) than the kept draft is OFFERED again, the closest first, by the normal rules (bestof.offer: every
    guard counts). The numbers in the history are not used. WHERES None = every row. -> rows that got a draft back"""
    import bestof
    if since() == "9" or wheres is not None and not wheres:
        return []
    cut, by = max(since(), _signs()["checked"]), {}
    for h in bestof._hist_rows():
        if h["time"] >= cut and (wheres is None or h["where"] in wheres):
            by.setdefault(h["where"], []).append(h)
    t, todo = bestof.table(), []
    for w, lines in by.items():
        if w in t and t[w]["status"] == "differ" and stamped(t[w]):
            for k, h in lost_keys(lines, t[w]["key"]).items():
                f = bestof.HSRC / (k + ".cpp")
                if f.exists():
                    todo.append((w, k, h, f))
    better = {}
    for (w, k, h, f), a in zip(todo, measure([[w, str(f)] for w, k, h, f in todo])):
        now = int(t[w]["aligned"]), int(t[w]["diffs"])
        if a is not None and a <= now[0]:
            r = bestof.judge([(w, bestof.symbol_of(f, w), f.read_text(encoding="utf-8"))], "recover")[0]
            if r and (r[1] == "match" or r[1] == "differ" and (a, int(r[2])) < now):
                better.setdefault(w, []).append((r[1] != "match", a, int(r[2] or 0), h["old_origin"], tuple(r) + (a,), k))
    back = []
    for w, c in better.items():
        for _, a, d, origin, row, k in sorted(c, key=lambda x: x[:3]):
            if bestof.offer([row], origin):
                back.append(w)
                break
        print("recover: %s %s (kept: aligned %s, words %s; replaced draft %s: %d, %d)%s" % (
            w, "the closer draft is back" if w in back else "stays", t[w]["aligned"], t[w]["diffs"], k, a, d,
            "" if w in back else ": " + bestof.ROW_WHY.get(w, "not kept")), file=sys.stderr)
    return back


def rescore():
    """every kept row without this version's stamp, both games, one write; then the closer drafts that old tools replaced since the
    switch (or since the last rescore) come back. Rows that cannot be measured are marked (stamp by "words")"""
    import fcntl
    import bestof
    with open(bestof.DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        start()
        t0, t = bestof._now(), bestof.table()
    keys, n = {w: r["key"] for w, r in t.items()}, sum(bestof._stale(r) for r in t.values())
    fill(0)
    recover()
    with open(bestof.DIR / "best.lock", "w") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        sign([(t0, "checked", "")])
        t = bestof.table()
    left = [r for r in t.values() if bestof._stale(r)]
    new = [w for w, k in keys.items() if w in t and t[w]["key"] != k]
    print("rescore: %d rows of an older version; %d kept drafts changed: %s; %d compared on words (not measurable), %d left" % (
        n, len(new), " ".join(new)[:2000], sum(map(on_words, left)), len(left) - sum(map(on_words, left))))


def main():
    import match
    if sys.argv[1] == "rescore":
        return rescore()
    if sys.argv[1] == "_fill":
        return _fill_child()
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
