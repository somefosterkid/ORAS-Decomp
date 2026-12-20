#!/usr/bin/env python3
"""Rewrite drafted single-bit flag tests into nw::ut::CheckFlag (g6t897).

The game tests flags with mov rX,#mask; bics rX,rX,value (CheckFlag taking const T& arguments); drafts written as
!(K & ~E), (K & ~E) == 0 or (~E & K) == 0 compile to tst instead. This rewrites those sites in best.tsv drafts and
writes one candidate per row for hand_judge / bestof.

With --game only sites whose mask the game's own body tests with mov #mask / bics are rewritten, and the plain forms
(E & K) == 0, (E & K) != 0, !(E & K) and if (E & K) are rewritten too (game-anchored: a tst in the game stays a tst).

usage: checkflag_fix.py OUTDIR [--where W ...] [--scope game,lib-nw] [--game]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, csv, os, re, sys, time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
BEST = f'{_G6_ROOT}/cache/sweep/best.tsv'
INCLUDE = '#include "nw_ut_Flag_g6t897.h"'
CONST = r'(0x[0-9A-Fa-f]+|\d+)[uU]?'


def match_paren(s, i):
    """index of the paren closing the one at s[i]"""
    depth = 0
    for j in range(i, len(s)):
        if s[j] == '(':
            depth += 1
        elif s[j] == ')':
            depth -= 1
            if depth == 0:
                return j
    return -1


def single_bit(k):
    v = int(k, 0)
    return v != 0 and (v & (v - 1)) == 0


MOVRE = re.compile(r'mov (r\d+|sb|sl|fp|ip|lr), #(0x[0-9a-f]+|\d+)$')


def game_masks(where, ft=None):
    """masks the game's body tests as mov rX,#mask; bics rY,rX,rZ (CheckFlag: every bit of mask set)"""
    sys.path.insert(0, os.path.dirname(HERE))
    import match, functable
    ft = ft or functable.table()
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith('.cro') else image.name
    entry = ft.get(module, {}).get(main)
    tlen = image.translate_end(entry[0]) - addr
    ins = match.disasm(image.bytes(addr, tlen), addr, False)
    txt = [ins[k] for k in sorted(ins)]
    masks = set()
    for i, t in enumerate(txt):
        m = MOVRE.search(t)
        if not m:
            continue
        v = int(m.group(2), 0)
        if v == 0:
            continue
        for u in txt[i + 1:i + 4]:
            if u.startswith('bics') and (' ' + m.group(1) + ',') in u:
                masks.add(v)
                break
    return masks


ANDRE = re.compile(r'^and (r\d+|sb|sl|fp|ip|lr), (r\d+|sb|sl|fp|ip|lr), #(0x[0-9a-f]+|\d+)$')


def game_shift_masks(where, ft=None):
    """one-bit masks the game's body tests as and rX,rY,#K; lsrs rX,rX,#log2(K) (nw::ut::IsFlagBitOn)"""
    sys.path.insert(0, os.path.dirname(HERE))
    import match, functable
    ft = ft or functable.table()
    image, addr, main = match.locate(where)
    module = image.name[:-4] if image.name.endswith('.cro') else image.name
    entry = ft.get(module, {}).get(main)
    ins = match.disasm(image.bytes(addr, image.translate_end(entry[0]) - addr), addr, False)
    txt = [ins[k] for k in sorted(ins)]
    out = set()
    for i, t in enumerate(txt[:-1]):
        m = ANDRE.match(t)
        if not m:
            continue
        v = int(m.group(3), 0)
        if v < 2 or v & (v - 1):
            continue
        if txt[i + 1] == 'lsrs %s, %s, #%d' % (m.group(1), m.group(1), v.bit_length() - 1):
            out.add(v)
    return out


def open_paren(s, j):
    """index of the paren opening the one closing at s[j]"""
    depth = 0
    for i in range(j, -1, -1):
        if s[i] == ')':
            depth += 1
        elif s[i] == '(':
            depth -= 1
            if depth == 0:
                return i
    return -1


def top_level_simple(e):
    """E has no top-level operator binding looser than & (so (E & K) is a plain test of E)"""
    depth = 0
    for i, c in enumerate(e):
        if c in '([':
            depth += 1
        elif c in ')]':
            depth -= 1
        elif depth == 0 and (c in '?,|=<>&^' or e[i:i + 2] in ('&&', '||')):
            if c in '<>' and e[i - 1:i + 1] == '->' or e[i:i + 2] == '->':
                continue
            return False
    return depth == 0 and e.strip() != ''


def strip_parens(e):
    """e with every parenthesised part removed (to find top-level spaces = binary operators)"""
    out, depth = [], 0
    for c in e:
        if c == '(':
            depth += 1
        elif c == ')':
            depth -= 1
        elif depth == 0:
            out.append(c)
    return ''.join(out)


def flip(a, b):
    """combine two optional '!' prefixes"""
    return '' if a == b else (a or b)


def plain_sites(src, pos):
    """next (o, close, E, K text) of an (E & K) or (K & ~X) parenthesised test at or after pos, else None"""
    p1 = re.compile(r' & ' + CONST + r'\)')
    p2 = re.compile(r'\(' + CONST + r' & ~')
    m1, m2 = p1.search(src, pos), p2.search(src, pos)
    if m2 and (not m1 or m2.start() < m1.start()):
        close_i = match_paren(src, m2.start())
        if close_i < 0:
            return m2.end(), None
        return m2.end(), (m2.start(), close_i, '~' + src[m2.end():close_i], m2.group(1))
    if m1:
        close_i = m1.end() - 1
        o = open_paren(src, close_i)
        if o < 0:
            return m1.end(), None
        return m1.end(), (o, close_i, src[o + 1:m1.start()], m1.group(1))
    return None, None


def rewrite_plain(src, masks, shift=False):
    """(E & K) == 0 / != 0 / !(E & K) / if (E & K) / && (E & K) for one-bit K in masks, and the same tests of
    (~X & K) and (K & ~X) for any K in masks (all bits of K set in X); returns (src, n)"""
    n, pos = 0, 0
    while True:
        nxt, site = plain_sites(src, pos)
        if nxt is None:
            break
        pos = nxt
        if site is None:
            continue
        o, close_i, e, ktext = site
        k = int(ktext, 0)
        e = e.strip()
        if k not in masks or not top_level_simple(e):
            continue
        neg = ''
        if shift:                      # and/lsrs test: IsFlagBitOn, one bit, no inverted forms
            if e.startswith('~') or k & (k - 1):
                continue
            call = 'nw::ut::IsFlagBitOn<u32>(%s, %sU, %dU)' % (e, ktext, k.bit_length() - 1)
            tail = src[close_i + 1:close_i + 6]
            after = src[close_i + 1:close_i + 4]
            if src[o - 1:o] == '!':
                start, end, new = o - 1, close_i + 1, '!' + call
            elif tail == ' == 0':
                start, end, new = o, close_i + 6, '!' + call
            elif tail == ' != 0':
                start, end, new = o, close_i + 6, call
            elif src[max(0, o - 3):o] in ('if ', 'le ') and (after[:2] in (' {', ')\n') or after[:1] in ('\n', ')') or after == ' go'):
                start, end, new = o + 1, close_i, call
            else:
                continue
            src = src[:start] + new + src[end:]
            n += 1
            pos = start + len(new)
            continue
        full = re.match(r' (==|!=) ' + CONST + r'(?![\w.])', src[close_i + 1:close_i + 30])
        if full and int(full.group(2), 0) == k and not e.startswith('~'):     # (E & K) == K: all bits of K set
            call = 'nw::ut::CheckFlag<u32>(%s, %sU)' % (e, ktext)
            new = call if full.group(1) == '==' else '!' + call
            src = src[:o] + new + src[close_i + 1 + full.end():]
            n += 1
            pos = o + len(new)
            continue
        if e.startswith('~') and ' ' not in strip_parens(e[1:]):     # (~X & K): every bit of K set in X, inverted
            e, neg = e[1:], '!'
        elif k & (k - 1):                                            # (E & K) with several bits is not CheckFlag
            continue
        call = 'nw::ut::CheckFlag<u32>(%s, %sU)' % (e, ktext)
        tail = src[close_i + 1:close_i + 6]
        after = src[close_i + 1:close_i + 4]
        if src[o - 1:o] == '!':
            start, end, new = o - 1, close_i + 1, flip('!', neg) + call
        elif tail == ' == 0':
            start, end, new = o, close_i + 6, flip('!', neg) + call
        elif tail == ' != 0':
            start, end, new = o, close_i + 6, neg + call
        elif (src[max(0, o - 3):o] in ('if ', 'le ', '&& ', '|| ') and
              (after[:2] in (' {', ')\n') or after[:1] in ('\n', ')') or after in (' &&', ' ||', ' go')) or
              src[o - 1:o] == '(' and src[max(0, o - 4):o] in ('if (', 'le (') and after in (' &&', ' ||')):
            start, end, new = o + 1, close_i, neg + call
        else:
            continue
        src = src[:start] + new + src[end:]
        n += 1
        pos = start + len(new)
    return src, n


VALUE = re.compile(r'^(\s*)(\w+) = (?:\([\w\s\*]+\) )?(\(?)' + CONST + r' & ~(.+);\n(\s*)if \(\2 (!=|==) 0\)', re.M)
CALL = re.compile(r'\b(?!M2C_FIELD\b)[A-Za-z_]\w*\s*\(')


def rewrite_value(src, masks):
    """m2c's V = K & ~E; if (V != 0) pair: the test becomes !CheckFlag(E, K) (V stays for any later use; E is
    re-read, so only an E without calls); returns (src, n)"""
    n = 0

    def sub(m):
        nonlocal n
        k, e = m.group(4), m.group(5)
        if m.group(3):
            if not e.endswith(')'):
                return m.group(0)
            e = e[:-1]
        if int(k, 0) not in masks or CALL.search(e) or e.count('(') != e.count(')'):
            return m.group(0)
        n += 1
        neg = '!' if m.group(7) == '!=' else ''
        head = m.group(0)[:m.group(0).index('\n') + 1]
        return head + '%sif (%snw::ut::CheckFlag<u32>(%s, %sU))' % (m.group(6), neg, e, k)
    return VALUE.sub(sub, src), n


def ok_mask(k, masks):
    """K of a !(K & ~E) / (K & ~E) == 0 form (= CheckFlag(E, K) for any K): a single bit, or any mask the game tests"""
    if masks is None:
        return single_bit(k)
    return int(k, 0) in masks


def rewrite(src, masks=None, shift_masks=None):
    """returns (new source, sites rewritten)"""
    out, n, pos = [], 0, 0
    # form 1: !(K & ~E)
    pat = re.compile(r'!\(' + CONST + r' & ~')
    while True:
        m = pat.search(src, pos)
        if not m:
            break
        open_i = m.start() + 1
        close_i = match_paren(src, open_i)
        if close_i < 0 or not ok_mask(m.group(1), masks):
            out.append(src[pos:m.end()])
            pos = m.end()
            continue
        expr = src[m.end():close_i].strip()
        out.append(src[pos:m.start()])
        out.append('nw::ut::CheckFlag<u32>(%s, %sU)' % (expr, m.group(1)))
        n += 1
        pos = close_i + 1
    out.append(src[pos:])
    src = ''.join(out)
    # forms 2/3: (K & ~E) == 0 and (~E & K) == 0 with a simple E
    simple = r'([A-Za-z_][\w\.\->\[\]]*|\([^()]*\))'
    for p in (re.compile(r'\(' + CONST + r' & ~' + simple + r'\) == 0'),
              re.compile(r'\(~' + simple + r' & ' + CONST + r'\) == 0')):
        def sub(m):
            k, e = (m.group(1), m.group(2)) if m.group(1)[0].isdigit() else (m.group(2), m.group(1))
            if not ok_mask(k, masks):
                return m.group(0)
            return 'nw::ut::CheckFlag<u32>(%s, %sU)' % (e, k)
        src, k = p.subn(sub, src)
        n += k
    if masks:
        src, k = rewrite_plain(src, masks)
        n += k
        src, k = rewrite_value(src, masks)
        n += k
    if shift_masks:
        src, k = rewrite_plain(src, set(shift_masks) - set(masks or ()), shift=True)
        n += k
    if n and INCLUDE not in src:
        if '#include "types.h"\n' in src:
            src = src.replace('#include "types.h"\n', '#include "types.h"\n' + INCLUDE + '\n', 1)
        else:       # a draft still being made (draftrules): its includes come later
            src = INCLUDE + '\n' + src
    return src, n


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument('outdir')
    ap.add_argument('--where', nargs='*')
    ap.add_argument('--scope', default='game,lib-nw')
    ap.add_argument('--game', action='store_true', help="rewrite only masks the game tests with mov/bics")
    a = ap.parse_args()
    t0 = time.time()
    import workscope
    cls = workscope.classes(os.path.dirname(os.path.dirname(HERE)))
    scope = set(a.scope.split(','))
    want = set(a.where or [])
    ft = None
    if a.game:
        sys.path.insert(0, os.path.dirname(HERE))
        import functable
        ft = functable.table()
    os.makedirs(a.outdir, exist_ok=True)
    rows = sites = 0
    with open(os.path.join(a.outdir, 'list.tsv'), 'w') as lst:
        for r in csv.DictReader(open(BEST), delimiter='\t'):
            if want and r['where'] not in want:
                continue
            if r['status'] == 'match' or cls.get(workscope.canon(r['where'])) not in scope:
                continue
            try:
                src = open(r['path']).read()
            except OSError:
                continue
            masks = shifts = None
            if a.game:
                try:
                    masks = game_masks(r['where'], ft)
                    shifts = game_shift_masks(r['where'], ft)
                except Exception:
                    masks = shifts = set()
                if not masks and not shifts:
                    continue
            new, n = rewrite(src, masks, shifts)
            if not n:
                continue
            p = os.path.join(a.outdir, r['where'] + '.cpp')
            open(p, 'w').write(new)
            lst.write('%s\t%s\t%d\t%s\t%s\n' % (r['where'], p, n, r['diffs'], r['aligned']))
            rows += 1
            sites += n
    print('checkflag_fix: %d rows, %d sites -> %s (%.1f s)' % (rows, sites, a.outdir, time.time() - t0))


if __name__ == '__main__':
    main()
