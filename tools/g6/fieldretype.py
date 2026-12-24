"""fieldretype.py (g6t1137): a word-sized member or local that the game passes where a pointer is expected is retyped.

landlint_m2c / Ghidra type a struct member or local from its 4-byte accesses only (s32 m_4), then a typed callee
prototype refuses it: '#167 argument of type "s32" is incompatible with parameter of type "void *"' (operator
delete(p->m_4)), or '#513 value of type "s32" cannot be assigned to an entity of type "u8 *"'. The typed prototype is the
evidence; the member is a pointer, so the MEMBER (in its shared or staged header) or the local takes that pointer type
(64-bit correct: accesses are by name). Never a cast, and only 4-byte integer declarations are changed. The caller
judges the result on both games and puts everything back otherwise."""
import re
from pathlib import Path
import hdrfresh  # noqa: E402

INTS = ("s32", "u32", "int", "uint", "unsigned int", "undefined4")
_INT = "(?:%s)" % "|".join(INTS)
ERR = re.compile(r'"([^"]+)", line (\d+): Error:\s+#(167|513|144): ([^\n]*)\n([^\n]*)\n([ \t]*)\^')
TY = re.compile(r'"([^"]*)"')
CHAIN = re.compile(r"[A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*)*")

RAW = r"(?:void|u8|s8|byte|undefined|int|s32|u32) ?\*"

def _raw(t):
    """g6t1212: a pointer that names no class (what m2c / Ghidra write for an object they did not recognize)"""
    return re.match(RAW + r"$", t) is not None

def _classptr(t):
    """g6t1212: one-level pointer to a class of the headers (not a per-function layout Unk_sub_<addr>_...)"""
    return re.match(r"[A-Z]\w* \*$", t) is not None and not t.startswith("Unk_sub_")

def _ptr(t):
    return t.endswith("*") and "(" not in t and "[" not in t

def wanted(code, types):
    """(pointer type the int expression must become, which side: 'caret' | 'lhs') or None"""
    if len(types) < 2:
        return None
    a, b = types[0].strip(), types[1].strip()
    if a in INTS and _ptr(b):
        return b, "caret"          # int argument / value where a pointer is expected
    if code == "513" and _ptr(a) and b in INTS:
        return a, "lhs"            # a pointer stored into an int
    if _raw(a) and _classptr(b):
        return b, "caret"          # g6t1212: an untyped pointer (void *, u8 *) where the callee names the class
    return None

def expr_at(line, col):
    """the plain name or member chain that starts at col and is the whole argument / right-hand side"""
    m = CHAIN.match(line, col)
    if not m or not re.match(r"\s*(?:[,;)]|$)", line[m.end():]):
        return None
    return m.group(0)

def lhs_of(line):
    m = re.match(r"^\s*([A-Za-z_]\w*(?:(?:->|\.)[A-Za-z_]\w*)*)\s=\s", line)
    return m.group(1) if m else None

def body(text, name):
    """(start, end) of the braces of 'struct|class NAME {...}' in text, or None"""
    m = re.search(r"\b(?:struct|class)\s+%s\b[^;{()]*\{" % re.escape(name), text)
    if not m:
        return None
    d, i = 1, m.end()
    while i < len(text) and d:
        d += {"{": 1, "}": -1}.get(text[i], 0); i += 1
    return m.end(), i - 1

def var_type(text, upto, name):
    """(struct name, match) of the nearest declaration of the variable 'T *name' / 'T &name' / 'T name' before upto"""
    best = None
    for m in re.finditer(r"\b([A-Za-z_]\w*)\s*[*&]?\s*\b%s\b\s*(?=[,;)=])" % re.escape(name), text[:upto]):
        if m.group(1) not in ("return", "else", "goto", "delete"):
            best = m.group(1)
    return best

def member_type(texts, struct, member, seen=()):
    """(file, struct, declared type) of struct.member over the files, following typedefs and base classes"""
    for f, t in texts.items():
        al = re.search(r"\btypedef\s+(?:struct\s+)?(\w+)\s+%s\s*;" % re.escape(struct), t)
        if al and al.group(1) not in seen:
            return member_type(texts, al.group(1), member, seen + (struct,))
        b = body(t, struct)
        if not b:
            continue
        d = re.search(r"^[ \t]*((?:struct |class )?[A-Za-z_][\w ]*?)[ \t]*(\**)[ \t]*\b%s\b[ \t]*(\[[^\]]*\])?[ \t]*;"
                      % re.escape(member), t[b[0]:b[1]], re.M)
        if d:
            return f, struct, (d.group(1).strip().replace("struct ", "").replace("class ", "") + (" " if d.group(2) else "") + d.group(2), d.group(3))
        base = re.search(r"\b%s\s*:\s*(?:public\s+)?(\w+)" % re.escape(struct), t)
        if base and base.group(1) not in seen:
            return member_type(texts, base.group(1), member, seen + (struct,))
    return None

def retype_member(text, struct, member, pty):
    s, e = body(text, struct)
    new, n = re.subn(r"^([ \t]*)(?:%s[ \t]+|%s[ \t]*)%s([ \t]*;)" % (_INT, RAW if _classptr(pty) else "(?!)", re.escape(member)),
                     lambda m: "%s%s%s%s" % (m.group(1), pty if pty.endswith("*") else pty + " ", member, m.group(2)),
                     text[s:e], count=1, flags=re.M)
    if not n:
        return None
    return text[:s] + new + text[e:]

def retype_local(text, upto, name, pty):
    """the one 'INT name;' declaration line before upto (g6t1212: also 'void *name;' / 'u8 *name;' when a class is named,
    and the parameter of the extern "C" function the line is in: its symbol carries no types)"""
    ty = "(?:%s[ \\t]+|%s[ \\t]*)" % (_INT, RAW if _classptr(pty) else "(?!)")
    hits = list(re.finditer(r"^([ \t]*)%s%s[ \t]*;" % (ty, re.escape(name)), text[:upto], re.M))
    heads = list(re.finditer(r"^[A-Za-z_][^\n;{}=]*\([^;{}()]*\)\s*\{", text[:upto], re.M)) if _classptr(pty) else []
    if heads and not (hits and hits[-1].start() > heads[-1].start()):
        h = heads[-1]; sig = h.group(0); fn = re.search(r"(\w+)\s*\(", sig).group(1)
        p = re.search(r"(?<=[(,])(\s*)%s%s(?=\s*[,)])" % (ty, re.escape(name)), sig)
        if p and re.match(r"(?:sub|func)_\w+$", fn):
            return text[:h.start() + p.start()] + p.group(1) + pty + name + text[h.start() + p.end():]
        return None
    if not hits:
        return None
    m = hits[-1]
    return text[:m.start()] + "%s%s%s;" % (m.group(1), pty, name) + text[m.end():]

def declare(text, pty):
    """a forward declaration for a class named by the new pointer type, when the file does not know it"""
    base = pty.rstrip(" *").strip()
    if base in ("void", "char", "u8", "s8", "u16", "s16", "u32", "s32", "f32", "u64", "s64", "int", "float", "double", "bool") or \
            re.search(r"\b(?:struct|class)\s+%s\b|\}\s*%s\s*;" % (re.escape(base), re.escape(base)), text):
        return text
    m = re.search(r"^(?:struct|class|typedef|extern|static|union|namespace|void|template)\b", text, re.M)
    at = m.start() if m else len(text)
    return text[:at] + "struct %s;\n" % base + text[at:]

GENERIC = re.compile(r"^(?:const )?(?:(?:void|u8|s8|u16|s16|u32|s32|f32|int|uint|char|byte|undefined[124]?) ?\*+|%s)$" % "|".join(INTS))

def callee_at(line, col):
    """(callee name, argument index) of the call whose argument starts at / holds column col"""
    d, i, k = 0, col - 1, 0
    while i >= 0:
        ch = line[i]
        if ch in ")]":
            d += 1
        elif ch in "([":
            if d == 0:
                m = re.search(r"(?<![\w.>])([A-Za-z_]\w*)$", line[:i]) if ch == "(" else None
                if m or line[:i].rstrip()[-1:] not in ("", "(", ",", "=", "*", "&"):
                    return (m.group(1), k) if m else None
                k = 0       # a grouping parenthesis: go on outwards
            else:
                d -= 1
        elif ch == "," and d == 0:
            k += 1
        i -= 1
    return None

def split_params(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch == "," and d == 0:
            out.append(cur.strip()); cur = ""; continue
        d += (ch == "(") - (ch == ")"); cur += ch
    return out + [cur.strip()]

def retype_callee(text, code, types, line, col):
    """g6t1154: the draft's OWN extern of a callee (Ghidra / m2c wrote s32 or u8 * for a pointer it did not know) takes
    what the call passes: the shared class, or void * (a per-function layout, two different objects). -> new text or None"""
    if len(types) < 2:
        return None
    a, b = types[0].strip(), types[1].strip()
    if code == "167":
        if not _ptr(a) or not (GENERIC.match(b) or _ptr(b) and "Unk_" in b):
            return None
        at = callee_at(line, col)
        if not at:
            return None
        name, i = at
        m = re.search(r'^((?:extern "C" |extern )[^\n;(]*\b%s)\(([^\n;]*)\);' % re.escape(name), text, re.M)
        ps = split_params(m.group(2)) if m else []
        if i >= len(ps) or "(" in ps[i] or ps[i] in ("...", "void", "void *"):
            return None
        nm = re.search(r"(?<=[ *])([A-Za-z_]\w*)$", ps[i])
        nm = nm.group(1) if nm and nm.group(1) not in INTS and not GENERIC.match(ps[i]) else ""
        ps[i] = (a if a.startswith("Unk_") and not a.startswith("Unk_sub_") and GENERIC.match(b) else "void *") + nm
        return text[:m.start()] + "%s(%s);" % (m.group(1), ", ".join(ps)) + text[m.end():]
    if code in ("513", "144") and a in INTS and _ptr(b):
        m = re.search(r"=\s*([A-Za-z_]\w*)\(", line)
        if not m:
            return None
        d = re.search(r'^(extern "C" |extern )(%s) +(%s\([^\n;]*\);)' % (_INT, re.escape(m.group(1))), text, re.M)
        if d and line.rstrip().endswith(");"):
            return text[:d.start()] + d.group(1) + b + d.group(3) + text[d.end():]
    return None

def closure(root, text):
    out, todo = {}, re.findall(r'^#include "([^"]+)"', text, re.M)
    while todo:
        rel = "include/" + todo.pop()
        p = Path(root) / rel
        if rel in out or not p.is_file():
            continue
        out[rel] = p.read_text(errors="replace")
        todo += re.findall(r'^#include "([^"]+)"', out[rel], re.M)
    return out

def uncast(line, code, types, col):
    """g6t1212: argument '(T *)0x1' for an integer parameter -> 0x1; '(u8 *)obj' for a class parameter -> obj (the object's
    own type must then agree, or the next compile names it). Only the cast at the error's caret; None when there is none"""
    if code != "167" or len(types) < 2:
        return None
    a, b = types[0].strip(), types[1].strip()
    m = re.compile(r"\((?:const )?\w+ ?\*+\)\s*(0x[0-9A-Fa-f]+|\d+)(?=\s*[,)])").match(line, col)
    if m and b in INTS + ("u8", "s8", "u16", "s16"):
        return line[:col] + m.group(1) + line[m.end():]
    m = re.compile(r"\(%s\)\s*(?=[A-Za-z_][\w>.\-]*\s*[,)])" % RAW).match(line, col)
    if m and _raw(a) and _classptr(b):
        return line[:col] + line[m.end():]
    return None

def unclass(text, upto, line, col, types):
    """g6t1212: a local / extern "C" parameter 'T *x' that Ghidra named a class although the function only hands it on and
    the typed callee takes an integer -> that integer type. Never when the function reads through it"""
    if len(types) < 2 or types[1].strip() not in ("s32", "u32", "int") or not _classptr(types[0].strip()):
        return None
    m = re.compile(r"([A-Za-z_]\w*)\s*[,)]").match(line, col)
    heads = list(re.finditer(r"^[A-Za-z_][^\n;{}=]*\([^;{}()]*\)\s*\{", text[:upto], re.M))
    if not m or not heads or not re.match(r"(?:sub|func)_\w+$", re.search(r"(\w+)\s*\(", heads[-1].group(0)).group(1)):
        return None
    name = m.group(1); s = heads[-1].start(); e = text.find("\n}", s); fn = text[s:e if e > 0 else len(text)]
    if re.search(r"(?<!\w)%s\s*(?:->|\[)|(?<=[=(,;!])\s*\*\s*%s\b" % (name, name), fn):
        return None
    cls = re.escape(types[0].strip()).replace(r"\ ", r"\s*")
    new, n = re.subn(r"%s\s*\b%s\b(?=\s*[,);=])" % (cls, name), "%s %s" % (types[1].strip(), name), fn, count=1)
    return text[:s] + new + text[s + len(fn):] if n else None

ADOPT = []      # g6t1212: (draft, layout, class, fate)

def repair_one(root, path, text, log):
    """-> {file: new text} (the draft and/or headers) for the errors of one compile log; {} when nothing applies"""
    files = dict(closure(root, text)); files[path] = text
    changed = {}
    for m in ERR.finditer(log):
        src, ln, code, msg, shown, pad = m.groups()
        if not (src.endswith(path) or path.endswith(src)):
            continue
        w = wanted(code, TY.findall(msg))
        lines = files[path].split("\n")
        if int(ln) > len(lines):
            continue
        line = lines[int(ln) - 1]
        col0 = len(pad) - (len(shown) - len(shown.lstrip())) + (len(line) - len(line.lstrip()))
        new = retype_callee(files[path], code, TY.findall(msg), line, col0) if 0 <= col0 <= len(line) else None
        if new:
            files[path] = changed[path] = new
            for ty in TY.findall(msg):
                if ty.strip().startswith("Unk_"):
                    files[path] = changed[path] = declare(files[path], ty.strip())
            continue
        new = uncast(line, code, TY.findall(msg), col0) if 0 <= col0 <= len(line) else None
        if new:         # g6t1212: Ghidra's own cast is what the typed prototype refuses
            lines[int(ln) - 1] = new; files[path] = changed[path] = "\n".join(lines)
            continue
        if code == "167" and len(TY.findall(msg)) == 2:     # g6t1212: the class instead of a per-function layout
            a, b = (x.strip() for x in TY.findall(msg))
            if re.match(r"Unk_sub_\w+ \*$", a) and _classptr(b):
                import layoutadopt
                try:
                    new, heads = layoutadopt.adopt(root, path, files[path], a[:-2], b[:-2], changed)
                except layoutadopt.O.Refuse as x:
                    ADOPT.append((path, a, b, str(x)[:110])); new = None
                if new and new != files[path]:
                    ADOPT.append((path, a, b, "adopted"))
                    changed.update(heads); files.update(heads); files[path] = changed[path] = new
                    break           # line numbers moved
        if not w and code == "167" and 0 <= col0 <= len(line):
            new = unclass(files[path], sum(len(x) + 1 for x in lines[:int(ln) - 1]), line, col0, TY.findall(msg))
            if new:
                files[path] = changed[path] = new
                continue
        if not w:
            continue
        pty, side = w
        if side == "caret":
            # armcc prints the source line indented by a fixed margin; the caret column is relative to what it prints
            col = len(pad) - (len(shown) - len(shown.lstrip())) + (len(line) - len(line.lstrip()))
            if 0 <= col < len(line) and line[col] == "=" and line[col + 1:col + 2] != "=":
                col = len(line) - len(line[col + 1:].lstrip())     # g6t1263 (#513): the caret is on the '=', the value follows
            ex = expr_at(line, col) if col >= 0 else None
        else:
            ex = lhs_of(line)
        if not ex:
            continue
        upto = sum(len(x) + 1 for x in lines[:int(ln) - 1])
        parts = re.split(r"->|\.", ex)
        if len(parts) == 1:
            new = retype_local(files[path], upto, ex, pty)
            if new:
                files[path] = changed[path] = declare(new, pty)
            continue
        cur = var_type(files[path], upto + len(line), parts[0])
        for i, mem in enumerate(parts[1:]):
            got = cur and member_type(files, cur, mem)
            if not got:
                break
            f, owner, (ty, arr) = got
            if i == len(parts) - 2:
                if (ty in INTS or _classptr(pty) and _raw(ty)) and not arr:
                    new = retype_member(files[f], owner, mem, pty)
                    if new:
                        files[f] = changed[f] = declare(new, pty)
            else:
                cur = ty.rstrip(" *")
    return changed

def repair(root, work, key="heads2", rounds=8):
    """work: list of dict(path, new, KEY); compiles, retypes, recompiles. Headers go into c['heads2'].
    -> (members and locals retyped, {header: text before this pass or None})"""
    import objcache
    root = Path(root); todo = list(work); n = 0; before = {}
    for _ in range(rounds):
        if not todo:
            break
        hdrfresh.forget()
        res = objcache.build([root / c["path"] for c in todo], log=False)
        nxt = []
        for c in todo:
            o, lg = res[str(root / c["path"])]
            if o:
                continue
            ch = repair_one(root, c["path"], c["new"], lg)
            for f, t in ch.items():
                if f == c["path"]:
                    c["new"] = t
                else:
                    before.setdefault(f, (root / f).read_text() if (root / f).exists() else None)
                    c.setdefault(key, {})[f] = t
                (root / f).write_text(t, encoding="utf-8", newline="\n")
            if ch:
                n += len(ch); nxt.append(c)
        todo = nxt
    if ADOPT:
        with open(root / "layoutadopt.log", "a") as f:
            f.write("".join("\t".join(x) + "\n" for x in ADOPT)); ADOPT.clear()
    return n, before

def put_back(root, before, passed):
    """restore every header this pass changed that no passing draft (paths) includes"""
    root = Path(root); used = set()
    for p in passed:
        used |= set(closure(root, (root / p).read_text(errors="replace")))
    for f, t in before.items():
        if f not in used and t is not None:
            (root / f).write_text(t, encoding="utf-8", newline="\n")
