#!/usr/bin/env python3
"""g6t681 errfix v2: batch repair of always-error drafts by retyping at the DECLARATION the compiler message points to.
Candidate edits per #513/#167 error (ranked, never casts, never placeholders):
  local   : plain local/extern global -> the other side's type            (errfix.retype)
  param   : parameter k of an in-draft extern "C" callee -> the argument's type
  elem    : array/pointer local x used as x[i] / *x : retype its element type
  cast    : lhs *(U *)(expr) = v : the pointee type of the access -> v's type
Each round compiles all rows in one objcache batch, applies the first untried edit per error, and reverts the edit batch if
the error count did not drop (the edits are then marked tried, the next-ranked variants go next round).
usage: errfix2.py LIST.tsv(where<TAB>path) OUTDIR [--rounds N]    -> OUTDIR/<where>.cpp for rows that now compile; prints a table"""
import re, sys, os, time, importlib.util
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
import errfix
ERR = re.compile(r'^".*?", line (\d+): (?:Error|Serious error):\s+#(\d+): (.*)(?:\n(.*)\n(\s*)\^)?', re.M)
LHS = re.compile(r'(\*\([^()]*\)\((?:[^()]|\([^()]*\))*\)|\*?\w+(?:\[[^\]]*\])?)\s*=(?!=)')

def retype_elem(text, var, typ, old=None):
    """x declared 'U x[N];' or 'U *x;' whose element type is old -> element type typ"""
    if '(' in typ or typ == 'void': return None
    pat = re.compile(r'(^|[;{]\s*)((?:const\s+|unsigned\s+)*[\w]+)([ \t]*\**[ \t]*)%s(\[\w+\])?(\s*(?:=[^;,]*)?;)' % re.escape(var), re.M)
    for m in pat.finditer(text):
        if m.group(2).split()[0] in errfix.KW: continue
        stars = m.group(3).replace(' ', '').replace('\t', '')
        arr = m.group(4)
        if not stars and not arr: continue   # plain scalar: that is the 'local' edit
        elem = m.group(2) + (stars if arr else stars[:-1])
        if old and elem.replace(' ', '') != old.replace(' ', ''): continue
        new = typ + ('' if typ.endswith('*') else ' ') + ('' if arr else '*') + var
        return text[:m.start()] + m.group(1) + new + (arr or '') + m.group(5) + text[m.end():]
    return None

def retype_cast(text, ln, typ):
    lines = text.split('\n')
    if ln - 1 >= len(lines) or '(' in typ: return None
    # the file the compiler saw may carry a header line offset; caller passes the real line index
    l = lines[ln - 1]
    m = re.search(r'\*\(([^()]*?)\s*\*\)(?=[\w(])', l)
    if not m or l.find('=') < m.end(): return None
    new = '*(' + typ + ('' if typ.endswith('*') else ' ') + '*)'
    lines[ln - 1] = l[:m.start()] + new + l[m.end():]
    return '\n'.join(lines)

TEXT = ['']
def parse(lg, text):
    TEXT[0] = text
    lines = text.split('\n'); out = []
    for m in ERR.finditer(lg):
        ln = int(m.group(1))
        if m.group(4) is not None and m.group(5) is not None and '^' not in m.group(4): out.append((ln, int(m.group(2)), m.group(3), m.group(4), len(m.group(5))))
        else: out.append((ln, int(m.group(2)), m.group(3), lines[ln - 1] if 0 < ln <= len(lines) else '', None))
    return out

def decl_ty(text, name):
    m = re.search(r'(?:^|[;{(,]\s*)((?:const\s+|unsigned\s+)*\w+)((?:[ \t]*\*)*)[ \t]*%s\b(?!\s*\()' % re.escape(name), text, re.M)
    return (m.group(1) + m.group(2)).replace(' ', '') if m else None

def candidates(code, msg, src, col, ln):
    out = []
    if code == 513:
        m = re.match(r'a value of type "(.*)" cannot be assigned to an entity of type "(.*)"$', msg)
        if not m or '(' in m.group(1): return out
        T = m.group(1); lm = LHS.search(src)
        if not lm: return out
        l = lm.group(1)
        if re.fullmatch(r'\w+', l): out.append(('local', l, T))
        em = re.fullmatch(r'(\w+)\[[^\]]*\]', l) or re.fullmatch(r'\*(\w+)', l)
        if em: out.append(('elem', em.group(1), T, m.group(2)))
        if re.search(r'\*\(([^()]*?)\s*\*\)', src.split('=')[0]): out.append(('cast', ln, T))
    elif code == 167:
        m = re.match(r'argument of type "(.*)" is incompatible with parameter of type "(.*)"$', msg)
        if not m: return out
        A, P = m.group(1), m.group(2)
        if col is None:    # no caret echoed: the argument is the plain name declared with the argument's type
            for nm in re.findall(r'\b(\w+)\b', src):
                if nm not in errfix.KW and decl_ty(TEXT[0], nm) == A.replace(' ', ''):
                    out.append(('local', nm, P)); break
            for fm2 in re.finditer(r'\b(\w+)\(', src):
                dm = re.search(r'^extern "C" [^\n(]*\b%s\s*\(([^)]*)\)' % re.escape(fm2.group(1)), TEXT[0], re.M)
                if not dm or '(' in A: continue
                for i, pt in enumerate(x.strip() for x in dm.group(1).split(',')):
                    pt = re.sub(r'\s*\b\w+$', '', pt) if not pt.endswith('*') else pt
                    if pt.replace(' ', '') == P.replace(' ', ''): out.append(('param', fm2.group(1), i, A))
            return out
        pre = src[:col]
        fm = re.findall(r'(\w+)\s*\(', pre)
        k = pre.rsplit('(', 1)[1].count(',') if '(' in pre else 0
        am = re.match(r'(\*?)(\w+)(\[[^\]]*\])?\s*[,)]', src[col:])
        if am and not am.group(1) and not am.group(3):
            out.append(('local', am.group(2), P))
        elif am:
            out.append(('elem', am.group(2), P, None))
        if fm and '(' not in A: out.append(('param', fm[-1], k, A))
    return out

def apply(text, key, off):
    kind = key[0]
    if kind == 'local': return errfix.retype(text, key[1], key[2])
    if kind == 'elem': return retype_elem(text, key[1], key[2], key[3])
    if kind == 'cast': return retype_cast(text, key[1] + off, key[2])
    if kind == 'param': return errfix.retype(text, 'CALLEE:%s:%d' % (key[1], key[2]), key[3])
    return None

def line_off(path_seen, text):
    return 0

def main():
    a = sys.argv[1:]
    rounds = int(a[a.index('--rounds') + 1]) if '--rounds' in a else 10
    rows = [[x[0], os.path.abspath(x[1])] for x in (l.rstrip('\n').split('\t') for l in open(a[0])) if x[0]]
    outdir = os.path.abspath(a[1]); os.makedirs(outdir, exist_ok=True)
    os.chdir(os.path.dirname(os.path.dirname(HERE)))
    import objcache
    st = {}
    for w, p in rows:
        t = open(p, errors='replace').read()
        st[w] = dict(text=t, prev=None, nerr=None, tried=set(), applied=[], done=False, ok=False, path=os.path.join(outdir, re.sub(r'\W', '_', w) + '.cpp'))
    t0 = time.time()
    for rnd in range(rounds):
        pend = [w for w in st if not st[w]['done']]
        if not pend: break
        for w in pend: open(st[w]['path'], 'w').write(st[w]['text'])
        res = objcache.build([st[w]['path'] for w in pend], log=False)
        for w in pend:
            s = st[w]; obj, lg = res.get(s['path'], (None, 'missing'))
            lg = str(lg or '')
            if os.environ.get('EF_DEBUG'): print(w, bool(obj), lg[:300].replace(chr(10), ' / '), file=sys.stderr)
            errs = parse(lg, s['text'])
            s['errs'] = errs
            if obj and not errs:
                s['done'] = s['ok'] = True; continue
            if s['nerr'] is not None and len(errs) >= s['nerr'] and s['prev'] is not None:
                s['tried'].update(s['applied']); s['text'] = s['prev']      # revert; next round re-reads the old errors
                s['prev'] = None; s['applied'] = []; s['nerr'] = None; s['redo'] = True
                continue
            s['nerr'] = len(errs); s['prev'] = s['text']; s['applied'] = []
            text = s['text']; seen = set(); changed = False
            for ln, code, msg, qsrc, col in errs:
                for key in candidates(code, msg, qsrc, col, ln):
                    if key in s['tried'] or key in seen: continue
                    t2 = apply(text, key, 0)
                    if t2 and t2 != text:
                        text = t2; seen.add(key); s['applied'].append(key); changed = True; break
            s['text'] = text
            if not changed: s['done'] = True
        if any(st[w].get('redo') for w in st):
            # reverted rows need their errors re-read: rebuild them next round with nerr unset
            for w in st:
                if st[w].get('redo'): st[w]['redo'] = False
        print('round %d pending %d ok %d  %.0fs' % (rnd + 1, len(pend), sum(1 for s in st.values() if s['ok']), time.time() - t0), file=sys.stderr)
    good = [w for w in st if st[w]['ok']]
    if os.environ.get('EF_RESID'):
        for w in st:
            if not st[w]['ok']:
                for e in st[w].get('errs', [])[:3]: print('RESID', w, e[1], e[2][:90], '||', e[3].strip()[:80], file=sys.stderr)
    for w, p in rows:
        if w not in good:
            try: os.remove(st[w]['path'])
            except OSError: pass
    print('compiled %d of %d' % (len(good), len(rows)))
    open(os.path.join(outdir, 'compiled.tsv'), 'w').write(''.join('%s\t%s\n' % (w, st[w]['path']) for w in good))

if __name__ == '__main__':
    main()
