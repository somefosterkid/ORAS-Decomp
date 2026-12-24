"""playbook.py WHERE [--diff FILE|-]: print the docs/playbook cause file(s) for a row.
Cause comes from reports/failcause/fc*.tsv (main_cause/main + second); when the row is
unlisted, or --diff is given, simple signals of a game-vs-ours asm diff add guesses.
  python3 -I tools/g6/playbook.py 0x0035AAF4
  python3 -I tools/g6/playbook.py DllField:0x00019E20 --diff d.txt
g6t1047: every row also gets the top 1-3 cause files from its CURRENT game-vs-ours asm (fm_show.py of the kept draft,
or --file DRAFT), each with the signal lines that chose it (frame size, call counts, copies, widths, literals, branch
and VFP order, register-only lines, m2c/Ghidra artefacts in the draft text). --nodiff skips that.
  python3 -I tools/g6/playbook.py DllField:0x0007C8F0 [--file draft.cpp]"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, glob, re, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
PLAY = ROOT / 'docs' / 'playbook'
FC_DIRS = [ROOT / 'reports' / 'failcause', Path(f'{_G6_ROOT}/reports/failcause')]
NAMES = {'A': 'A_stack_layout', 'B': 'B_registers', 'C': 'C_block_loop_form', 'D': 'D_scheduling',
         'E': 'E_types_class_layout', 'F': 'F_prototype_params', 'G': 'G_drafter_bug',
         'H': 'H_span_function_table', 'I': 'I_guard_refusal', 'J': 'J_inline_vs_call',
         'K': 'K_constants_pool', 'L': 'L_other'}
# (regex over the diff text, cause): first line counts, one hit is enough
SIGNALS = [
    (r'GAME VERDICT', 'I'),
    (r'ldrex|strex|CARRY4|M2C_FIELD\(&sp|#167|#278', 'G'),
    (r'\bpush\s+\{r0,\s*r1,\s*r2,\s*r3|\bsub\s+sp,\s*sp', 'A'),
    (r'vldmia|vstmia|\bldm\w*\s|\bstm\w*\s|sxtb|ldrsb', 'E'),
    (r'\bpop\s+\{[^}]*pc\}.*\bb\s|tail call|\bblx?\s', 'F'),
    (r'cmp\s+\w+,\s*#0x3f800000|ldr\s+\w+,\s*\[pc', 'K'),
    (r'\bb(?:eq|ne|hi|lo|hs|ls|ge|lt|gt|le)?\s+[0-9a-fx]+', 'C'),
    (r'vmul|vadd|vsub|vldr', 'D'),
]


def norm(where):
    """0x0035AAF4 and Mod:0x0035AAF4 keys are compared on the lowercase hex value + module"""
    w = where.strip()
    mod = ''
    if ':' in w:
        mod, w = w.split(':', 1)
    try:
        return mod, int(w, 16)
    except ValueError:
        return mod, None


def load_fc(dirs=None):
    rows = []
    for d in (dirs or FC_DIRS):
        for f in sorted(glob.glob(str(Path(d) / 'fc*.tsv'))):
            with open(f, newline='') as fh:
                for r in csv.DictReader(fh, delimiter='\t'):
                    r['main'] = r.get('main_cause') or r.get('main') or ''
                    r['second'] = r.get('second_cause') or r.get('second') or ''
                    rows.append(r)
        if rows:
            break
    return rows


def lookup(where, rows):
    mod, v = norm(where)
    out = []
    for r in rows:
        m2, v2 = norm(r['where'])
        if v2 is not None and v2 == v and (not mod or not m2 or m2 == mod):
            out.append(r)
    return out


def signals(text):
    """causes suggested by a diff text, in signal order, no duplicates"""
    seen = []
    for rx, c in SIGNALS:
        if re.search(rx, text, re.I | re.S) and c not in seen:
            seen.append(c)
    return seen


def causes_for(where, rows, diff=''):
    out = []
    for r in lookup(where, rows):
        for c in (r['main'], r['second']):
            c = (c or '').strip()[:1]
            if c in NAMES and c not in out:
                out.append(c)
    if diff:
        for c in signals(diff):
            if c not in out:
                out.append(c)
    return out


# ---- g6t1047: classify ANY row from its current game-vs-ours asm (fm_show.py), not only the 132 census rows ----
ROW = re.compile(r'^([0-9A-F]{8})\t([^\t]*)\t(.*)$')
REGS = re.compile(r'\b(?:r\d+|ip|lr|sp|fp|sl|sb|s\d+|d\d+)\b')
FRAME = re.compile(r'^sub\s+sp,\s*sp,\s*#(0x[0-9a-f]+|\d+)')
PCLIT = re.compile(r'^v?ldr\w*\s+[^,]+,\s*\[pc')
VFPM = re.compile(r'^v(?:mul|add|sub|div|mla|mls|nmul|neg|abs|sqrt|cvt|ldr|str)')
COPY = re.compile(r'^(?:vldm|vstm|ldm(?!.*pc)|stm)\w*\s')
EXT = re.compile(r'^(?:sxt|uxt)[bh]|^ldrs[bh]|^ldr[bh]|^str[bh]')
CALL = re.compile(r'^blx?\s')
BR = re.compile(r'^b(?:eq|ne|hi|lo|hs|ls|ge|lt|gt|le|mi|pl|cc|cs|vs|vc)?\s')
TEXT_G = [(re.compile(p), why) for p, why in (
    (r'M2C_FIELD\(&sp|\bsp[0-9A-Fa-f]+\b', 'm2c spNN stack slots in the draft'),
    (r'\buninit_\w+|\bunused_g6', 'm2c uninit_/unused_g6 placeholders (missing float/real params)'),
    (r'CARRY4|ldrex|M2C_ERROR|#167|#278', 'drafter artefact (CARRY4/M2C_ERROR)'),
    (r'\(\.\.\.\)', 'Ghidra (...) prototypes hide arity / float / stack args'))]


def fm_rows(where, path=None, timeout=120):
    """[(addr, game asm, our asm)] and the draft text from fm_show.py (the kept draft, or PATH)"""
    import subprocess
    arg = where + ('=' + str(path) if path else '')
    import os
    r = subprocess.run([sys.executable, '-I', str(HERE / 'fm_show.py'), arg], capture_output=True, text=True,
                       timeout=timeout, cwd=str(ROOT), env=dict(os.environ, FM_TSV='1'))
    rows, text, past = [], [], False
    for ln in r.stdout.splitlines():
        m = ROW.match(ln) if not past else None
        if m:
            rows.append((m.group(1), m.group(2).split(';')[0].strip(), m.group(3).split(';')[0].strip()))
        elif rows:
            past = True
            text.append(ln)
    return rows, '\n'.join(text), r.stdout


def _op(s):
    return s.split(' ', 1)[0] if s else ''


def classify(rows, text=''):
    """[(cause, score, [signal lines])] best first, from game-vs-ours rows (fm_rows) and the draft TEXT"""
    g = [a for _, a, _ in rows if a]
    o = [b for _, _, b in rows if b]
    sc, why = {}, {}

    def hit(c, s, line):
        sc[c] = sc.get(c, 0) + s
        if len(why.setdefault(c, [])) < 3:
            why[c].append(line)
    if not g or not o:
        return []
    ng, no = len(g), len(o)
    if no > 1.5 * ng or ng > 1.5 * no:
        hit('H' if min(ng, no) < 8 else 'J', 3, 'length: game %d words, ours %d' % (ng, no))
    fg = [FRAME.match(x).group(1) for x in g if FRAME.match(x)]
    fo = [FRAME.match(x).group(1) for x in o if FRAME.match(x)]
    if fg != fo:
        d = abs(sum(int(x, 0) for x in fg) - sum(int(x, 0) for x in fo))
        hit('A', 5 + min(d // 32, 4), 'frame: game sub sp %s, ours %s' % (fg or '-', fo or '-'))
    pg = next((x for x in g if x.startswith('push')), '')
    po = next((x for x in o if x.startswith('push')), '')
    if re.search(r'\{r0', pg) != re.search(r'\{r0', po):
        hit('F', 5, 'entry: game "%s" ours "%s" (homed argument registers)' % (pg, po))
    elif pg != po:
        hit('B', 2, 'push list: game "%s" ours "%s"' % (pg, po))
    cg, co = sum(1 for x in g if CALL.match(x)), sum(1 for x in o if CALL.match(x))
    if cg != co:
        hit('J', 5, 'calls: game %d bl/blx, ours %d' % (cg, co))
    lo, hi = int(rows[0][0], 16), int(rows[-1][0], 16) + 4

    def tail(x):        # an unconditional b out of the function (a tail call), not a jump back into it
        m = re.match(r'b\s+#(0x[0-9a-f]+)', x)
        return bool(m) and not lo <= int(m.group(1), 16) < hi
    if g[-1:] and o[-1:] and tail(g[-1]) != tail(o[-1]):
        hit('F', 4, 'tail: game ends "%s", ours "%s"' % (g[-1], o[-1]))
    for name, rx, c, w in (('vldm/vstm/ldm/stm copies', COPY, 'E', 3), ('ldrb/ldrh/sxt width ops', EXT, 'E', 2),
                           ('pc-relative literals', PCLIT, 'K', 2)):
        a, b = sum(1 for x in g if rx.match(x)), sum(1 for x in o if rx.match(x))
        if a != b:
            hit(c, w + min(abs(a - b), 3), '%s: game %d, ours %d' % (name, a, b))
    vg, vo = [_op(x) for x in g if VFPM.match(x)], [_op(x) for x in o if VFPM.match(x)]
    if vg and sorted(vg) == sorted(vo) and vg != vo:
        hit('D', 4, 'same VFP ops in another order (%d ops)' % len(vg))
    elif vg and ('vmla.f32' in vg) != ('vmla.f32' in vo):
        hit('D', 3, 'vmla fusion: game %s, ours %s' % ('vmla' in ' '.join(vg), 'vmla' in ' '.join(vo)))
    bg, bo = [_op(x) for x in g if BR.match(x)], [_op(x) for x in o if BR.match(x)]
    if bg != bo:
        hit('C', 3 if sorted(bg) == sorted(bo) else 2, 'branches: game %s / ours %s' % (' '.join(bg[:6]), ' '.join(bo[:6])))
    same_op = [(a, b) for (_, a, b) in rows if a and b and _op(a) == _op(b) and a != b]
    regonly = [(a, b) for a, b in same_op if REGS.sub('R', a) == REGS.sub('R', b)]
    if regonly and len(regonly) >= max(3, len(same_op) // 2):
        hit('B', 2 + min(len(regonly) // 4, 4), 'registers only: %d lines, e.g. "%s" vs "%s"' % (len(regonly), regonly[0][0], regonly[0][1]))
    opsg, opso = [_op(x) for x in g], [_op(x) for x in o]
    if sorted(opsg) == sorted(opso) and opsg != opso and not sc:
        hit('D', 3, 'same instructions, other order')
    for rx, w in TEXT_G:
        m = rx.search(text or '')
        if m:
            hit('F' if '(...)' in w or 'uninit' in w else 'G', 3, 'draft: %s (%s)' % (w, m.group(0)))
    if not sc:
        hit('L', 1, 'no listed signal (%d differing lines)' % sum(1 for _, a, b in rows if a != b))
    return sorted(((c, sc[c], why[c]) for c in sc), key=lambda t: -t[1])


def canon(where):
    """g6t1109: the best.tsv form of WHERE (DllBag:0x104D4 -> DllBag:0x000104D4); unchanged when match cannot load"""
    try:
        sys.path.insert(0, str(Path(__file__).resolve().parent.parent))
        import match
        return match.canon_where(where)
    except Exception:       # noqa: playbook works without the images
        return where


def key_hits(draft='', rows=(), n=5, keys=None):
    """g6t1169: advice of docs/g6/lesson_keys.tsv whose symptom this row shows.  A plain regex is searched in the DRAFT
    text; 'asm:REGEX' must occur more often in the GAME column than in ours, over the differing lines of fm_rows()."""
    keys = Path(keys) if keys else ROOT / 'docs' / 'g6' / 'lesson_keys.tsv'
    diff = [(a, b) for _, a, b in rows if a != b]
    game, ours = '\n'.join(a for a, _ in diff), '\n'.join(b for _, b in diff)
    out = []
    for ln in (keys.read_text().splitlines()[1:] if keys.is_file() else []):
        f = ln.split('\t')
        if len(f) < 3:
            continue
        try:
            if f[1].startswith('asm:'):
                rx = re.compile(f[1][4:], re.M)
                extra = len(rx.findall(game)) - len(rx.findall(ours))
            else:
                extra = 1 if draft and re.search(f[1], draft) else 0
        except re.error:
            continue
        if extra > 0:
            alone = len(set(re.findall(r'g6[tw]\d+', f[2]))) < 2
            out.append(((alone, not f[1].startswith('asm:')), '%s: %s' % (f[0], f[2])))
    out.sort(key=lambda x: x[0])     # g6t1206: forms that worked for 2+ agents first, then game-asm symptoms (specific)
    return [s for _, s in out[:n]]


def main(argv):
    if not argv or argv[0] in ('-h', '--help'):    # g6t1050: --help was read as a row (printed 'no cause known for --help')
        print(__doc__); return 0 if argv else 2
    where = canon(argv[0])
    diff = ''
    if '--diff' in argv:
        p = argv[argv.index('--diff') + 1]
        diff = sys.stdin.read() if p == '-' else Path(p).read_text(errors='replace')
    rows = load_fc()
    cs = causes_for(where, rows, diff)
    for r in lookup(where, rows):
        print('failcause: main %s second %s aligned %s: %s' % (r['main'], r['second'], r.get('aligned_best'), r.get('evidence', '')[:160]))
    for c in cs:
        print('--> %s/%s.md' % (PLAY, NAMES[c]))
    if '--nodiff' not in argv:
        # g6t1047: the current asm diff of the kept draft (or --file F) classifies any row
        path = argv[argv.index('--file') + 1] if '--file' in argv else None
        fr, text, raw = fm_rows(where, path)
        if not fr:
            print('asm: fm_show gave no rows: %s' % raw.strip()[:200])
        for c, s, lines in classify(fr, text)[:3]:
            print('asm --> %s/%s.md  (score %d)' % (PLAY, NAMES[c], s))
            for ln in lines:
                print('      %s' % ln)
        draft = ''
        try:
            p = path or next(ln.split('\t')[6] for ln in open(ROOT.parent / 'cache' / 'sweep' / 'best.tsv')
                             if ln.startswith(where + '\t'))
            draft = Path(p).read_text(errors='replace')
        except (OSError, StopIteration, IndexError):
            pass
        for h in key_hits(draft, fr):
            print('lesson %s' % h)
        if fr:
            return 0
    if not cs:
        print('no cause known for %s: see %s/index.md' % (where, PLAY)); return 1
    return 0


if __name__ == '__main__':
    sys.exit(main(sys.argv[1:]))
