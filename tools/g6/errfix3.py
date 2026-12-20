#!/usr/bin/env python3
"""g6t922 errfix3: last-resort repair of drafts that no drafter could make compile (best.tsv status=error).
errfix/errfix2 retype a declaration and give up when one variable is used both as an integer and as a pointer (Ghidra
and m2c reuse registers; the drafters retype params/callees from shared protos and the body no longer agrees). This pass
spells the conversion the draft already means AT THE SITE the compiler names, one line-preserving edit per statement:
  #513/#144  lhs = rhs            -> lhs = (B)(rhs)          (B = the entity's type from the message)
  #167       f(.., arg, ..)       -> f(.., (P)(arg), ..)     (P = the parameter's type), else the in-draft extern "C"
                                                             declaration of f becomes (...) (as the drafter declares unknowns)
  #165/#140  wrong argument count -> the in-draft declaration of f becomes (...)
  #42        a OP b (comparison)  -> a OP (A)(b)
  #847/#848  pointer local/param used as a number -> ((int)name) at that use, or its (T *) cast becomes (int)
  #120       return x             -> return (R)(x)           (R = the definition's return type)
  #20 Reset  Ghidra's name for the null constant (the vector at address 0) -> 0
  #852       void * local/param used as a byte base -> ((u8 *)name) at that use
Every edit is verified by the compiler: it stays only if the statement's error count dropped, else it is reverted and
the next candidate is tried. The result is a Ghidra/m2c-lineage draft (raw offsets and int/pointer casts as in every
such draft): a visible starting point for the search passes, NOT port-ready source. Judging/offering: hand_judge.
usage: errfix3.py LIST.tsv(where[#tag]<TAB>path) OUTDIR [--rounds N] [--offer]  -> OUTDIR/<where>.cpp + compiled.tsv, residual.tsv
       errfix3.py --best OUTDIR [--offer]     the game+nw status=error rows of best.tsv (110 rows: 83 s; 41 now have a draft)
More candidate texts per row: G6_RETYPE_DUMP=DIR autoport.py --list ROWS --typed dumps every variant that still fails;
list them as where#N<TAB>DIR/N.cpp (g6t922: 9 more rows from 191 variants in 144 s)."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re, sys, os, time, collections
HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE); sys.path.insert(0, os.path.dirname(HERE))
ERR = re.compile(r'line (\d+): (?:Error|Serious error):\s+#(\d+)(?:-D)?: (.*)')
KW = {'if', 'while', 'for', 'switch', 'return', 'sizeof', 'do', 'else', 'case', 'goto'}
ASSIGN = re.compile(r'(?<![=!<>+\-*/%&|^])=(?!=)')
CMP = re.compile(r'(?<![-<>=!])(==|!=|<=|>=|<|>)(?![<>=])')
CALL = re.compile(r'\b([A-Za-z_]\w*)\s*\(')
NUMT = {'int', 'uint', 'unsignedint', 'u32', 's32', 'undefined4', 'ulong', 'long', 'unsignedlong', 'short', 'ushort', 'u16', 's16',
        'char', 'u8', 's8', 'byte', 'undefined1', 'undefined2', 'undefined', 'bool', 'unsignedshort', 'unsignedchar', 'signedchar'}


def scan(s, i, logic=False):
    """end offset of the expression starting at s[i]: the top-level ',' ';' or unbalanced closer (logic: also && || ? :
    and a comparison)"""
    d = 0; n = len(s)
    while i < n:
        c = s[i]
        if c in '"\'':
            j = i + 1
            while j < n and s[j] != c: j += 2 if s[j] == '\\' else 1
            i = j + 1; continue
        if c in '([{': d += 1
        elif c in ')]}':
            if d == 0: return i
            d -= 1
        elif d == 0:
            if c in ',;': return i
            if logic and (s.startswith('&&', i) or s.startswith('||', i) or c in '?:'): return i
            if logic and CMP.match(s, i): return i
        i += 1
    return None


def body_start(text):
    """offset of the definition the //! header names (callee declarations above it carry parameter names of their own)"""
    h = re.match(r'(?:\s*//@[^\n]*\n)*\s*//! *\S+ +(\S+)', text)
    best = 0
    for m in re.finditer(r'^[^\n;{}#/]*\)\s*(?:const\s*)?\n?\{', text, re.M):
        best = m.start()
        if h and (h.group(1) in m.group(0) or re.sub(r'^_Z\w*?\d+(\w+?)E.*$', r'\1', h.group(1)) in m.group(0)): return m.start()
    return best


def decl_ty(text, name):
    pat = re.compile(r'(?:^|[;{(,]\s*)((?:const\s+|unsigned\s+|signed\s+)*\w+)((?:[ \t]*\*)*)[ \t]*%s\b(?!\s*\()' % re.escape(name), re.M)
    m = pat.search(text, body_start(text)) or pat.search(text)
    return (m.group(1) + m.group(2)).replace(' ', '') if m and m.group(1) not in KW else None


def ret_ty(text):
    m = re.compile(r'^(?:extern "C" )?((?:const\s+|unsigned\s+|signed\s+)*\w+(?:[ \t]*\*)*)[ \t]*[\w:]+\s*\(', re.M).match(text, body_start(text))
    return m.group(1).strip() if m and m.group(1).strip() not in ('void',) else None


def region(lines, ln):
    """(first, last) line index of the statement that holds line ln (1-based)"""
    k = ln - 1; s = k
    while s > 0 and k - s < 6 and not re.search(r'[;{}:]\s*(//.*)?$', lines[s - 1]) and lines[s - 1].strip(): s -= 1
    e = k
    while e < len(lines) - 1 and e - k < 8 and not re.search(r'[;{]\s*(//.*)?$', lines[e]): e += 1
    return s, e


def wrap(seg, a, b, ty):
    inner = seg[a:b]
    lead = len(inner) - len(inner.lstrip())
    return seg[:a + lead] + '(' + ty + ')(' + inner.strip() + ')' + seg[a + len(inner.rstrip()):] if inner.strip() else None


def vararg(text, fn):
    m = re.search(r'^(extern "C" [^\n;(]*\b%s\s*\()([^()\n]*)(\)\s*;)' % re.escape(fn), text, re.M)
    if not m or m.group(2).strip() == '...': return None
    return text[:m.start(2)] + '...' + text[m.end(2):], text.count('\n', 0, m.start())


def candidates(code, msg, seg, text):
    """ranked [(key, kind, payload)]: kind 'seg' payload = new statement text; kind 'va' payload = callee name"""
    out = []
    tm = re.findall(r'"([^"]*)"', msg)
    if code in (513, 144) and len(tm) >= 2 and '(' not in tm[1]:
        for n, m in enumerate(ASSIGN.finditer(seg)):
            e = scan(seg, m.end())
            if e is None or seg[m.end():e].strip().startswith('(' + tm[1] + ')('): continue
            new = wrap(seg, m.end(), e, tm[1])
            if new: out.append((('as', n, tm[1]), 'seg', new))
    elif code == 167 and len(tm) >= 2:
        A, P = tm[0].replace(' ', ''), tm[1]
        ranked = []; fns = []
        for cn, m in enumerate(CALL.finditer(seg)):
            fn = m.group(1)
            if fn in KW: continue
            d = re.search(r'^extern "C" [^\n;(]*\b%s\s*\(([^()\n]*)\)\s*;' % re.escape(fn), text, re.M)
            ps = [re.sub(r'\s*\b\w+$', '', p.strip()) if not p.strip().endswith('*') and ' ' in p.strip() else p.strip() for p in d.group(1).split(',')] if d else []
            if d: fns.append(fn)
            i = m.end(); k = 0
            while True:
                e = scan(seg, i)
                if e is None: break
                arg = seg[i:e].strip()
                if arg and not arg.startswith('(' + P + ')('):
                    score = (0 if k < len(ps) and ps[k].replace(' ', '') == P.replace(' ', '') else 1) + (0 if re.fullmatch(r'\w+', arg) and decl_ty(text, arg) == A else 1)
                    new = wrap(seg, i, e, P)
                    if new: ranked.append((score, len(ranked), (('arg', cn, k, P), 'seg', new)))
                if seg[e] != ',': break
                i = e + 1; k += 1
        out += [r[2] for r in sorted(ranked, key=lambda r: r[:2])]
        out += [(('va', fn), 'va', fn) for fn in fns]
    elif code in (165, 140):
        for m in CALL.finditer(seg):
            if m.group(1) not in KW: out.append((('va', m.group(1)), 'va', m.group(1)))
    elif code == 42 and len(tm) >= 2 and '(' not in tm[0]:
        for n, m in enumerate(CMP.finditer(seg)):
            e = scan(seg, m.end(), logic=True)
            if e is None: continue
            new = wrap(seg, m.end(), e, tm[0])
            if new: out.append((('cmp', n, tm[0]), 'seg', new))
    elif code in (75, 142):    # g6t936: *data_X / data_X[i] on an extern scalar data_X (T data_X;) Ghidra declared as a scalar: the symbol is a table (T data_X[])
        for m in re.finditer(r'(?:\*\s*|(?<![\w.>*&]))\(?(data_[0-9A-Fa-f]+|DAT_\w+)\b', seg):
            nm = m.group(1)
            if re.search(r'^extern\s+[\w ]+?\s+%s\s*;' % re.escape(nm), text, re.M) and ('decl', nm) not in [o[0] for o in out]:
                out.append((('decl', nm), 'decl', nm))
    elif code == 304 and tm and tm[0] == 'operator delete':     # g6t936: the argument Ghidra typed int / T ** becomes void *
        for n, m in enumerate(re.finditer(r'operator delete\(', seg)):
            e = scan(seg, m.end())
            new = wrap(seg, m.end(), e, 'void *') if e is not None and not seg[m.end():e].strip().startswith('(void *)') else None
            if new: out.append((('del', n), 'seg', new))
    elif code == 20 and tm and tm[0] == '_ZdlPv':    # g6t936: Ghidra's mangled name for operator delete(void *)
        new = re.sub(r'(?<![\w.>])_ZdlPv\s*\(', 'operator delete(', seg)
        if new != seg: out.append((('zdl',), 'seg', new))
    elif code == 20 and tm and tm[0] == 'Reset':     # Ghidra names a null pointer constant after the vector at address 0
        new = re.sub(r'(?<![\w.>])Reset\b', '0', seg)
        if new != seg: out.append((('reset',), 'seg', new))
    elif code == 120:
        T = ret_ty(text)
        m = re.search(r'\breturn\b', seg)
        e = scan(seg, m.end()) if m and T else None
        if e is not None:
            new = wrap(seg, m.end(), e, T)
            if new: out.append((('ret', T), 'seg', new))
    elif code in (847, 848, 852):
        ranked = []
        if code != 852:     # (T *)x used as a number: the cast itself becomes (int)
            for n, m in enumerate(re.finditer(r'\((?:const\s+)?\w+(?:\s*\*)+\s*\)(?=\s*[\w(*&])', seg)):
                ranked.append((-1, n, (('pc', code, n), 'seg', seg[:m.start()] + '(int)' + seg[m.end():])))
        for n, m in enumerate(re.finditer(r'(?<![\w.>])([A-Za-z_]\w*)\b(?!\s*(?:\[|->|\(|\.))', seg)):
            nm = m.group(1); ty = decl_ty(text, nm)
            if not ty or nm in KW: continue
            if code == 852:
                if ty not in ('void*', 'constvoid*'): continue
                cast = '((u8 *)%s)' % nm
            else:
                if not ty.endswith('*'): continue
                cast = '((int)%s)' % nm
            if seg[:m.start()].rstrip().endswith(cast[1:cast.index(')') + 1]): continue
            after = seg[m.end():].lstrip()[:2]; before = seg[:m.start()].rstrip()[-2:]
            score = 0 if (after[:1] in '&|^%*/<>' and after[:2] not in ('&&', '||')) or (before[-1:] in '|^%/~' or before in ('<<', '>>')) else 1
            ranked.append((score, n, ((code, n, nm), 'seg', seg[:m.start()] + cast + seg[m.end():])))
        out += [r[2] for r in sorted(ranked, key=lambda r: r[:2])]
    return out


FIXABLE = {75, 142, 304, 20, 513, 144, 167, 165, 140, 42, 847, 848, 852, 120}


def codes_in(per, rs, re_):
    c = collections.Counter()
    for i in range(rs, re_ + 1): c.update(per.get(i + 1, {}))
    return c


def errs_of(lg):
    return [(int(m.group(1)), int(m.group(2)), m.group(3)) for m in ERR.finditer(lg)]


def run_rounds(st, rounds, t0, quiet=False):
    import objcache
    for rnd in range(rounds):
        live = [w for w in st if not st[w]['done']]
        if not live: break
        for w in live: open(st[w]['path'], 'w').write('\n'.join(st[w]['lines']))
        res = objcache.build([st[w]['path'] for w in live], log=False)
        for w in live:
            s = st[w]; obj, lg = res.get(s['path'], (None, 'missing')); errs = errs_of(str(lg or ''))
            if s['first'] is None: s['first'] = len(errs)
            if len(errs) < s.get('low', 1 << 30): s['low'] = len(errs); s['stall'] = 0
            else: s['stall'] = s.get('stall', 0) + 1
            if s['stall'] > 40:         # 40 compiles without one error fewer: the candidates left do not help (was 150 idle rounds on one row)
                s['done'] = True; s['errs'] = errs; continue
            s['errs'] = errs
            if obj and not errs:
                s['nedit'] += len(s['pend']); s['pend'] = []      # the last round's edits count too (they made it compile)
                s['done'] = s['ok'] = True; continue
            lines = s['lines']; per = collections.defaultdict(collections.Counter)
            for ln, code, _ in errs: per[ln][code] += 1
            reverted = False
            for key, snap, (rs, re_), before in s['pend']:
                now = codes_in(per, rs, re_); tc = key[1]
                # kept when the targeted error went and nothing unfixable came (a fix may uncover the statement's next error)
                if now[tc] >= before[tc] or (key[3:4] == ('decl',) and len(errs) > before.get('tot', 1 << 30)) or any(now[c] > before[c] for c in now if c not in FIXABLE):
                    for i, old in snap.items(): lines[i] = old
                    reverted = True; s['nedit'] -= 1
                s['nedit'] += 1
                s['tried'].add(key)
            s['pend'] = []
            if reverted: continue                      # the error list is stale: recompile first
            text = '\n'.join(lines); touched = set(); seenreg = set()
            for ln, code, msg in errs:
                if not 0 < ln <= len(lines): continue
                rs, re_ = region(lines, ln)
                if (rs, re_) in seenreg or any(i in touched for i in range(rs, re_ + 1)): continue
                seg = '\n'.join(lines[rs:re_ + 1]); before = codes_in(per, rs, re_)
                for key, kind, payload in candidates(code, msg, seg, text):
                    full = (rs, code, lines[ln - 1].strip()[:40]) + key
                    if full in s['tried']: continue
                    if kind == 'decl':
                        di = [i for i, l in enumerate(lines) if re.match(r'extern\s+[\w ]+?\s+%s\s*;' % re.escape(payload), l)]
                        if not di:
                            s['tried'].add(full); continue
                        s['pend'].append((full, {di[0]: lines[di[0]]}, (rs, re_), dict(before, tot=len(errs))))
                        lines[di[0]] = re.sub(r'\b%s\s*;' % re.escape(payload), payload + '[];', lines[di[0]])
                        touched.update(range(rs, re_ + 1)); seenreg.add((rs, re_))
                        break
                    if kind == 'va':
                        r = vararg('\n'.join(lines), payload)
                        if not r or r[1] in touched: s['tried'].add(full); continue
                        s['pend'].append((full, {r[1]: lines[r[1]]}, (rs, re_), before))
                        lines[r[1]] = r[0].split('\n')[r[1]]; touched.add(r[1])
                    else:
                        new = payload.split('\n')
                        if len(new) != re_ - rs + 1: s['tried'].add(full); continue
                        s['pend'].append((full, {i: lines[i] for i in range(rs, re_ + 1)}, (rs, re_), before))
                        lines[rs:re_ + 1] = new
                    touched.update(range(rs, re_ + 1)); seenreg.add((rs, re_))
                    break
            if not s['pend']: s['done'] = True
        if not quiet: print('round %d live %d ok %d  %.0fs' % (rnd + 1, len(live), sum(1 for s in st.values() if s['ok']), time.time() - t0), file=sys.stderr)


def repair_batch(texts, rounds=60):
    """g6t936: the sweep's own hook (autoport.retype_errors, m2c_draft.fix_errors): texts that do not compile ->
    {index: compiling text} for the ones the site conversions repair (compiler-verified, line-preserving)."""
    import hashlib
    outdir = os.path.join(os.path.dirname(os.path.dirname(HERE)), 'cache', 'errfix3_hook'); os.makedirs(outdir, exist_ok=True)
    st = {}
    for i, t in enumerate(texts):
        st[i] = dict(lines=t.split('\n'), tried=set(), pend=[], done=False, ok=False, nedit=0, first=None,
                     path=os.path.join(outdir, hashlib.md5(t.encode()).hexdigest()[:16] + '.cpp'))
    run_rounds(st, rounds, time.time(), quiet=True)
    return {i: '\n'.join(s['lines']) for i, s in st.items() if s['ok']}


def main():
    a = sys.argv[1:]
    rounds = int(a[a.index('--rounds') + 1]) if '--rounds' in a else 250
    if a[0] == '--best':        # every game+nw row of best.tsv that is still status=error (its kept, non-compiling draft)
        import csv, workscope
        rows = [[r['where'], r['path']] for r in csv.DictReader(open(f'{_G6_ROOT}/cache/sweep/best.tsv', newline=''), delimiter='\t')
                if r['status'] == 'error' and workscope.in_work_scope(r['where']) and os.path.exists(r['path'])]
    else:                       # LIST rows may be where#tag: several candidate texts of one row (autoport G6_RETYPE_DUMP variants)
        rows = [[x[0], os.path.abspath(x[1])] for x in (l.rstrip('\n').split('\t') for l in open(a[0])) if x[0] and os.path.exists(x[1])]
    outdir = os.path.abspath(a[1]); os.makedirs(outdir, exist_ok=True)
    os.chdir(os.path.dirname(os.path.dirname(HERE)))
    import objcache
    st = {}
    for w, p in rows:
        st[w] = dict(lines=open(p, errors='replace').read().split('\n'), tried=set(), pend=[], done=False, ok=False, nedit=0, first=None,
                     path=os.path.join(outdir, re.sub(r'\W', '_', w) + '.cpp'))
    t0 = time.time()
    run_rounds(st, rounds, t0)
    good = [w for w in st if st[w]['ok']]
    with open(os.path.join(outdir, 'compiled.tsv'), 'w') as f:
        for w in good: f.write('%s\t%s\t%d\t%d\n' % (w, st[w]['path'], st[w]['first'], st[w]['nedit']))
    if '--offer' in a:          # the two least-edited compiling texts per row go to hand_judge --offer (guard on, serial, nice 19)
        import subprocess
        by = collections.defaultdict(list)
        for w in good: by[w.split('#')[0]].append((st[w]['nedit'], st[w]['path']))
        kept = 0
        for w, v in sorted(by.items()):
            for _, p in sorted(v)[:2]:
                r = subprocess.run(['nice', '-n', '19', sys.executable, os.path.join(HERE, 'hand_judge.py'), w, p, '--offer', '--note', 'errfix3 site repair of an error row'],
                                   capture_output=True, text=True, env=dict(os.environ, G6_AGENT=os.environ.get('G6_AGENT', 'errfix3')))
                res_l = [l for l in r.stdout.splitlines() if l.startswith(('RESULT', 'kept', 'REFUSED', 'GAME VERDICT', 'STOP'))]
                kept += any(l.startswith('kept 1') for l in res_l)
                print('OFFER %s %s' % (w, ' / '.join(res_l)[:240]))
        print('offered %d rows, kept %d texts  (%.0f s)' % (len(by), kept, time.time() - t0))
    cls = collections.Counter()
    with open(os.path.join(outdir, 'residual.tsv'), 'w') as f:
        for w in st:
            if st[w]['ok']: continue
            es = st[w].get('errs', [])
            for ln, code, msg in es[:1]: cls['#%d %s' % (code, re.sub(r'"[^"]*"', '"X"', msg)[:60])] += 1
            f.write('%s\t%d\t%d\t%d\t%s\n' % (w, st[w]['first'] or 0, len(es), st[w]['nedit'], ' | '.join('#%d@%d %s' % (c, l, m[:70]) for l, c, m in es[:4])))
    print('compiled %d of %d  (%.0f s)' % (len(good), len(rows), time.time() - t0))
    for k, v in cls.most_common(20): print('  left %3d  %s' % (v, k))


if __name__ == '__main__':
    main()
