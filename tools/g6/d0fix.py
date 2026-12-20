"""d0fix.py (g6t259): deleting destructors (D0) whose own this parameter the decompiler dropped.

A D0 is  push {r4,lr}; bl D1; pop; b operator delete : r0 (this) flows into the base destructor D1 and its return
value (ARM EABI destructors return this) into the deallocator. Ghidra and m2c draft it with no parameter:
    extern "C" void sub_X(void) { sub_D1(); _ZdlPv(); return; }
which honesty refuses (variadic callees called with no argument). The draft is restored to
    extern "C" void sub_X(void *self) { operator delete(sub_D1(self)); }
with <new> for the global deallocators (_ZdlPv, _ZdaPv -> operator delete[]) or Class::operator delete from the
class's header, and D1 prototyped  void *sub_D1(void *self)  (an existing include/ header's prototype is used as is
when it returns a pointer and takes one parameter).
draft(text): drafting tools (autoport, m2c_draft) - D1 is prototyped in the draft, marked  // D1 (d0fix).
land(text, rel): landlint proto - the marked or variadic D1 prototype moves to the shared header include/<mod>/<D1>.h.
Both return (text, {header path: text}, reason or None)."""
import re, subprocess
from pathlib import Path
ROOT = Path(__file__).resolve().parents[2]

SHAPE = re.compile(r'^extern "C" void (?P<f>\w+)\((?P<params>[^()]*)\)\s*\{\s*'
                   r'(?:(?P<d1>sub_\w+)\(\s*\);\s*)?(?P<del>_ZdlPv|_ZdaPv|_ZN\d+\w+?dlEPv)\(\s*\);\s*(?:return;\s*)?\}[ \t]*\n?', re.M)
MARK = "  // D1 (d0fix)"

def _decl_re(name):
    return re.compile(r'^extern "C" [\w ]+?\s*\**\s*%s\([^;{]*\);[^\n]*\n' % re.escape(name), re.M)

def _class_of(mg):
    m = re.fullmatch(r"_ZN(\d+)(\w+)dlEPv", mg)
    if not m or len(m.group(2)) != int(m.group(1)):
        return None
    return m.group(2)

_HDR = {}
def _grep(pat):
    if pat not in _HDR:
        r = subprocess.run(["git", "grep", "--untracked", "-lE", "-e", pat, "--", "include"], cwd=ROOT, capture_output=True, text=True)
        _HDR[pat] = r.stdout.split()
    return _HDR[pat]

def class_header(cls):
    """include/ header (relative to include/) whose class CLS declares its own operator delete"""
    for h in _grep(r"^(class|struct) %s\b" % cls):
        t = (ROOT / h).read_text(errors="replace")
        m = re.search(r"^(?:class|struct) %s\b[^;{]*\{(.*?)^\};" % cls, t, re.S | re.M)
        if m and re.search(r"\boperator delete\s*\(\s*void\s*\*", m.group(1)):
            return h[len("include/"):]
    return None

def _tracked(h):
    return bool(subprocess.run(["git", "ls-files", "--error-unmatch", h], cwd=ROOT, capture_output=True).returncode == 0)

def d1_header(d1):
    """(include path, parameter type) of an existing pointer-returning one-parameter prototype of D1; ('', None)
    when no header prototypes it; None when one does in another shape (left alone)"""
    for h in _grep(r"\b%s[ \t]*\([^;{]*\)[ \t]*;" % d1):
        t = (ROOT / h).read_text(errors="replace")
        m = re.search(r"([\w:]+\s*\*)\s*%s\s*\(([^;{()]*)\)\s*;" % re.escape(d1), t)
        if not m and re.search(r"\b%s\s*\(\s*void\s*\)\s*;" % re.escape(d1), t) and not _tracked(h):
            continue        # an untracked staging header landlint proto made from the draft's argument-less call: ours replaces it
        if not m or "," in m.group(2) or m.group(2).strip() in ("", "void", "..."):
            return None
        ty = re.sub(r"\s*\b\w+\s*$", "", m.group(2).strip()) if re.search(r"[\w*]\s+\w+\s*$", m.group(2)) else m.group(2).strip()
        if not ty.endswith("*"):
            return None
        return h[len("include/"):], ty
    return "", None

def _op(mg):
    if mg == "_ZdlPv":
        return "operator delete", "new"
    if mg == "_ZdaPv":
        return "operator delete[]", "new"
    cls = _class_of(mg)
    h = cls and class_header(cls)
    return (cls + "::operator delete", h) if h else (None, None)

def _include(text, inc):
    line = ("#include <%s>\n" if inc == "new" else '#include "%s"\n') % inc
    if line in text:
        return text
    if '#include "types.h"\n' in text:
        return text.replace('#include "types.h"\n', '#include "types.h"\n' + line, 1)
    ls = text.split("\n")
    last = max([k for k, l in enumerate(ls) if l.startswith("#") and not l.rstrip().endswith("\\")], default=-1)
    ls.insert(last + 1, line.rstrip("\n"))
    return "\n".join(ls)

# g6t263: a delete inside a larger body,  if (E != 0) { D1(); _ZdlPv(); ... }  (a non-virtual  delete E): E, the
# pointer the branch tested, is this for D1 and D1's result (this) the block to free:  operator delete(D1(E));
INLINE = re.compile(r'(?P<head>\bif \((?P<e>(?:[\w.>*&\[\] -]|M2C_FIELD\((?:[\w.>*&\[\], -]|\([\w *]+\))*\)|\([\w *]+\))+?)'
                    r'(?: != (?:0|\(void \*\)0x0))?\) \{[ \t]*\n(?P<ind>[ \t]*))(?:(?P<d1>sub_\w+)\((?P<a>[^;()]*(?:\([^;()]*\)[^;()]*)*)\);\s*\n[ \t]*)?'
                    r'(?P<del>_ZdlPv|_ZdaPv|_ZN\d+\w+?dlEPv)\(\s*\);')

def farg(a):
    """top-level comma split of a call's argument text"""
    out, d, cur = [], 0, ""
    for ch in a:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d = d - 1
        if ch == "," and d == 0:
            out.append(cur); cur = ""
        else:
            cur += ch
    return out + [cur] if cur.strip() else out

def _proto_in(out, d1, proto):
    if proto in out:
        return out
    if _decl_re(d1).search(out):
        return _decl_re(d1).sub(proto + MARK + "\n", out, count=1)
    return _include(out, "types.h").replace('#include "types.h"\n', '#include "types.h"\n' + proto + MARK + "\n", 1)

def _inline(text, land):
    # g6t979: the splices use offsets in TEXT, so the header edits (decl removal, includes, protos: they move every
    # later offset) wait until all splices are done; done in the loop, a second delete in one body was spliced at a
    # stale offset (DllBattle:0x000151F0  if (M2C_FIELDif (...  -> #20/#29, the draft never compiled)
    heads, out, n, post = {}, text, 0, []
    for m in reversed(list(INLINE.finditer(text))):
        e = m.group("e").strip()
        if re.search(r"\bsub_\w+\s*\(|[=!<>]=|&&|\|\|", e) or "-" in e.replace("->", ""):
            continue
        op, inc = _op(m.group("del"))
        if not op:
            return text, {}, "d0: no class operator delete"
        d1, a = m.group("d1"), (m.group("a") or "").strip()
        if not d1:      # a trivial destructor: the tested pointer itself is freed
            # g6t979: m2c reads the freed field as a word (M2C_FIELD(p, s32 *, k)); operator delete takes a pointer
            # (#304), so the freed field is read as the pointer it holds
            e = re.sub(r"^(M2C_FIELD\(.*), [su]32 \*, (\w+)\)$", r"\1, void **, \2)", e)
            out = out[:m.start()] + m.group("head") + "%s(%s);" % (op, e) + out[m.end():]
            post.append(lambda o, dl=m.group("del"), inc=inc: _include(_decl_re(dl).sub("", o), inc)); n += 1
            continue
        if a:           # D1 already called with its this: that is the block
            if len(farg(a)) != 1:
                continue
            e = a
        hd = d1_header(d1)
        if hd is None:
            return text, {}, "d0: D1 header shape"
        out = out[:m.start()] + m.group("head") + "%s(%s(%s));" % (op, d1, e) + out[m.end():]
        post.append(lambda o, dl=m.group("del"), inc=inc: _include(_decl_re(dl).sub("", o), inc))
        n += 1
        if hd[0]:
            post.append(lambda o, d1=d1, h=hd[0]: _include(_decl_re(d1).sub("", o), h))
            continue
        proto = 'extern "C" void *%s(void *self);' % d1
        mod = re.match(r"sub_(?:(\w+?)_)?[0-9A-Fa-f]{8}$", d1)
        folder = (mod.group(1) if mod and mod.group(1) else "main") if mod else "main"
        if land:
            g = "INCLUDE_%s_H" % d1.upper(); hp = "include/%s/%s.h" % (folder, d1)
            heads[hp] = ("// callee prototype (g6t259 d0fix): a base destructor, returns this\n#ifndef %s\n#define %s\n\n"
                         '#include "types.h"\n\n%s\n\n#endif\n' % (g, g, proto))
            post.append(lambda o, d1=d1, h="%s/%s.h" % (folder, d1): _include(_decl_re(d1).sub("", o), h))
        else:
            post.append(lambda o, d1=d1, proto=proto: _proto_in(o, d1, proto))
    for f in post:
        out = f(out)
    if n:   # g6t979: the decl is gone, so a global delete m2c called WITH its pointer (_ZdaPv(p)) is spelled too (#20)
        for dl, o in (("_ZdlPv", "operator delete"), ("_ZdaPv", "operator delete[]")):
            if not _decl_re(dl).search(out):
                out = re.sub(r"\b%s\((?=\s*[^\s)])" % dl, o + "(", out)
        out = re.sub(r"(operator delete(?:\[\])?\(M2C_FIELD\((?:[^()]|\([^()]*\))*?), [su]32 \*, (\w+)\)\)",
                     r"\1, void **, \2))", out)
    if re.search(r"\b_Zd[la]Pv\(\s*\)", out):
        return text, {}, ("d0: delete of an untested pointer" if n == 0 else "d0: one delete left without its pointer")
    return out, heads, None

def _rewrite(text, rel, land):
    m = SHAPE.search(text)
    if not m:
        if INLINE.search(text):
            return _inline(text, land)
        return text, {}, None
    p = m.group("params").strip()
    if p not in ("", "void") and not re.fullmatch(r"(?:s32|u32|int|uint)\s+\w+", p):
        return text, {}, "d0: has parameters"
    op, inc = _op(m.group("del"))
    if not op:
        return text, {}, "d0: no class operator delete"
    d1, heads = m.group("d1"), {}
    if d1:
        hd = d1_header(d1)
        if hd is None:
            return text, {}, "d0: D1 header shape"
        ty = hd[1] or "void *"
        body = 'extern "C" void %s(%sself)\n{\n    %s(%s(self));\n}\n' % (m.group("f"), ty if ty.endswith("*") else ty + " ", op, d1)
    else:
        ty = "void *"
        body = 'extern "C" void %s(void *self)\n{\n    %s(self);\n}\n' % (m.group("f"), op)
    out = text[:m.start()] + body + text[m.end():]
    out = _decl_re(m.group("del")).sub("", out)
    out = _include(out, inc)
    if d1 and not hd[0]:
        proto = 'extern "C" void *%s(void *self);' % d1
        if land:
            mod = re.match(r"sub_(?:(\w+?)_)?[0-9A-Fa-f]{8}$", d1)
            folder = (mod.group(1) if mod and mod.group(1) else "main") if mod else "main"
            g = "INCLUDE_%s_H" % d1.upper()
            hp = "include/%s/%s.h" % (folder, d1)
            heads[hp] = ("// callee prototype (g6t259 d0fix): a base destructor, returns this\n#ifndef %s\n#define %s\n\n"
                         '#include "types.h"\n\n%s\n\n#endif\n' % (g, g, proto))
            out = _decl_re(d1).sub("", out)
            out = _include(out, "%s/%s.h" % (folder, d1))
        else:
            out = _decl_re(d1).sub(proto + MARK + "\n", out, count=1)
            if proto not in out:
                out = out.replace(body, proto + MARK + "\n" + body, 1)
    elif d1:
        out = _decl_re(d1).sub("", out)
        out = _include(out, hd[0])
    return out, heads, None

def draft(text):
    return _rewrite(text, None, False)

def land(text, rel):
    if SHAPE.search(text):
        return _rewrite(text, rel, True)
    return _land_marked(text)     # a drafting tool's restored D0: its marked D1 prototype -> the shared header

def _land_marked(text):
    m = re.search(r'^extern "C" void \*(sub_(?:(\w+?)_)?[0-9A-Fa-f]{8})\(void \*self\);%s\n' % re.escape(MARK), text, re.M)
    if not m:
        return text, {}, None
    d1 = m.group(1); folder = m.group(2) or "main"
    hd = d1_header(d1)
    if hd is None:
        return text, {}, "d0: D1 header shape"
    out = text.replace(m.group(0), "")
    if hd[0]:
        return _include(out, hd[0]), {}, None
    g = "INCLUDE_%s_H" % d1.upper(); hp = "include/%s/%s.h" % (folder, d1)
    heads = {hp: "// callee prototype (g6t259 d0fix): a base destructor, returns this\n#ifndef %s\n#define %s\n\n"
                 '#include "types.h"\n\nextern "C" void *%s(void *self);\n\n#endif\n' % (g, g, d1)}
    return _include(out, "%s/%s.h" % (folder, d1)), heads, None
