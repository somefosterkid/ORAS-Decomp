"""g6t885 procrebase: derive the GameProc children (RTTI, config/g6/classgraph.json: base Unk_main_vtable_005D4794
= gamesystem::GameProc, 0x20 bytes) from GameProc in their headers.

typeinfer gave 49 of the 81 a base of the module's weak BaseProcess copy (0x18 bytes in DllPokeList, without
GameProc's +0x18/+0x1C) or no base at all (the class re-declares m_4 .. m_1c itself). vtproc cannot write their
destructors: the game's D1 inlines GameProc's and BaseProcess's destructors, which needs the real base. This
rewrites the header's base to GameProc and drops the class's members below +0x20 (the base's): pads go (a pad
that crosses +0x20 keeps its part above), named ones are renamed to the base's names in the sources that use the
class (only where the base field has the same offset and a compatible type). The base copy's own named fields
(m_4, m_14 in DllPokeList's copy) are renamed the same way. vf2 is retyped to the base's u32.

  python3 -I tools/g6/procrebase.py [--apply] [CLASS ...]     default: every such class; prints what it does
Skips (and says why): a member below +0x20 that is not a pad and not the base's field, an embedded member of a
size it cannot tell before +0x20, a virtual vf3..vf8 that returns a value (the base declares void), a source
that defines vf2 (its return type would change) or the constructor.
After a rebase the module's weak BaseProcess copy destructors (D0/D2) that a source listed under the copy's name
are emitted as _ZN24Unk_main_vtable_005DE6F4D0Ev/D2Ev: rename those //! symbols and run tools/g6/record.py.
Results 12-18 (g6t885): 34 classes rebased, quick gate PASS; DllStatus D1/D0, DllHologramMail and
DllGameClearSave D1 then MATCH through vtproc (--members)."""
import re, os, sys, json
from pathlib import Path
ROOT = Path(__file__).resolve().parent.parent.parent
BASE = 'Unk_main_vtable_005D4794'
# GameProc's fields (include/main/Unk_main_vtable_005D4794.h, struct Unk_main_vtable_005DE6F4): offset -> name, types
BASEF = {0x4: ('m_value4', ('u32', 's32')), 0x8: ('m_value8', ('u8', 's8', 'bool')), 0xc: ('m_valueC', ('u32', 's32')),
         0x10: ('m_value10', ('u32', 's32')), 0x14: ('m_allocation', ('void*', 'u32')),
         0x18: ('m_value18', ('u32', 's32')), 0x1c: ('m_value1C', ('u32', 's32'))}
SZ = {'u8': 1, 's8': 1, 'bool': 1, 'char': 1, 'u16': 2, 's16': 2, 'u32': 4, 's32': 4, 'int': 4, 'f32': 4}
FIELD = re.compile(r'^(\s*)([\w:]+)\s*(\*+)?\s*(\w+)\s*(?:\[([^\]]+)\])?;.*$')


def fields(body, start):
    """[(line, name, type, offset, size, is_pad)] of the data members of a class body; None when a size is unknown."""
    out = []; off = start
    while True:     # inline member function bodies are not members
        nb = re.sub(r'\{[^{}]*\}', ';', body)
        if nb == body:
            break
        body = nb
    for l in body.split('\n'):
        s = l.split('//')[0].strip()
        if not s or '(' in s or s.endswith(':') or s.startswith(('virtual', 'public', 'private', 'protected', 'enum',
                                                                   'static', 'typedef', 'friend', 'using')):
            continue
        m = FIELD.match(l)
        if not m:
            return None
        ind, ty, ptr, name, arr = m.groups()
        sz = 4 if ptr else SZ.get(ty)
        if sz is None:
            return None
        off = (off + sz - 1) // sz * sz
        n = eval(arr, {}) if arr else 1
        t = ('void*' if ptr and ty == 'void' else ty + (ptr or ''))
        out.append((l, name, t, off, sz * n, name.startswith('unk_') and ty == 'u8' and not ptr and bool(arr)))
        off += sz * n
    return out


def class_body(t, cls):
    m = re.search(r'^(class|struct) %s\s*(?::\s*(?:public\s+)?(\w+))?\s*\{' % cls, t, re.M)
    if not m:
        return None
    return m, t.find('\n};', m.end())


def plan(cls, mod, g, srcs):
    p = ROOT / 'include' / mod / (cls + '.h')
    if not p.exists():
        return None, 'no header'
    t = p.read_text()
    cb = class_body(t, cls)
    if not cb:
        return None, 'class not found'
    m, end = cb
    b = m.group(2)
    renames = {}
    start = 4
    if b == BASE:
        return None, 'already GameProc'
    if b:
        if g.get(b, {}).get('rtti') != 'gfl::proc::BaseProcess':
            return None, 'base %s is not a BaseProcess copy' % b
        bp = ROOT / 'include' / mod / (b + '.h')
        bt = bp.read_text() if bp.exists() else ''
        bb = class_body(bt, b)
        bf = fields(bt[bb[0].end():bb[1]], 4) if bb else None
        if bf is None:
            return None, 'base copy layout unknown'
        for l, name, ty, off, size, pad in bf:
            if not pad and name != BASEF.get(off, ('',))[0]:
                if off in BASEF and ty in BASEF[off][1]:
                    renames[name] = BASEF[off][0]
                else:
                    renames[name] = None      # no GameProc field of that type: its users block the rebase
        start = max([o + s for _, _, _, o, s, _ in bf] + [4])
    body = t[m.end():end]
    for v in re.findall(r'virtual (.+?) (vf[3-8])\(', body):
        if v[0] != 'void':
            return None, 'virtual %s returns %s' % (v[1], v[0])
    df = fields(body, start)
    if df is None:
        return None, 'member size unknown'
    nb = body
    for l, name, ty, off, size, pad in df:
        if off >= 0x20:
            continue
        if pad:
            keep = off + size - 0x20
            nb = nb.replace(l + '\n', ('    u8 unk_20[0x%x];\n' % keep) if keep > 0 else '', 1)
            continue
        if off + size > 0x20 or off not in BASEF or ty not in BASEF[off][1]:
            return None, 'member %s %s at 0x%x is not the base field' % (ty, name, off)
        renames[name] = BASEF[off][0]
        nb = nb.replace(l + '\n', '', 1)
    users = [s for s in srcs if re.search(r'\b%s\b' % cls, s[1])]
    for u, text in users:
        if re.search(r'\b%s::vf2\(' % cls, text):
            return None, 'src defines vf2'
        if re.search(r'\b%s::%s\(' % (cls, cls), text):
            # its constructor would inline GameProc's and store code.bin's GameProc vtable (match? in DllWazaOboe)
            return None, 'src defines the constructor'
        for o, n in renames.items():
            if n is None and rename_uses(text, cls, {o: '__x'}) != text:
                return None, '%s uses base copy field %s (no GameProc field of its type)' % (u.name, o)
    nb = re.sub(r'virtual (?:void|bool|int|s32) vf2\(\)', 'virtual u32 vf2()', nb)
    nt = t[:m.start()] + '%s %s : public %s {' % (m.group(1), cls, BASE) + nb + t[end:]
    if b:
        nt = nt.replace('#include "%s/%s.h"\n' % (mod, b), '', 1)
    if '#include "main/%s.h"' % BASE not in nt:
        nt = nt.replace('#include "types.h"\n', '#include "types.h"\n#include "main/%s.h"\n' % BASE, 1)
    return (p, nt, {o: n for o, n in renames.items() if n}, [u for u, _ in users]), 'rebase'


def rename_uses(text, cls, ren):
    """rename member uses of objects of cls only: v->m_X / v.m_X for a v declared 'cls *v' or 'cls v',
    this->m_X and bare m_X inside cls's member functions; other classes' members of the same name stay."""
    vars_ = set(re.findall(r'\b%s\s*\*\s*(?:const\s+)?(\w+)' % cls, text)) | set(re.findall(r'\b%s\s+(\w+)\s*[;=)]' % cls, text))
    vars_.add('this')
    for o, n in ren.items():
        for v in vars_:
            text = re.sub(r'\b(%s\s*(?:->|\.))%s\b' % (re.escape(v), o), r'\g<1>%s' % n, text)
    # bare uses in the class's member functions
    out = []; pos = 0
    for fm in re.finditer(r'\b%s::~?\w+\([^)]*\)[^{;]*\{' % cls, text):
        depth = 0; i = fm.end() - 1
        while i < len(text):
            depth += text[i] == '{'; depth -= text[i] == '}'
            if depth == 0:
                break
            i += 1
        out.append(text[pos:fm.end()])
        body = text[fm.end():i]
        for o, n in ren.items():
            body = re.sub(r'(?<![\w.>])%s\b' % o, n, body)
        out.append(body); pos = i
    out.append(text[pos:])
    return ''.join(out)


def main():
    a = sys.argv[1:]
    if '-h' in a or '--help' in a:
        print(__doc__); return
    g = json.loads((ROOT / 'config/g6/classgraph.json').read_text())
    want = [x for x in a if not x.startswith('--')]
    kids = sorted(c for c, e in g.items() if any(b.get('cls') == BASE for b in e.get('bases', [])))
    srcs = []
    for r, _, fs in os.walk(ROOT / 'src'):
        srcs += [(Path(r) / f, (Path(r) / f).read_text(errors='replace')) for f in fs if f.endswith('.cpp')]
    tally = {}
    for c in kids:
        if want and c not in want:
            continue
        pl, why = plan(c, g[c]['module'], g, srcs)
        tally[why.split(' ')[0]] = tally.get(why.split(' ')[0], 0) + 1
        print(c, why, pl[2] if pl else '', [str(u.relative_to(ROOT)) for u in pl[3]] if pl else '')
        if pl and '--apply' in a:
            p, nt, ren, users = pl
            p.write_text(nt)
            for u in users:
                s = u.read_text()
                ns = rename_uses(s, c, ren)
                if ns != s:
                    u.write_text(ns)
    print(tally)


if __name__ == '__main__':
    main()
