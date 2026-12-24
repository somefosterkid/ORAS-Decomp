"""layoutadopt.py (g6t1212): a per-function layout struct gives way to the class the callee's typed prototype names.

landlint_m2c mints Unk_sub_<fn>_Arg<i> when it finds no owning class; the typed callee then refuses it ('#167 argument of
type "Unk_sub_X_Arg0 *" is incompatible with parameter of type "FieldAnimStep *"'). The callee's parameter type is the
evidence for the class: the draft's variables take it, and the offsets the draft touches are folded into the class's own
header by ownerclass.fold (same rules: only pads are split, a member of another width or kind refuses). A class whose
known size is only what other functions touched is extended at its end, and only when nothing in the tree depends on its
size (no sizeof, no value member, no array, no derived class). The caller judges the draft on both games.
  adopt(root, rel, text, layout, cls, pending) -> (draft text, {header: text}) | raises ownerclass.Refuse
"""
import re, subprocess
from pathlib import Path
import ownerclass as O

_SIZED = {}

def size_matters(root, cls):
    """somebody relies on sizeof(cls): sizeof, a value member / local / array, a derived class"""
    if cls not in _SIZED:
        pat = r"sizeof\((struct )?%s\)|:[^;{?]*\b%s\b[^;*&()]*(\{|$)|(^|[^A-Za-z0-9_])%s +[A-Za-z_][A-Za-z0-9_]*(\[[^]]*\])? *[;,=]|new[^;]*\b%s\b|<%s>" % ((cls,) * 5)
        r = subprocess.run(["git", "grep", "--untracked", "-lE", pat, "--", "src", "include"], cwd=root, capture_output=True, text=True)
        _SIZED[cls] = bool(r.stdout.strip())
    return _SIZED[cls]

def _extend(root, cls, fields):
    v = O.View(cls)
    if not v.ends or None in v.ends.values() or v.base0:
        return
    end = max(v.ends.values()); need = max(o + 4 for o in fields)
    if need <= end:
        return
    if size_matters(root, cls):
        raise O.Refuse("%s ends at 0x%X and its size is used" % (cls, end))
    s, e = v.span
    O.TEXT[v.path] = v.text[:s] + v.text[s:e].rstrip() + "\n    u8 pad_%X[0x%x];\n" % (end, need - end) + v.text[e:]

def adopt(root, rel, text, layout, cls, pending):
    root = Path(root); O.TEXT.clear()
    for h, t in pending.items():
        if h.startswith("include/"):
            O.TEXT[root / h] = t
    lp = O.header_of(layout)
    if lp is None or O.header_of(cls) is None:
        raise O.Refuse("no header")
    fields = O.perfunc_fields(O._text(lp), layout)
    if fields is None:
        raise O.Refuse("nested layout")
    anyname = O.ANYNAME; O.ANYNAME = True
    try:
        if fields:
            _extend(root, cls, fields)
            O.fold(cls, dict(fields))
        names = {o: O.member_name(cls, o) for o in fields}
    finally:
        O.ANYNAME = anyname
    out = {str(p.relative_to(root)): t for p, t in O.TEXT.items() if not p.exists() or p.read_text(errors="replace") != t}
    vs = set(re.findall(r"\b%s\s*\*\s*(\w+)" % re.escape(layout), text))
    new = text
    for o, nm in names.items():
        if nm != "m_%x" % o:
            for v in vs:
                new = re.sub(r"\b%s->m_%x\b" % (re.escape(v), o), "%s->%s" % (v, nm), new)
    new = re.sub(r'^#include "[^"\n]*\b%s\.h"\n' % re.escape(layout), "", new, flags=re.M)
    new = re.sub(r"^struct %s;\n" % re.escape(layout), "", new, flags=re.M)
    new = re.sub(r"\b%s\b" % re.escape(layout), cls, new)
    inc = '#include "%s"' % str(O.header_of(cls).relative_to(root / "include"))
    if inc not in new:
        new = new.replace('#include "types.h"\n', '#include "types.h"\n' + inc + "\n", 1)
    return new, out
