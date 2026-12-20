#!/usr/bin/env python3
"""callswap.py (g6t916): wrong callee names fixed from the callee MULTISET difference, per argument count.

calltax.py --fix renames a callee only where the judge pairs our call with the game's call; in far drafts the calls
do not pair, so a wrong name survives every later drafter (DllBag:0x00001280 carried import stub 0x248 as
sub_DllBag_0000AE28 from its first draft: 10 call sites, 155 aligned).  callswap needs no pairing:

  game-only callees  Y (the game calls Y, m_Y times more than ours)
  ours-only callees  X (ours calls X, e_X times more than the game)

The call expressions of X in the draft are grouped by argument count; a group (or all sites) whose size fits the
missing count of Y is renamed to Y's draft name (calltax.game_name: Ghidra manifest name, else sub_<mod>_<v1.4>).
Exact fits (group == e_X == m_Y) come first; at most --max-variants per row, plus one variant with every exact fit.
A group may exceed the compiled counts by a third (armcc merges equal tail calls: 11 source sites were 10 calls).
The variants change callee names only (and add an extern copy), which is what bestof's origin callfix guard checks
against the binary (calltax.guard), so nothing is exempted.

  callswap.py --top 300                       dry run: judge, print closer/worse per row
  callswap.py --top 300 --offer               offer winners to bestof (origin callfix)
  callswap.py --where W ... [--offer]         named rows
  callswap.py --all --offer-dir DIR           batch job form (bestof OFFER_DIR)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, csv, multiprocessing, re, sys, time
from pathlib import Path
from concurrent.futures import ProcessPoolExecutor
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
BEST = Path(f'{_G6_ROOT}/cache/sweep/best.tsv')
DECL = re.compile(r"^extern\b[^;{]*?\b(\w+)\s*\(")
SKIP = re.compile(r"^(__aeabi_|__rt_|_Zn[wa]|_Zd[la]|mem(cpy|set|move|cmp)$|str)")


def collect(job):
    """(where, [(ours name, extra count)], [(game draft name, missing count)], error)"""
    where, path = job
    try:
        import match, functable, calltax, objcache
        sym = match.marker_symbol(path, where)
        obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
        if not obj:
            return where, None, None, 'noobj'
        o = match.Object(Path(obj))
        image, addr, main = match.locate(where)
        func = o.function(sym, f"{main:08X}") if sym else None
        if func is None:
            return where, None, None, 'nofunc'
        code, relocs, thumb = o.body(func)
        if thumb:
            return where, None, None, 'thumb'
        module = image.name[:-4] if image.name.endswith('.cro') else image.name
        entry = functable.table().get(module, {}).get(main)
        tlen = image.translate_end(entry[0]) - addr if entry else 0
        if not 0 < tlen < 1 << 16:
            return where, None, None, 'nolen'
        G = collections.Counter(); M = collections.Counter(); nm = {}
        for off, g in calltax.game_calls(image, image.bytes(addr, tlen), addr):
            G[g[2] if g[0] == 'i' else g[1]] += 1
        for off, name, at in calltax.our_calls(image, code, relocs):
            k = at if at is not None else name
            M[k] += 1; nm.setdefault(k, name)
        ours = [(nm[k], v) for k, v in (M - G).items()]
        game = []
        for k, v in (G - M).items():
            if not isinstance(k, int) or k < 0 or k > 0x7FFFFFF:
                continue
            g = calltax.game_name(image, module, k)
            if g:
                game.append((g, v))
        return where, ours, game, None
    except Exception as e:
        return where, None, None, 'err ' + str(e)[:80]


def call_sites(text, name):
    """[(offset of the name, argument count)] of every call expression of NAME outside extern declarations"""
    out = []
    for m in re.finditer(r"\b%s\b(?=\s*\()" % re.escape(name), text):
        ls = text.rfind("\n", 0, m.start()) + 1
        le = text.find("\n", m.start())
        if DECL.match(text[ls:le if le >= 0 else len(text)]):
            continue
        if text[max(0, m.start() - 2):m.start()] in ("::", "->") or text[m.start() - 1:m.start()] == ".":
            continue
        i = text.index("(", m.end())
        depth, n, seen = 0, 0, False
        j = i
        while j < len(text):
            c = text[j]
            if c in "([{":
                depth += 1
            elif c in ")]}":
                depth -= 1
                if depth == 0:
                    break
            elif depth == 1:
                if c == ",":
                    n += 1
                elif not c.isspace():
                    seen = True
            if depth > 1:
                seen = True
            j += 1
        out.append((m.start(), n + 1 if seen else 0))
    return out


def rename(text, edits):
    """TEXT with [(offset, old, new)] applied; a new name without an extern gets a copy of the old one's"""
    lines = text.split("\n")
    decl = {}
    for i, l in enumerate(lines):
        m = DECL.match(l)
        if m:
            decl.setdefault(m.group(1), i)
    adds = {}
    for _, x, w in edits:
        if w in decl or w in adds:
            continue
        if x in decl:
            adds[w] = re.sub(r"\b%s\b" % re.escape(x), w, lines[decl[x]], count=1)
        else:
            return None
    for at, x, w in sorted(edits, reverse=True):
        if text[at:at + len(x)] != x:
            return None
        text = text[:at] + w + text[at + len(x):]
    if adds:
        lines = text.split("\n")
        first = min(i for i, l in enumerate(lines) if DECL.match(l))
        lines[first:first] = list(adds.values())
        text = "\n".join(lines)
    return text


def variants(text, own, ours, game, limit=6):
    """[(label, new text)]: exact fits first, the all-exact combination in front"""
    cands = []      # (rank, label, edits)
    for x, ex in ours:
        if x == own or SKIP.match(x):
            continue
        sites = call_sites(text, x)
        if not sites:
            continue
        groups = collections.defaultdict(list)
        for at, n in sites:
            groups[n].append(at)
        sets = [("argc%d" % n, ats) for n, ats in groups.items()]
        if len(groups) > 1:
            sets.append(("all", [at for at, _ in sites]))
        for y, my in game:
            if y == x:
                continue
            for tag, ats in sets:
                k = len(ats)
                # source sites and compiled calls differ a little (armcc merges equal tails, unrolls loops)
                if k > my + max(1, my // 3) or k > ex + max(1, ex // 3):
                    continue
                rank = 0 if (k == ex == my) else 1 if (k == ex or k == my) else 2 if (k <= my and k <= ex) else 3
                cands.append((rank, "%s[%s x%d]->%s" % (x, tag, k, y), [(at, x, y) for at in ats]))
    cands.sort(key=lambda c: (c[0], -len(c[2])))
    out, used_x, used_y, combo = [], set(), set(), []
    for rank, label, edits in cands:
        x, y = edits[0][1], edits[0][2]
        if rank == 0 and x not in used_x and y not in used_y:
            used_x.add(x); used_y.add(y); combo += edits
    seen = set()
    if combo and len(used_x) > 1:
        t = rename(text, combo)
        if t and t != text:
            out.append(("combo%d" % len(used_x), t)); seen.add(t)
    for rank, label, edits in cands:
        if len(out) >= limit:
            break
        t = rename(text, edits)
        if t and t != text and t not in seen:
            out.append((label, t)); seen.add(t)
    return out


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('--top', type=int, default=0)
    ap.add_argument('--all', action='store_true')
    ap.add_argument('--where', nargs='*', default=[])
    ap.add_argument('--max-variants', type=int, default=6)
    ap.add_argument('--offer', action='store_true')
    ap.add_argument('--offer-dir')
    ap.add_argument('--list', action='store_true', help='print the variants only, no judging')
    ap.add_argument('--out', default='')
    ap.add_argument('-j', type=int, default=4)
    a = ap.parse_args()
    import workscope, farclass, match, bestof
    T = [time.time()]

    def step(name):
        now = time.time()
        print('callswap: %-10s %6.1f s' % (name, now - T[0]), file=sys.stderr); T[0] = now
    rows = [r for r in csv.DictReader(open(BEST), delimiter='\t') if r['status'] == 'differ']
    if a.where:
        want = set(a.where)
        rows = [r for r in rows if r['where'] in want]
    else:
        rows = [r for r in rows if workscope.in_work_scope(r['where']) and int(r['aligned'] or 0) > 0]
        rows.sort(key=lambda r: -int(r['aligned']))
        if not a.all:
            rows = rows[:a.top or 300]
    best = {r['where']: r for r in rows}
    with ProcessPoolExecutor(a.j, mp_context=multiprocessing.get_context('fork'), initializer=farclass._init) as ex:
        got = list(ex.map(collect, [(r['where'], r['path']) for r in rows], chunksize=8))
    step('collect %d' % len(rows))
    items, labels = [], {}
    for w, ours, game, err in got:
        if err or not ours or not game:
            continue
        path = best[w]['path']
        text = Path(path).read_text(encoding='utf-8', errors='replace')
        sym = match.marker_symbol(path, w)
        for label, t in variants(text, sym, ours, game, a.max_variants):
            items.append((w, sym, t)); labels[(w, t)] = label
    nrows = len({it[0] for it in items})
    step('variants %d/%d rows' % (len(items), nrows))
    if a.list:
        for w, sym, t in items:
            print(w, best[w]['aligned'], labels[(w, t)])
        return
    if a.offer_dir:
        bestof.OFFER_DIR[0] = a.offer_dir
    res = bestof.judge_pool(items, tag='callswap', workers=a.j if not a.offer_dir else None)
    step('judge')
    byrow = collections.defaultdict(list)
    for it, r in zip(items, res):
        if r and r[1] in ('differ', 'match', 'match?'):
            byrow[it[0]].append(r)
    import calltax
    old_seq = {}
    closer = calls = worse = 0; gain_al = gain_w = gain_calls = 0
    lines, offers = [], []
    for w, rs in sorted(byrow.items()):
        old_al, old_w = int(best[w]['aligned'] or 0), int(best[w]['diffs'] or 0)

        def al_of(r):       # judge() leaves the aligned distance in bestof.ALIGNED (worse game)
            v = bestof.ALIGNED.get((r[0], bestof._key(r[4])))
            return v if v is not None and v >= 0 else -1
        ok = [r for r in rs if 0 <= al_of(r) <= old_al and r[2] <= old_w]
        if not ok:
            worse += 1
            lines.append('%s\tworse\taligned %d\twords %d\t-' % (w, old_al, old_w))
            continue
        # the callee sequence against the game's: the evidence that a rename is right (aligned and words mostly tie)
        if w not in old_seq:
            try:
                old_seq[w] = calltax.call_seqs(w, best[w]['path'])
            except Exception:
                old_seq[w] = None
        scored = []
        for r in ok:
            d = Path(f'{_G6_ROOT}/tmp/calleetie'); d.mkdir(parents=True, exist_ok=True)
            p = d / ('%s_%s.cpp' % (re.sub(r'\W', '_', w), bestof._key(r[4])))
            if not p.exists():
                p.write_text(r[4], encoding='utf-8', newline='\n')
            try:
                s = calltax.call_seqs(w, str(p))
            except Exception:
                s = None
            if not s or not old_seq[w]:
                continue
            g, mo = old_seq[w]
            if calltax.calls_closer(g, mo, s[1]) or al_of(r) < old_al:
                scored.append((al_of(r), -calltax.call_lcs(g, s[1])[0], r[2], r))
        if not scored:
            worse += 1
            lines.append('%s\tnocloser\taligned %d\twords %d\t-' % (w, old_al, old_w))
            continue
        al, neg, wd, r = min(scored, key=lambda x: x[:3])
        g, mo = old_seq[w]
        m0 = calltax.call_lcs(g, mo)[0]
        offers.append(r)
        if al < old_al:
            closer += 1; gain_al += old_al - al
        calls += 1; gain_calls += -neg - m0; gain_w += old_w - wd
        lines.append('%s\tcloser\taligned %d -> %d\twords %d -> %d\tcalls in order %d -> %d of %d\t%s'
                     % (w, old_al, al, old_w, wd, m0, -neg, len(g), labels.get((w, r[4]), '?')))
    step('callseq')
    for l in lines:
        print(l)
    if a.out:
        Path(a.out).write_text('\n'.join(lines) + '\n')
    kept = 0
    if (a.offer or a.offer_dir) and offers:
        kept = bestof.offer(offers, 'callfix')
        step('offer')
        print('callswap: bestof reasons %s' % dict(bestof.REASONS), file=sys.stderr)
    print('callswap: %d rows with variants, %d judged rows: callee-closer %d (calls in order +%d, words %+d; aligned closer %d rows -%d), no gain %d, kept %d'
          % (nrows, len(byrow), calls, gain_calls, -gain_w, closer, gain_al, worse, kept), file=sys.stderr)


if __name__ == '__main__':
    main()
