"""stacklay.py (g6t743): what was measured about armcc 4.1 b1049 stack-object placement, as a predictor and a checker.

MEASURED with the real compiler (harness $G6_ROOT/tmp/g6t743/lay.py, 20 ms per 300-function file):
 1 objects that are only referenced BY ADDRESS (out-arguments, by-reference arguments, this) are placed above the
   outgoing-argument area in DESCENDING weight, weight = (number of address materialisations in the final code)
   x (sizeof rounded up to 4, + 4); first fit from sp upward (a later, smaller object fills an alignment hole);
   alignment 8 when sizeof is a multiple of 8 (word arrays and char[16] too), else 4; equal weights keep
   DECLARATION order.  1,024-function 2-object grid: exact; 900 random functions with 2-6 objects (3 seeds, with and
   without a value kept in r4): 900 whole layouts exact (first_fit below; $G6_ROOT/tmp/g6t743/rnd.py SEED N addr).
 2 the count is taken on the final code: 'T *p = &obj' kept in a register is ONE reference however often p is used;
   a loop does not multiply; a reference alias (T &r = obj) reads as direct accesses.
 3 spilled registers get slots in the same ordering (a 4-byte slot weighs 8 per load/store).
 4 ONE object with direct field loads/stores among address-only objects: each access adds (bytes rounded to 4) + 4,
   exact (e19.py).  TWO objects that both have direct accesses in one expression form a group: the group stays
   below an address-only object r until w(r) > 4 x max(group weights), and inside the group an object with one
   read goes before one with two or three; a call result added to a field read (ext(t + a.w[1])) makes the same
   4x for a single object and leaves 8 unused bytes at sp+0.  Direct STORES of plain values to two objects make
   no group (e20.py), but stores of computed values (o.w[1] = p + 50) again move objects and leave a 4-byte hole.
   NOT predicted: random functions with field reads 40%, with field stores 72% (weights from the machine code).
 5 objects of disjoint block scopes (sibling { } blocks, if/else arms, the locals of two inlined calls of one
   helper) share one slot, and a shared object then counts about a QUARTER (r goes below a shared a when
   4 x w(r) >= w(a)); a block without a sibling block is the same as function scope.  With 3+ objects the result
   is not a plain sort (tables: e7.py e10.py e11.py e12.py in $G6_ROOT/tmp/g6t743): NOT predicted.
 So: there is no declaration order that 'reproduces the game frame' in general. Declaration order only decides ties;
 the offsets follow from the references in the generated code and from the block scopes.  On the game the code-only
 check below holds for 59% of adjacent object pairs (105 frame-cause rows), on our own drafts 66%.

Use:  stacklay.py WHERE [WHERE=FILE ...]   game frame vs ours: objects, weights; '<' marks an object heavier than
                                            the one below it (candidate shared slot / helper local, see 5)
      stacklay.py --val FILE               the same check over a where list (first column)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, re, csv
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

ACC = {'ldr': 4, 'str': 4, 'ldrb': 1, 'strb': 1, 'ldrh': 2, 'strh': 2, 'ldrsb': 1, 'ldrsh': 2, 'ldrd': 8, 'strd': 8}
COND = r'(?:eq|ne|cs|hs|cc|lo|mi|pl|vs|vc|hi|ls|ge|lt|gt|le|al)?'


def refs(texts):
    """[(kind, offset, bytes)] of the sp references of a function body; kind 'a' address, 'l' load, 's' store.
    returns (frame, refs). Offsets are relative to sp after the prologue's sub sp."""
    frame, out, seen_sub = 0, [], False
    for t in texts:
        t = t.strip().lower()
        m = re.match(r'sub' + COND + r'\s+sp, sp, #(0x[0-9a-f]+|\d+)', t)
        if m and not seen_sub:
            frame, seen_sub = int(m.group(1), 0), True
            continue
        m = re.match(r'(?:mov|cpy)' + COND + r'\s+(\w+), sp$', t)
        if m and m.group(1) not in ('sp', 'fp', 'r11', 'ip'):
            out.append(('a', 0, 0)); continue
        m = re.match(r'add' + COND + r'\s+(\w+), sp, #(0x[0-9a-f]+|\d+)', t)
        if m and m.group(1) != 'sp':
            out.append(('a', int(m.group(2), 0), 0)); continue
        m = re.match(r'(v?(?:ldr|str)[bhd]?|ldrs[bh]|strd|ldrd)' + COND + r'(?:\.\w+)?\s+(\w+)(?:, \w+)?, \[sp(?:, #(0x[0-9a-f]+|\d+))?\]', t)
        if m:
            op, reg, k = m.group(1), m.group(2), int(m.group(3) or '0', 0)
            if op.startswith('v'):
                n = 8 if reg.startswith('d') else 4
                op = op[1:]
            else:
                n = ACC.get(op, 4)
            out.append(('s' if op.startswith('str') else 'l', k, n))
    return frame, out


def objects(texts):
    """split the frame into objects from the code alone: every address-taken offset starts an object that runs to the
    next address-taken offset; directly accessed offsets below the first address or not covered are scalars of their
    own. A direct access between two address-taken starts counts as a field of the lower one (cannot be told apart
    from a scalar slot without types: the checker's known noise). Returns (frame, [dict(off,size,addr,direct,weight,stores,loads)])."""
    frame, rs = refs(texts)
    starts = sorted({k for kind, k, n in rs if kind == 'a'})
    direct = sorted({k for kind, k, n in rs if kind != 'a'})
    cuts = set(starts)
    first = starts[0] if starts else frame + 1
    for k in direct:
        if k < first:
            cuts.add(k)
    cuts = sorted(cuts)
    objs = []
    for i, k in enumerate(cuts):
        end = cuts[i + 1] if i + 1 < len(cuts) else max(frame - (frame % 8 and 4), k + 4)
        objs.append(dict(off=k, size=end - k, addr=0, direct=0, weight=0, stores=0, loads=0, taken=k in starts))
    def find(k):
        for o in reversed(objs):
            if o['off'] <= k:
                return o
        return None
    for kind, k, n in rs:
        o = find(k)
        if not o:
            continue
        if kind == 'a':
            o['addr'] += 1; o['weight'] += o['size'] + 4
        else:
            o['direct'] += 1; o['weight'] += (n + 3) // 4 * 4 + 4
            o['stores' if kind == 's' else 'loads'] += 1
    return frame, objs


def outargs(objs):
    """leading never-address-taken store-only slots are the outgoing-argument area (always at sp+0 upward)."""
    n = 0
    for o in objs:
        if o['taken'] or o['loads']:
            break
        n += 1
    return n


def check(texts):
    """rule check on one body: (n objects above out-args, ordered pairs ok, pairs, exact): adjacent objects must have
    non-increasing weight with rising offset."""
    frame, objs = objects(texts)
    body = objs[outargs(objs):]
    pairs = list(zip(body, body[1:]))
    ok = sum(1 for a, b in pairs if a['weight'] >= b['weight'])
    return dict(frame=frame, n=len(body), ok=ok, pairs=len(pairs), exact=ok == len(pairs), objs=objs)


def align_of(size):
    """measured: a multiple of 8 bytes is placed 8-aligned (also plain word arrays), anything else 4-aligned"""
    return 8 if size >= 8 and size % 8 == 0 else 4


def first_fit(items):
    """the predictor. items = [(name, size, align, weight, conflicts or None)] in declaration order; conflicts = set of
    names the object may NOT overlap (None = everything). Returns {name: offset} (relative to the end of the
    outgoing-argument area)."""
    order = sorted(range(len(items)), key=lambda i: (-items[i][3], i))
    placed, out = [], {}
    for i in order:
        name, size, align, w, conf = items[i]
        off = 0
        while True:
            off = (off + align - 1) // align * align
            clash = [(o, s) for (n, o, s) in placed if (conf is None or n in conf) and o < off + size and off < o + s]
            if not clash:
                break
            off = max(o + s for o, s in clash)
        placed.append((name, off, size)); out[name] = off
    return out


def show(where, path=None):
    import farclass, match, functable, objcache, aligned
    best = {r['where']: r for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv'), delimiter='\t')}
    path = path or best[where]['path']
    gl, ml = lines(where, path)
    for tag, L in (('GAME', gl), ('OURS', ml)):
        c = check([t for _, t, _ in L])
        print('%s %s frame %#x objects %d rule pairs %d/%d' % (tag, where, c['frame'], c['n'], c['ok'], c['pairs']))
        prev = None
        for o in c['objs']:
            print('   sp+%#05x size %#05x addr %2d direct %2d (st %d ld %d) weight %5d %s%s' % (
                o['off'], o['size'], o['addr'], o['direct'], o['stores'], o['loads'], o['weight'], '' if o['taken'] else 'scalar',
                ' <' if prev is not None and o['weight'] > prev else ''))
            prev = o['weight']


def lines(where, path):
    import farclass, match, functable, objcache, aligned
    sym = match.marker_symbol(path, where)
    obj = (objcache.build([str(path)], log=False).get(str(path)) or (None,))[0]
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith('.cro') else image.name
    entry = functable.table().get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    thumb = bool(main & 1)
    ml = []
    if obj:
        o = match.Object(Path(obj))
        func = o.function(sym, f'{main:08X}')
        code, relocs, thumb = o.body(func)
        lcode, n = aligned.linked(image, addr, code, relocs, thumb)
        ml = farclass.items(match.disasm(lcode, addr, thumb), addr, thumb)
    gl = farclass.items(match.disasm(image.bytes(addr, tlen), addr, thumb), addr, thumb)
    return gl, ml


def validate(wheres):
    best = {r['where']: r for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv'), delimiter='\t')}
    tot = {'GAME': [0, 0, 0, 0], 'OURS': [0, 0, 0, 0]}
    for w in wheres:
        if w not in best:
            continue
        try:
            gl, ml = lines(w, best[w]['path'])
        except Exception as e:   # noqa
            print(w, 'error', str(e)[:80]); continue
        row = [w]
        for tag, L in (('GAME', gl), ('OURS', ml)):
            c = check([t for _, t, _ in L])
            row += ['%#x' % c['frame'], c['n'], '%d/%d' % (c['ok'], c['pairs'])]
            if c['n'] >= 2:
                t = tot[tag]; t[0] += 1; t[1] += c['exact']; t[2] += c['ok']; t[3] += c['pairs']
        print('\t'.join(map(str, row)))
    for tag, t in tot.items():
        print('%s rows with >=2 objects %d, whole order as predicted %d (%.0f%%), adjacent pairs %d/%d (%.0f%%)' % (
            tag, t[0], t[1], 100.0 * t[1] / max(t[0], 1), t[2], t[3], 100.0 * t[2] / max(t[3], 1)))


if __name__ == '__main__':
    a = sys.argv[1:]
    if a and a[0] == '--val':
        validate([l.split('\t')[0].strip() for l in open(a[1]) if l.strip()])
    else:
        for w in a:
            w, _, p = w.partition('=')
            show(w, p or None)
