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
from pathlib import Path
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


INDIRECT = re.compile(r'(?<!\*\))(?<!\* \))(?<=\))\s*\(')      # )( of an indirect call / cast, not of a (**)(P) type
MACROS = {'M2C_FIELD', 'M2C_BITWISE', 'M2C_bitcast'}             # g6t1540: their arguments are a type and an offset


def member_sites(seg, name):
    """(start, end, lvalue of the object, op) for every X->name / X.name in SEG; X a plain member chain"""
    return [(m.start(), m.end(), m.group(1), m.group(2)) for m in
            re.finditer(r'(?<![\w.>])([A-Za-z_]\w*(?:(?:->|\.)\w+)*?)(->|\.)%s\b' % re.escape(name), seg)]


SLOT_CODES = {171, 119, 137}       # g6t1545: fixable in the wider set only
LV = r'[A-Za-z_]\w*(?:(?:->|\.)\w+|\[\w+\])*'
PIECE = {'1': 'u8', '2': 'u16', '4': 'u32', '8': 'u64'}


def pieces(text):
    """g6t1545: Ghidra's piece names x._OFF_LEN_ (no compiler knows them) as reads and writes of the same bytes of x. Line-preserving."""
    text = re.sub(r'\b(\w+) = (?:\(\w+ ?\*+\))?\(\(u32\)\(\1\._1_3_\) << 8 \| \(u32\)\(u8\)\((.*)\)\);', r'*(u8 *)&\1 = (u8)(\2);', text)
    text = re.sub(r'\b(\w+)\._0_3_ = \(\(u32\)\((.*)\) << 16 \| \(u32\)\(u16\)\(\((?:ushort|undefined2|short)\)\1\)\);', r'((u8 *)&\1)[2] = (u8)(\2);', text)
    text = re.sub(r'\(byte\s*\[4\]\)0x0\b', '0', text)
    text = re.sub(r'\(byte\s*\[4\]\)(\(\*\(u32 \*\))', r'\1', text)
    text = re.sub(r'\*\(byte \(\*\)\s*\[4\]\)([^;=\n]+) = (ab\w+);', r'*(u32 *)\1 = *(u32 *)\2;', text)
    text = re.sub(r'\b(\w+)\._0_3_ = uint3_\(ushort\)\1;', r'((u8 *)&\1)[2] = 0;', text)
    text = re.sub(r'(?m)^(\s*)(ab(?:Var|Stack_)\w+) = (\(\*\(u32 \*\)\(.*\)\));$', r'\1*(u32 *)\2 = \3;', text)
    text = re.sub(r'(?m)^(\s*)(ab(?:Var|Stack_)\w+) = \*\(byte \(\*\)\s*\[4\]\)(.*);$', r'\1*(u32 *)\2 = *(u32 *)\3;', text)
    return re.sub(r'(?<![\w.>])([A-Za-z_]\w*)\._(\d+)_([1248])_(?!\w)', lambda m: '(*(%s *)((u8 *)&%s + %s))' % (PIECE[m.group(3)], m.group(1), m.group(2)), text)


def slot_sites(code, msg, seg):
    """g6t1545: one stack slot (or register) that holds a float at one time and a pointer at another: Ghidra gives it one type and
    casts, which C++ refuses. The value is not converted in the game (vstr/str of the same word): read and write the slot as the type it
    holds. A class-typed member used as its first word likewise."""
    tm = re.findall(r'"([^"]*)"', msg)
    a = ASSIGN.search(seg)
    lhs = seg[:a.start()].strip() if a else ''
    ind = seg[:len(seg) - len(seg.lstrip())]
    ok = bool(re.fullmatch(r'\**(?:%s)' % LV, lhs))
    if code == 171:
        zero = re.sub(r'(?<![\w.>&])(%s) (==|!=) \(\w+ ?\*+\)\(?0\.0f?\)?' % LV, r'*(float *)&\1 \2 0.0f', seg)
        if zero != seg: yield ('fs', 'z'), zero
        flt = re.sub(r'\(float\)(\**%s)(?![\w(\[]|->)' % LV, r'*(float *)&\1', seg)        # every read of a slot, then the store
        cmp_ = bool(a) and bool(re.search(r'[=!<>]=|<|>', seg[a.end():].replace('->', '')))
        sto = re.sub(r'(?<![\w.>&*])(%s)\s*=\s*\(\w+ ?\*+\s*\)(?=\s*\()' % LV, r'*(float *)&\1 = ', flt)
        if sto != flt != seg: yield ('fs', 'all'), sto
        if flt != seg: yield ('fs', 'rall'), flt
        if sto != flt: yield ('fs', 'sall'), re.sub(r'(?<![\w.>&*])(%s)\s*=\s*\(\w+ ?\*+\s*\)(?=\s*\()' % LV, r'*(float *)&\1 = ', seg)
        if ok and not cmp_:
            m = re.match(r'\s*\((\w+)( ?\*+)\s*\)', seg[a.end():])
            if m:           # slot = (T *)float expression
                yield ('fs', 'w'), ind + '*(float *)&%s =%s' % (lhs, seg[a.end() + m.end():] if seg[a.end() + m.end():][:1] == ' ' else ' ' + seg[a.end() + m.end():])
            m = re.match(r'\s*\(float\)', seg[a.end():])
            if m:           # float slot = (float)pointer expression
                yield ('fs', 'p'), ind + '*(u8 **)&%s = (u8 *)%s' % (lhs, seg[a.end() + m.end():])
        for n, m in enumerate(re.finditer(r'\(float\)(%s)(?![\w(\[]|->)' % LV, seg)):
            yield ('fs', 'r', n), seg[:m.start()] + '*(float *)&' + m.group(1) + seg[m.end():]
        for n, m in enumerate(re.finditer(r'(?<!\*)\((\w+)( ?\*+)\s*\)(\**%s)(?![\w(\[]|->)' % LV, seg)):
            yield ('fs', 'c', n), seg[:m.start()] + '*(%s%s*)&%s' % (m.group(1), m.group(2), m.group(3)) + seg[m.end():]
    elif code == 513 and ok and len(tm) >= 2:
        if tm[0] == 'float' and tm[1].endswith('*'):
            yield ('fs', 'a'), ind + '*(float *)&%s %s' % (lhs, seg[a.start():])
        elif tm[0].endswith('*') and tm[1] in ('float', 'f32'):
            yield ('fs', 'b'), ind + '*(%s*)&%s %s' % (tm[0], lhs, seg[a.start():])
    elif code in (413, 349):
        for n, m in enumerate(re.finditer(r'\((\w+)( ?\**)\s*\)([A-Za-z_]\w*(?:(?:->|\.)\w+)+)(?![\w(\[]|->|\.)', seg)):
            yield ('cw', n), seg[:m.start()] + '*(%s%s*)&%s' % (m.group(1), m.group(2) or ' ', m.group(3)) + seg[m.end():]
        for n, m in enumerate(re.finditer(r'(?<![\w.>&])([A-Za-z_]\w*(?:(?:->|\.)\w+)+)(?= *\+)', seg)):
            yield ('cp', n), seg[:m.start()] + '(*(u8 **)&%s)' % m.group(1) + seg[m.end():]
    elif code in (119, 137):
        m = re.match(r'(\s*)(\w+) = \(byte\s*\[4\]\)(.*);\s*$', seg, re.S)
        if m:
            e = m.group(3).strip()
            r = '*(u32 *)&%s' % e if re.fullmatch(r'\**(?:%s)' % LV, e) else '(u32)(%s)' % e
            yield ('b4',), '%s*(u32 *)%s = %s;' % (m.group(1), m.group(2), r) + '\n' * seg.count('\n')
        m = re.match(r'(\s*)(ab\w+) = (ab\w+);\s*$', seg)
        if m: yield ('b5',), '%s*(u32 *)%s = *(u32 *)%s;' % m.groups()


def candidates(code, msg, seg, text, ext=True):
    out = _candidates(code, msg, seg, text, ext)
    return out + [(k, 'seg', s) for k, s in slot_sites(code, msg, seg)] if ext and not (out and code == 171) else out


def _candidates(code, msg, seg, text, ext=True):
    """ranked [(key, kind, payload)]: kind 'seg' payload = new statement text; kind 'va' payload = callee name"""
    out = []
    if not ext and code in (135, 147, 338, 349, 413, 171):
        return out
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
        sites = [(m.group(1), m.end()) for m in CALL.finditer(seg)] + [('', m.end()) for m in INDIRECT.finditer(seg) if ext]
        for cn, (fn, start) in enumerate(sites):
            if fn in KW or ext and (fn in MACROS or seg[start:].lstrip().startswith('*')): continue      # s32 (**)(..) is a type
            d = re.search(r'^extern "C" [^\n;(]*\b%s\s*\(([^()\n]*)\)\s*;' % re.escape(fn), text, re.M)
            ps = [re.sub(r'\s*\b\w+$', '', p.strip()) if not p.strip().endswith('*') and ' ' in p.strip() else p.strip() for p in d.group(1).split(',')] if d else []
            if d: fns.append(fn)
            i = start; k = 0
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
            if m.group(1) not in KW and not (ext and m.group(1) in MACROS): out.append((('va', m.group(1)), 'va', m.group(1)))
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
    elif code == 349 and len(tm) >= 1:
        m = re.search(r'no operator "=" matches.*operand types are: (\w+) = (\w[\w ]*?)\s*$', msg)
        a = ASSIGN.search(seg)
        if m and a and m.group(2) in SCALAR:
            lhs = seg[:a.start()].strip()
            if re.fullmatch(r'[A-Za-z_]\w*(?:(?:->|\.)\w+)*', lhs):
                ind = seg[:len(seg) - len(seg.lstrip())]
                out.append((('slot', lhs), 'seg', ind + 'M2C_FIELD(&%s, %s *, 0) %s' % (lhs, SCALAR[m.group(2)], seg[a.start():])))
    elif code == 413 and len(tm) >= 2 and tm[1].replace(' ', '') in SCALAR:
        for n, m in enumerate(re.finditer(r'\((%s)\)\s*([A-Za-z_]\w*(?:(?:->|\.)\w+)*)(?![\w\[(]|->|\.)' % re.escape(tm[1]), seg)):
            out.append((('slot', n, tm[1]), 'seg', seg[:m.start()] + 'M2C_FIELD(&%s, %s *, 0)' % (m.group(2), tm[1]) + seg[m.end():]))
    elif code == 135 and len(tm) >= 2:
        name = tm[1]
        v = re.fullmatch(r'__vptr(?:_([0-9A-F]+))?', name); pad = re.fullmatch(r'_pad([0-9A-F]+)', name)
        if v:
            off = int(v.group(1) or '0', 16); new = seg
            for a, b, base, op in reversed(member_sites(seg, name)):
                new = new[:a] + 'M2C_FIELD(%s%s, u8 **, 0x%X)' % ('' if op == '->' else '&', base, off) + new[b:]
            if new != seg: out.append((('vp', name), 'seg', new))
        elif pad:
            new = seg
            for a, b, base, op in reversed(member_sites(seg, name)):
                i = re.match(r'\[(0x[0-9A-Fa-f]+|\d+)\]', new[b:])
                if not i: continue
                new = new[:a] + 'M2C_FIELD(%s%s, u8 *, 0x%X)' % ('' if op == '->' else '&', base, int(pad.group(1), 16) + int(i.group(1), 0)) + new[b + i.end():]
            if new != seg: out.append((('pad', name), 'seg', new))
    elif code in (147, 338):
        # one declaration per symbol: the header's stays, the draft's own extern line goes
        if re.fullmatch(r'\s*extern [^{}\n]*;\s*', seg):
            out.append((('dup',), 'seg', ''))
    elif code == 171:
        # (T *) (M2C_FIELD(b, f32 *, o)): m2c loaded a pointer as a float: load it as the pointer
        for n, m in enumerate(re.finditer(r'\((\w+)( \*+)\)\s*\(M2C_FIELD\(([^,()]+), f32 \*, (\w+)\)\)', seg)):
            out.append((('fp', n), 'seg', seg[:m.start()] + 'M2C_FIELD(%s, %s%s*, %s)' % (m.group(3), m.group(1), m.group(2), m.group(4)) + seg[m.end():]))
    elif code in (847, 848, 852):
        if ext and code == 852:      # (&data_X)[i] where the header declares data_X[]
            new = re.sub(r'\(&(data_\w+)\)\[', r'\1[', seg)
            if new != seg: out.append((('arr',), 'seg', new))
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
        if ext and code != 852:     # g6t1540: the same for a pointer member (self->m_184 used as a number)
            for n, m in enumerate(re.finditer(r'(?<![\w.>&])[A-Za-z_]\w*(?:(?:->|\.)\w+)+\b(?!\s*(?:\[|->|\(|\.|=(?!=)|[-+|&^]=))', seg)):
                if seg[:m.start()].rstrip().endswith('(int)'): continue
                ranked.append((2, n, ((code, n, m.group(0)), 'seg', seg[:m.start()] + '((int)%s)' % m.group(0) + seg[m.end():])))
        out += [r[2] for r in sorted(ranked, key=lambda r: r[:2])]
    return out


SCALAR = {'int': 's32', 'signed int': 's32', 'unsigned int': 'u32', 'float': 'f32', 's32': 's32', 'u32': 'u32', 'f32': 'f32',
          'short': 's16', 'unsigned short': 'u16', 'signed char': 's8', 'unsigned char': 'u8', 's16': 's16', 'u16': 'u16', 's8': 's8', 'u8': 'u8'}
FIXABLE = {75, 142, 304, 20, 513, 144, 167, 165, 140, 42, 847, 848, 852, 120, 135, 147, 338, 349, 413}


def codes_in(per, rs, re_):
    c = collections.Counter()
    for i in range(rs, re_ + 1): c.update(per.get(i + 1, {}))
    return c


def errs_of(lg):
    out = []
    for m in ERR.finditer(lg):
        msg = m.group(3)
        if m.group(2) == '349':       # armcc puts "operand types are: A = B" on the next line
            t = re.match(r'\n\s+(operand types are:[^\n]*)', lg[m.end():])
            if t: msg += ' ' + t.group(1)
        out.append((int(m.group(1)), int(m.group(2)), msg))
    return out


_DEFS = []


def class_headers():
    """{class name: include path of the header that defines it}"""
    if not _DEFS:
        import glob
        inc = os.path.join(os.path.dirname(os.path.dirname(HERE)), 'include'); idx = {}
        for h in sorted(glob.glob(inc + '/**/*.h', recursive=True)):
            for m in re.finditer(r'(?m)^(?:class|struct)\s+(\w+)\b(?![^\n{]*;)', open(h, errors='ignore').read()):
                idx.setdefault(m.group(1), os.path.relpath(h, inc))
        _DEFS.append(idx)
    return _DEFS[0]


def missing_includes(text):
    """TEXT with the headers of the classes its headers only name (#70 / #393 incomplete type), or TEXT"""
    idx = class_headers(); root = os.path.join(os.path.dirname(os.path.dirname(HERE)), 'include')
    have = re.findall(r'(?m)^#include "([^"]+)"', text); want = []
    seen = text
    for h in have:
        try: seen += open(os.path.join(root, h), errors='ignore').read()
        except OSError: pass
    used = set(re.findall(r'(?:->|\.)(\w+)', text))
    names = set(re.findall(r'(?m)^(?:class|struct)\s+(\w+);', seen))
    names |= {m.group(1) for m in re.finditer(r'(\w+)\s*\*\s*(\w+)\s*;', seen) if m.group(2) in used}
    for n in sorted(names):
        h = idx.get(n)
        if h and h not in have and h not in want: want.append(h)
    if not want or not have: return text
    at = text.index('#include "%s"' % have[-1]); at = text.index('\n', at) + 1
    return text[:at] + ''.join('#include "%s"\n' % h for h in want) + text[at:]


def run_rounds(st, rounds, t0, quiet=False):
    import objcache
    for s in st.values():
        if s.get('ext', True): s['lines'] = pieces('\n'.join(s['lines'])).split('\n')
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
                if now[tc] >= before[tc] or (key[3:4] == ('decl',) and len(errs) > before.get('tot', 1 << 30)) or any(now[c] > before[c] for c in now if c not in FIXABLE and not (s.get('ext', True) and c in SLOT_CODES)):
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
                for key, kind, payload in candidates(code, msg, seg, text, s.get('ext', True)):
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
            if not s['pend']:
                more = missing_includes(text) if s.get('ext', True) and not s.get('inc') and {c for _, c, _ in errs} & {70, 393, 291, 852} else text
                s['inc'] = True
                if more != text: s['lines'] = more.split('\n'); s['tried'] = set(); s['stall'] = 0; s['low'] = 1 << 30
                else: s['done'] = True
        if not quiet: print('round %d live %d ok %d  %.0fs' % (rnd + 1, len(live), sum(1 for s in st.values() if s['ok']), time.time() - t0), file=sys.stderr)


def repair_batch(texts, rounds=60):
    """g6t936: the sweep's own hook (autoport.retype_errors, m2c_draft.fix_errors): texts that do not compile ->
    {index: compiling text} for the ones the site conversions repair (compiler-verified, line-preserving)."""
    import hashlib
    import tempfile      # g6t1540: trial sources live in RAM and go with the batch
    tmp = tempfile.TemporaryDirectory(prefix='errfix3_', dir='/dev/shm' if os.path.isdir('/dev/shm') else None)
    outdir = tmp.name
    done = {}
    for ext in (False, True):      # g6t1540: the older conversions first; the wider set only on what they leave, so it never loses a row
        st = {}
        for i, t in enumerate(texts):
            if i in done: continue
            st[i] = dict(lines=t.split('\n'), tried=set(), pend=[], done=False, ok=False, nedit=0, first=None, ext=ext,
                         path=os.path.join(outdir, hashlib.md5(t.encode()).hexdigest()[:16] + '.cpp'))
        if st: run_rounds(st, rounds, time.time(), quiet=True)
        done.update({i: '\n'.join(s['lines']) for i, s in st.items() if s['ok']})
    tmp.cleanup()
    return done


def best_rows(sweep=f'{_G6_ROOT}/cache/sweep'):
    """[[where(#key), path]]: the kept text of every game+nw status=error row; g6t1565: a row whose kept draft is under half the
    game's size counts like an error one, and its earlier drafts (best_history.tsv -> best_hist/) are the texts to repair"""
    import csv, scopecheck, workscope
    body = {r['where']: r['body'] for r in scopecheck.read_scope(Path(HERE).parents[1], 'errfix3')}
    rows, short = [], set()
    for r in csv.DictReader(open(sweep + '/best.tsv', newline=''), delimiter='\t'):
        w = r['where']
        err = r['status'] == 'error'
        thin = r['status'] != 'match' and workscope.short_draft(r['size'], body.get(w, ''))
        if not (err or thin) or not workscope.in_work_scope(w):
            continue
        if err and os.path.exists(r['path']):
            rows.append([w, r['path']])
        if thin:
            short.add(w)
    keys = collections.defaultdict(dict)          # where -> {key: None}, oldest first
    if short:
        for h in csv.DictReader(open(sweep + '/best_history.tsv', newline=''), delimiter='\t'):
            if h['where'] in short:
                for k in (h['old_key'], h['new_key']):
                    if k:
                        keys[h['where']][k] = None
    for w, ks in sorted(keys.items()):
        found = [(w + '#' + k, sweep + '/best_hist/' + k + '.cpp') for k in ks]
        rows += [list(x) for x in found if os.path.exists(x[1])][-8:]          # the newest 8
    return rows


def main():
    a = sys.argv[1:]
    rounds = int(a[a.index('--rounds') + 1]) if '--rounds' in a else 250
    if a[0] == '--best':        # every game+nw row of best.tsv that is still status=error (its kept, non-compiling draft)
        import csv, workscope
        rows = best_rows()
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
