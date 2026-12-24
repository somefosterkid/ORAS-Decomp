#!/usr/bin/env python3
"""castrewrite.py - replace the spelled-out runtime type walk in kept drafts by nw::ut::CheckedCast.

  castrewrite.py OUTDIR WHERE... | @listfile      writes OUTDIR/<where>.cpp for every row whose draft has the walk
The cast (include/nw_gfx_SceneObject.h) is the game's inline checked downcast; its null result is a named local,
which the spelled-out forms of the decompilers do not reproduce. Judge the output with hand_judge.py.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import os
import re
import sys

BEST = f'{_G6_ROOT}/cache/sweep/best.tsv'
V=r'[A-Za-z_]\w*'
C=r'(?:\(\s*(?:const\s+)?(?:struct\s+)?[A-Za-z_]\w*[\s\*]*\)\s*)*'
NUL=C+r'(?:0x0|0|NULL|nul|nullptr)'
NZ=lambda p:r'if\s*\(\s*(?:\(\s*%s(?P=%s)\s*!=\s*%s\s*\)|%s(?P=%s)\s*!=\s*%s|%s(?P=%s))\s*\)'%(C,p,NUL,C,p,NUL,C,p)
TI=r'(?P<T>%s&?\s*(?:%s|0x[0-9a-fA-F]+))'%(C,V)
CALL=r'[^;{}]*?(?:\*\s*\(code \*\*\)\s*\(\s*\*[^;]*?\+\s*8\s*\)\s*\)\s*\(\s*%s(?P=P)\s*\)|M2C_FIELD\s*\(\s*\*%s(?P=P)\s*,[^;]*?,\s*8\s*\)\s*\(\s*%s(?P=P)\s*\)|ihvc_\w+_8_\w+\(\s*(?P=P)\s*\))'%(C,C,C)
def rx(s): return re.compile(s)
PRE=r'(?P<PRE>(?:[A-Za-z_]\w*\s*=\s*[A-Za-z_]\w*\s*;\s*)*)'
DECL=r'(?:(?:const\s+)?[A-Za-z_]\w*\s*\**\s*%s\s*;\s*)*'%V
STEP=r'(?P=I)\s*=\s*[^;]*?\*\s*%s(?P=I)\s*\)*\s*;\s*'%C
JSTEP=r'(?P=J)\s*=\s*[^;]*?\*\s*%s(?P=J)\s*\)*\s*;\s*'%C
GH=rx(r'if\s*\(\s*\(?\s*%s(?P<P>%s)(?:\s*!=\s*%s)?\s*\)?\s*\)\s*\{\s*'%(C,V,NUL)+DECL+PRE+
  r'(?P<I>%s)\s*=%s\s*;\s*'%(V,CALL)+
  r'do\s*\{\s*if\s*\(\s*%s(?P<J>[A-Za-z_]\w*)\s*==\s*%s\s*\)\s*(?:\{\s*)?goto\s+(?P<L>%s)\s*;\s*(?:\}\s*)?'%(C,TI,V)+JSTEP+
  r'\}\s*while\s*\(\s*%s(?P=J)(?:\s*!=\s*%s)?\s*\)\s*;\s*\}\s*'%(C,NUL)+
  r'(?P=P)\s*=\s*%s\s*;\s*(?P=L)\s*:(?:\s*;)?'%NUL)
M2=rx(r'if\s*\(\s*(?:!\s*\(\s*)?(?P<P>%s)\s*(?:!|=)=\s*%s\s*\)?\s*\)\s*\{\s*'%(V,NUL)+PRE+r'(?P<I>%s)\s*=%s\s*;\s*(?P<L>%s)\s*:\s*'%(V,CALL,V)+
  r'if\s*\(\s*(?P=I)\s*!=\s*%s\s*\)\s*\{\s*'%TI+STEP+r'if\s*\(\s*(?P=I)\s*==\s*%s\s*\)\s*\{\s*goto\s+(?P<B>%s)\s*;\s*\}\s*goto\s+(?P=L)\s*;\s*\}\s*'%(NUL,V)+
  r'\}\s*else\s*\{\s*(?P=B)\s*:\s*(?P=P)\s*=\s*%s\s*;\s*\}'%NUL)
# m2c: walk that nulls P inside the mismatch arm (P already tested by the code before)
M3=rx(r'(?P<I>%s)\s*=(?=[^;]*?M2C_FIELD\s*\(\s*\*%s(?P<P>%s)\b)%s\s*;\s*(?P<L>%s)\s*:\s*'%(V,C,V,CALL,V)+
  r'if\s*\(\s*!\s*\(\s*(?P=I)\s*==\s*%s\s*\)\s*\)\s*\{\s*'%TI+STEP+r'if\s*\(\s*(?P=I)\s*!=\s*%s\s*\)\s*\{\s*goto\s+(?P=L)\s*;\s*\}\s*(?P=P)\s*=\s*%s\s*;\s*\}'%(NUL,NUL))
M4=rx(r'if\s*\(\s*(?P<P>%s)\s*!=\s*%s\s*\)\s*\{\s*(?P<I>%s)\s*=%s\s*;\s*(?P<L>%s)\s*:\s*'%(V,NUL,V,CALL,V)+
  r'if\s*\(\s*(?P=I)\s*!=\s*%s\s*\)\s*\{\s*'%TI+STEP+r'if\s*\(\s*(?P=I)\s*!=\s*%s\s*\)\s*\{\s*goto\s+(?P=L)\s*;\s*\}\s*(?P=P)\s*=\s*%s\s*;\s*\}\s*'%(NUL,NUL)+
  r'\}\s*else\s*\{\s*(?P=P)\s*=\s*%s\s*;\s*\}'%NUL)
GH2=rx(r'if\s*\(\s*!\s*\(\s*(?P<P>%s)\s*==\s*%s\s*\)\s*\)\s*\{\s*'%(V,NUL)+DECL+
  r'(?P<I>%s)\s*=%s\s*;\s*'%(V,CALL)+
  r'do\s*\{\s*if\s*\(\s*%s(?P=I)\s*==\s*%s\s*\)\s*(?:\{\s*)?goto\s+(?P<L>%s)\s*;\s*(?:\}\s*)?'%(C,TI,V)+STEP+
  r'\}\s*while\s*\(\s*%s(?P=I)(?:\s*!=\s*%s)?\s*\)\s*;\s*\}\s*'%(C,NUL)+
  r'(?P=P)\s*=\s*%s\s*;\s*(?P=L)\s*:(?:\s*;)?'%NUL)
# if (P == 0) goto B; loop with gotos; B: P = 0; OK:
G3=rx(r'if\s*\(\s*(?P<P>%s)\s*==\s*%s\s*\)\s*\{\s*goto\s+(?P<B>%s)\s*;\s*\}\s*(?P<I>%s)\s*=%s\s*;\s*(?P<L>%s)\s*:\s*'%(V,NUL,V,V,CALL,V)+
  r'if\s*\(\s*(?P=I)\s*==\s*%s\s*\)\s*\{\s*goto\s+(?P<O>%s)\s*;\s*\}\s*'%(TI,V)+STEP+r'if\s*\(\s*(?P=I)\s*!=\s*%s\s*\)\s*\{\s*goto\s+(?P=L)\s*;\s*\}\s*'%NUL+
  r'(?P=B)\s*:\s*(?P=P)\s*=\s*%s\s*;\s*(?P=O)\s*:(?:\s*;)?'%NUL)
# the walk returns the object or null
RET=rx(r'if\s*\(\s*(?P<P>%s)\s*!=\s*%s\s*\)\s*\{\s*'%(V,NUL)+DECL+r'(?P<I>%s)\s*=%s\s*;\s*'%(V,CALL)+
  r'do\s*\{\s*if\s*\(\s*(?P=I)\s*==\s*%s\s*\)\s*\{\s*return\s+(?P=P)\s*;\s*\}\s*'%TI+STEP+
  r'\}\s*while\s*\(\s*(?P=I)\s*!=\s*%s\s*\)\s*;\s*\}\s*return\s+%s\s*;'%(NUL,NUL))
# found: return out of the function; else fall through
RV=rx(r'if\s*\(\s*(?P<P>%s)\s*!=\s*%s\s*\)\s*\{\s*(?P<I>%s)\s*=%s\s*;\s*'%(V,NUL,V,CALL)+
  r'do\s*\{\s*if\s*\(\s*(?P=I)\s*==\s*%s\s*\)\s*\{\s*return\s*;\s*\}\s*'%TI+STEP+r'\}\s*while\s*\(\s*(?P=I)\s*!=\s*%s\s*\)\s*;\s*\}'%NUL)
# m2c: if (I != TI) goto loop without braces
M5=rx(r'(?P<I>%s)\s*=(?=[^;]*?M2C_FIELD\s*\(\s*\*%s(?P<P>%s)\b)%s\s*;\s*(?P<L>%s)\s*:\s*'%(V,C,V,CALL,V)+
  r'if\s*\(\s*!\s*\(\s*(?P=I)\s*==\s*%s\s*\)\s*\)\s*\{\s*'%TI+STEP+r'if\s*\(\s*(?P=I)\s*!=\s*%s\s*\)\s*goto\s+(?P=L)\s*;\s*(?:(?P=P)\s*=\s*%s|goto\s+(?P<B>%s))\s*;\s*\}'%(NUL,NUL,V))
# if (I == TI) goto OK; step; B: P = 0; OK:
G5=rx(r'(?P<I>%s)\s*=(?=[^;]*?M2C_FIELD\s*\(\s*\*%s(?P<P>%s)\b)%s\s*;\s*(?P<L>%s)\s*:\s*'%(V,C,V,CALL,V)+
  r'if\s*\(\s*(?P=I)\s*==\s*%s\s*\)\s*\{\s*goto\s+(?P<O>%s)\s*;\s*\}\s*'%(TI,V)+
  r'if\s*\(\s*\(\s*(?P=I)\s*=[^;]*?\*\s*%s(?P=I)\s*\)\s*!=\s*%s\s*\)\s*\{\s*goto\s+(?P=L)\s*;\s*\}\s*'%(C,NUL)+
  r'(?P<B>%s)\s*:\s*(?P=P)\s*=\s*%s\s*;\s*(?P=O)\s*:(?:\s*;)?'%(V,NUL))
SH=(('rv',RV),('m5',M5),('g5',G5),('gh',GH),('gh2',GH2),('g3',G3),('ret',RET),('m2',M2),('m4',M4),('m3',M3))
def walks(t):
    out=[]
    for k,R in SH:
        for m in R.finditer(t):
            if not any(m.start()<e and s<m.end() for s,e,*_ in out):
                out.append((m.start(),m.end(),k,m['P'],m['T'],m))
    return sorted(out)

HEADER = 'nw_gfx_SceneObject.h'


def others(text, label, start, end):
    """is the label jumped to from outside the replaced region?"""
    return bool(re.search(r'\bgoto\s+%s\s*;' % re.escape(label), text[:start] + text[end:]))


def drop_dead_decls(text, names):
    """the walk's iterator has no use left: an unused local is a dummy to honest.py"""
    for name in names:
        if len(re.findall(r'\b%s\b' % name, text)) == 1:
            text = re.sub(r'(?m)^[ \t]*[A-Za-z_][\w ]*?[\s\*]+%s\s*;[ \t]*\n' % name, '', text)
    return text


def held_name(info):
    return re.sub(r'^%s' % C, '', info.strip()).lstrip('& ')


def rewrite(text):
    """(new text, number of walks replaced)"""
    extern = set()
    dead = set()
    drop = set()
    done = 0
    for start, end, kind, obj, info, m in reversed(walks(text)):
        g = m.groupdict()
        dead.update(n for n in (g.get('I'), g.get('J')) if n)
        raw = re.match(r'%s(?:&\s*data_|0x0*)([0-9a-fA-F]{6,8})$' % C, info.strip())
        if raw:
            name = 'data_%08X' % int(raw[1], 16)
            if not re.search(r'&\s*data_%s\b' % raw[1], info):
                extern.add(name)
                info = '&' + name
        # the game compares with the ADDRESS of the type info object; drafts that declare it a pointer load through it
        held = re.sub(r'^%s' % C, '', info.strip())
        if re.match(r'[A-Za-z_]\w*$', held) and not re.match(r'(?:gp_)?data_', held):
            values = set(re.findall(r'\b%s\s*=\s*((?:gp_)?data_[0-9A-Fa-f]{8})\s*[;,)]' % held, text))
            if len(values) == 1:
                value = values.pop()
                if len(re.findall(r'\b%s\b' % held, text)) - len(re.findall(r'\b%s\s*=\s*%s\b' % (held, value), text)) <= 2:
                    held = value
                    dead.add(held_name(info))
                    drop.add((held_name(info), value))
        named = re.match(r'&?\s*(?:gp_)?(data_[0-9A-Fa-f]{8})$', held)
        if named:
            info = '&' + named[1]
            if not re.search(r'extern[^\n;]*\b%s\b' % named[1], text):
                extern.add(named[1])
        cast = '%s = nw::ut::CheckedCast(%s, %s);' % (obj, obj, info)
        pre = (g.get('PRE') or '').strip()
        if pre:
            cast = pre + ' ' + cast
        if kind == 'ret':
            new = (pre + ' ' if pre else '') + 'return nw::ut::CheckedCast(%s, %s);' % (obj, info)
        elif kind == 'rv':
            new = 'if (nw::ut::CheckedCast(%s, %s)) { return; }' % (obj, info)
        else:
            new = cast
            fail, ok = g.get('B'), g.get('O') or g.get('L')
            if kind in ('gh', 'gh2'):
                if others(text, g['L'], start, end):
                    new += ' %s: ;' % g['L']
            elif kind == 'm5' and fail:
                new += ' if (%s == 0) goto %s;' % (obj, fail)
            else:
                if fail and others(text, fail, start, end):
                    new += ' goto %s_done; %s: %s = 0; %s_done: ;' % (fail, fail, obj, fail)
                if kind in ('g3', 'g5') and others(text, ok, start, end):
                    new += ' %s: ;' % ok
        text = text[:start] + new + text[end:]
        done += 1
    if not done:
        return text, 0
    for name, value in drop:
        if len(re.findall(r'\b%s\b' % name, text)) <= 2:
            text = re.sub(r'\b%s\s*=\s*%s\s*;[ \t]*' % (name, value), '', text)
    text = drop_dead_decls(text, dead)
    lines = text.split('\n')
    at = max(i for i, l in enumerate(lines) if l.startswith('#include') or l.startswith('//!'))
    add = ['#include "%s"' % HEADER]
    for name in sorted(extern):
        if not re.search(r'extern[^\n;]*\b%s\b' % name, text, re.I):
            add.append('extern "C" const nw::ut::RuntimeTypeInfo %s;' % name)
    lines[at + 1:at + 1] = add
    return '\n'.join(lines), done


def main(argv):
    out, rows = argv[0], argv[1:]
    if rows and rows[0].startswith('@'):
        rows = open(rows[0][1:]).read().split()
    os.makedirs(out, exist_ok=True)
    best = {r['where']: r for r in csv.DictReader(open(BEST), delimiter='\t')}
    for where in rows:
        if where not in best:
            continue
        new, n = rewrite(open(best[where]['path']).read())
        if n:
            open(os.path.join(out, where.replace(':', '_') + '.cpp'), 'w').write(new)
            print(where, n)


if __name__ == '__main__':
    main(sys.argv[1:])
