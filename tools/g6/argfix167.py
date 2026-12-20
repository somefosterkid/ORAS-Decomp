"""drafter-side repair of armcc #167 "argument of type A is incompatible with parameter of type P" (g6t290).

Used by the drafters' error rounds (autoport.retype_errors, m2c_draft.fix_errors) on the text they just made, never
after the fact. Per #167 on line N it finds the call on that line whose argument i has type A (by the draft's own
declarations: parameters, locals, (T *) casts, &x, x + k) and whose callee the draft declares extern "C" with P at i:
  A pointer, P integer   the draft's extern declaration takes A at i (a class pointer passed into a guessed int:
                         the pointer stays a pointer; the shared header is protofix --retype's job)
  A pointer, P pointer   the argument gets a (P) cast (pointer to pointer: the same bits on every target)
  A integer, P pointer   *(A *)(E) becomes *(P *)(E) (Ghidra read a pointer field as undefined4), or a local /
                         parameter of this draft declared A takes P (Ghidra's int that holds a pointer)
No pointer is ever cast to or stored in an integer. fix(text, log) -> (new text or None, fixes made).
drafter_round(text, log): one drafter error round: fix() on the #167s, then draftfix.repair's port-safe edits on the other
errors (#20 externs / <math.h> / ABI prototypes, #75 int dereference, #513 local retype); draftfix's #167/#165/#140
"declaration becomes (...)" is left out (a variadic declaration of a fixed function is not port-ready).
"""
import os
import re

ERR = re.compile(r'line (\d+): Error:\s+#167: argument of type "([^"]+)" is incompatible with parameter of type "([^"]+)"')
INTS = {"int", "uint", "undefined4", "u32", "s32", "unsigned int", "signed int", "undefined", "long", "ulong", "unsigned long"}
DECL = re.compile(r'^(extern "C" [^;(]*?\b|[A-Za-z_][\w ]*?[\s\*]+)(\w+)\((.*)\);(?:\s*$|\s*/\* extern \*/\s*$|\s*//[^;\n]*$)', re.M)   # g6t467: m2c's "T f(args);  /* extern */" too; g6t776: "T f(args);  // D1 (d0fix)" (m2c_draft's shared-prototype lines)
LOCAL = re.compile(r"^\s+((?:const\s+)?[A-Za-z_]\w*(?:\s*\*+)?)\s*\b(\w+)(?:\s*\[[^\]]*\])?\s*(?:=[^;]*)?;\s*$", re.M)


def full_log(tricks):
    """the compile log of an error result: every error line (match.check_many keeps them in tricks[1]), else the first"""
    return tricks[1] if len(tricks) > 1 and ": Error:" in tricks[1] else tricks[0]


def _t(t):
    return re.sub(r"\s*\*", " *", re.sub(r"\s+", " ", t.strip())).replace("* *", "**").strip()


BYTE_T = {"u8", "s8", "char", "unsigned char", "undefined1", "byte", "uchar", "signed char"}
TYPEWORDS = {"int", "char", "short", "long", "float", "double", "void", "unsigned", "signed", "const", "bool"}


def ptype(p):
    """the type of one declared parameter ("void *p" -> "void *", "int" -> "int")"""
    p = p.strip()
    m = re.match(r"^(.*?[\s\*])(\w+)$", p)
    if m and m.group(1).strip() and m.group(2) not in TYPEWORDS and not re.match(r"^(?:u|s|f)\d+$|^undefined\d?$|^u?int$|^byte$|^ushort$|^uint$", m.group(2)):
        return _t(m.group(1))
    return _t(p)


def is_ptr(t):
    return t.strip().endswith("*")


def split_args(s):
    out, d, cur = [], 0, ""
    for ch in s:
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        if ch == "," and d == 0:
            out.append(cur)
            cur = ""
        else:
            cur += ch
    if cur.strip():
        out.append(cur)
    return out


def calls(line):
    """(name, args text start, args text end) of every call on the line"""
    for m in re.finditer(r"\b(\w+)\s*\(", line):
        i, d = m.end(), 1
        while i < len(line) and d:
            d += {"(": 1, ")": -1}.get(line[i], 0)
            i += 1
        if not d:
            yield m.group(1), m.end(), i - 1


def types_of(text):
    """name -> declared type: the function's parameters and its locals"""
    ty = {}
    # g6t776: the drafters' split locals share a line ("s32 temp_r0; u8 *temp_r0_p;"): one declaration per line here
    text = re.sub(r"(?m)^([ \t]+)((?:const\s+)?[A-Za-z_]\w*(?:\s*\*+)?\s*\b\w+;)[ \t]+((?:const\s+)?[A-Za-z_]\w*(?:\s*\*+)?\s*\b\w+;)[ \t]*$",
                  r"\1\2\n\1\3", text)
    for m in LOCAL.finditer(text):
        if m.group(1).split()[0] not in ("return", "goto", "else", "case", "delete"):
            ty[m.group(2)] = _t(m.group(1)) + (" *" if re.search(re.escape(m.group(2)) + r"\s*\[", m.group(0)) else "")
    for m in re.finditer(r"^(?:extern \"C\" )?[\w \*]+?\b\w+\s*\(([^;{)]*)\)\s*\{?\s*$", text, re.M):
        for p in split_args(m.group(1)):
            pm = re.match(r"\s*((?:const\s+)?[A-Za-z_][\w ]*?[\s\*]+)(\w+)\s*$", p)
            if pm:
                ty[pm.group(2)] = _t(pm.group(1))
    return ty


def arg_type(a, ty, decls=None):
    a = a.strip()
    while a.startswith("(") and a.endswith(")") and a.count("(") == 1:
        a = a[1:-1].strip()
    m = re.match(r"^\(\s*((?:const\s+)?[A-Za-z_]\w*\s*\*+)\s*\)", a)
    if m:
        return _t(m.group(1))
    m = re.match(r"^(\w+)\s*(?:[+-]\s*(?:0x[0-9a-fA-F]+|\d+|\w+))?$", a)
    if m and m.group(1) in ty:
        return ty[m.group(1)]
    m = re.match(r"^&(\w+)$", a)
    if m and m.group(1) in ty and "[" not in a:
        return ty[m.group(1)] + " *"
    if re.match(r"^-?(?:0x[0-9a-fA-F]+|\d+)[uU]?$", a):
        return "int"
    m = re.match(r"^\*\s*\(\s*(\w+)\s*\*\s*\)", a)
    if m:
        return _t(m.group(1))
    m = _m2c_field(a)      # g6t765: a field read M2C_FIELD(base, T *, off) has type T
    if m:
        return _t(m[1])
    m = re.match(r"^\*\s*(M2C_FIELD\(.*\))$", a)      # g6t776: *M2C_FIELD(base, T **, off) has type T
    mf = _m2c_field(m.group(1)) if m else None
    if mf and mf[1].endswith("*"):
        return _t(mf[1][:-1])
    m = _whole_call(a)       # g6t776: a call whose callee the draft declares has the declared return type
    if m and decls and m[0] in decls:
        return _t(decls[m[0]].group(1).replace('extern "C"', "").strip()) or None
    m = re.match(r"^\*\s*(\w+)$", a)      # g6t467: *p of a pointer local p
    if m and is_ptr(ty.get(m.group(1), "")) and not ty[m.group(1)].endswith("**"):
        return _t(ty[m.group(1)][:-1])
    return None


def _stars(t, n):
    """t with n more levels of pointer, spelled "T ***" ("void *", 2 -> "void ***")"""
    t = _t(t)
    base = t.rstrip("* ")
    return base + " " + "*" * (t[len(base):].count("*") + n)


def _whole_call(a):
    """(callee, args text) of an argument that is exactly one call name(args), else None"""
    m = re.match(r"^(\w+)\s*\((.*)\)$", a.strip())
    if not m or m.group(1) in ("M2C_FIELD", "sizeof"):
        return None
    depth = 0
    for ch in m.group(2):
        depth += ch == "("
        depth -= ch == ")"
        if depth < 0:
            return None
    return (m.group(1), m.group(2)) if depth == 0 else None


def _shared(name):
    """the shared headers (protos.py) declare name: its prototype is the project's, not the draft's guess"""
    try:
        import protos
        return protos.params(name) is not None
    except Exception:
        return True


def _shared_ret(name):
    """the shared header's return type of name (protos.py, 'extern' dropped), or None"""
    try:
        import protos
        e = protos.table().get(name)
    except Exception:
        return None
    return _t(re.sub(r'^extern\s*(?:"C"\s*)?', "", e[0] or "").strip()) if e else None


def _m2c_field(a):
    """(base, T, offset) of an argument that is exactly one M2C_FIELD(base, T *, offset) read, else None"""
    m = re.match(r"^M2C_FIELD\((.+),\s*((?:const\s+)?\w+(?:\s*\*)*?)\s*\*\s*,\s*([^,()]+)\)$", a.strip())
    if not m or m.group(1).count("(") != m.group(1).count(")"):
        return None
    depth = 0
    for ch in m.group(1):
        depth += ch == "("
        depth -= ch == ")"
        if depth < 0:
            return None
    return m.group(1), m.group(2), m.group(3).strip()


def fix(text, log):
    lines = text.split("\n")
    decls = {m.group(2): m for m in DECL.finditer(text)}
    ty = types_of(text)
    done = 0
    seen = set()
    for e in ERR.finditer(log or ""):
        k, A, P = int(e.group(1)) - 1, _t(e.group(2)), _t(e.group(3))
        if not 0 <= k < len(lines) or (k, A, P) in seen:
            continue
        seen.add((k, A, P))
        for back in range(5):          # g6t467: the call may start on an earlier line (armcc reports the argument's line)
            if k - back < 0:
                break
            before = done
            done = _fix_one(lines, k, back, decls, ty, e, A, P, done)
            if done != before:
                decls = {m.group(2): m for m in DECL.finditer("\n".join(lines))}
                break
    return ("\n".join(lines) if done else None), done


def _fix_one(lines, k, back, decls, ty, e, A, P, done):
    multi = back > 0
    line = " ".join(x.strip() for x in lines[k - back:k + 1]) if multi else lines[k]
    if True:
        for name, s, t in calls(line):
            d = decls.get(name)
            if not d:
                continue
            ps = split_args(d.group(3))
            args = split_args(line[s:t])
            hit = None
            for i, (p, a) in enumerate(zip(ps, args)):
                if ptype(p) == P and arg_type(a, ty, decls) == A:
                    hit = (i, a)
                    break
            if hit is None:
                continue
            i, a = hit
            if is_ptr(A) and P in INTS:
                ps[i] = A
                new = d.group(1) + name + "(" + ", ".join(x.strip() for x in ps) + ");"
                text_lines = "\n".join(lines).replace(d.group(0), new, 1)
                lines[:] = text_lines.split("\n")
                done += 1
                break
            if is_ptr(A) and is_ptr(P) and not multi:
                b = a.strip()
                na = "(%s)%s" % (P, b if re.match(r"^\w+$", b) else "(" + b + ")")
                lines[k] = line[:s] + ",".join(args[:i] + [a[:len(a) - len(a.lstrip())] + na] + args[i + 1:]) + line[t:]
                done += 1
                break
            if A in INTS and is_ptr(P):
                b = a.strip()
                mf = _m2c_field(b)
                if mf and not multi:      # g6t765: the callee takes a pointer, so the field holds one: read it as P
                    na = "M2C_FIELD(%s, %s, %s)" % (mf[0], _stars(P, 1), mf[2])
                    lines[k] = line[:s] + ",".join(args[:i] + [a[:len(a) - len(a.lstrip())] + na] + args[i + 1:]) + line[t:]
                    done += 1
                    break
                md = re.match(r"^\*\s*(M2C_FIELD\(.*\))$", b)
                mf = _m2c_field(md.group(1)) if md else None
                if mf and mf[1].endswith("*") and not multi:      # g6t776: *M2C_FIELD(base, T **, off) read as P
                    na = "*M2C_FIELD(%s, %s, %s)" % (mf[0], _stars(P, 2), mf[2])
                    lines[k] = line[:s] + ",".join(args[:i] + [a[:len(a) - len(a.lstrip())] + na] + args[i + 1:]) + line[t:]
                    done += 1
                    break
                wc = _whole_call(b)
                cd = decls.get(wc[0]) if wc else None
                if cd and not _shared(wc[0]) and _t(cd.group(1).replace('extern "C"', "").strip()) == A:
                    # g6t776: the callee's result goes to a pointer parameter and the draft guessed its return as an
                    # integer (m2c / Ghidra): the draft's own declaration returns P (shared headers are left alone)
                    nd = cd.group(0).replace(cd.group(1), cd.group(1)[:len(cd.group(1)) - len(cd.group(1).lstrip())] +
                                             ('extern "C" ' if cd.group(1).lstrip().startswith('extern "C"') else "") +
                                             P + ("" if P.endswith("*") else " "), 1)
                    whole = "\n".join(lines).replace(cd.group(0), nd, 1)
                    lines[:] = whole.split("\n")
                    done += 1
                    break
                hr = _shared_ret(wc[0]) if cd and _shared(wc[0]) else None
                if hr and hr.endswith("*") and _t(cd.group(1).replace('extern "C"', "").strip()) == A \
                        and A in ("s32", "u32", "int", "unsigned int", "uint", "undefined4"):
                    # g6t797: a shared-header callee the draft declared with its own integer return (m2c's guess, the
                    # header's parameters folded in later): the header's pointer return is the project's prototype
                    nd = cd.group(0).replace(cd.group(1), cd.group(1)[:len(cd.group(1)) - len(cd.group(1).lstrip())] +
                                             ('extern "C" ' if cd.group(1).lstrip().startswith('extern "C"') else "") +
                                             hr + ("" if hr.endswith("*") else " "), 1)
                    whole = "\n".join(lines).replace(cd.group(0), nd, 1)
                    lines[:] = whole.split("\n")
                    done += 1
                    break
                m = re.match(r"^\*\s*\(\s*(\w+)\s*\*\s*\)\s*(.*)$", b)
                if m and not multi:
                    na = "*(%s*)%s" % (P if P.endswith("*") else P + " ", m.group(2))
                    lines[k] = line[:s] + ",".join(args[:i] + [a[:len(a) - len(a.lstrip())] + na] + args[i + 1:]) + line[t:]
                    done += 1
                    break
                mo = re.match(r"^(\w+)\s*[+-]\s*(?:0x[0-9a-fA-F]+|\d+)$", b)
                if mo and mo.group(1) in ty and P.rstrip("* ") in BYTE_T and P.count("*") == 1:
                    b = mo.group(1)      # g6t467: base + byte offset: the base becomes the byte pointer, the arithmetic stays bytes
                if re.match(r"^\w+$", b) and b in ty:
                    rx = re.compile(r"^(\s*)(?:const\s+)?" + re.escape(e.group(2).strip()) + r"\s+" + b + r"(\s*[;=])", re.M)
                    whole = "\n".join(lines)
                    new, n = rx.subn(lambda m: m.group(1) + P + ("" if P.endswith("*") else " ") + b + m.group(2), whole, 1)
                    if not n:       # a parameter of this function
                        new, n = re.subn(r"([(,]\s*)" + re.escape(e.group(2).strip()) + r"\s+" + b + r"(\s*[,)])",
                                         lambda m: m.group(1) + P + ("" if P.endswith("*") else " ") + b + m.group(2), whole, 1)
                    if n:
                        lines[:] = new.split("\n")
                        ty[b] = P
                        done += 1
                        break
    return done


VFP = re.compile(r"\b(VectorSignedToFloat|VectorUnsignedToFloat|VectorFloatToUnsigned|VectorFloatToSigned)\s*\(")


def vfp_pseudo(text):
    """Ghidra's VFP conversion pseudo-ops as C++ casts (g6t290): VectorSignedToFloat(x, (byte)(in_fpscr >> 0x16) & 3)
    is vcvt.f32.s32 (round mode from FPSCR: the default), so (int)(x) under the caller's own (float)/(double) cast,
    or (float)(int)(x) with none; VectorUnsignedToFloat likewise with u32; VectorFloatToUnsigned(x, 3) /
    VectorFloatToSigned(x, 3) (round toward zero: C's conversion) are (u32)(x) / (int)(x). The uint in_fpscr
    declaration goes when no other use is left (a draft still reading the FPSCR stays unsupported)."""
    out, pos, n = [], 0, 0
    for m in VFP.finditer(text):
        if m.start() < pos:
            continue
        i, d = m.end(), 1
        while i < len(text) and d:
            d += {"(": 1, ")": -1}.get(text[i], 0)
            i += 1
        if d:
            return text, 0
        args = split_args(text[m.end():i - 1])
        if len(args) != 2:
            return text, 0
        x = " ".join(args[0].split())
        op = m.group(1)
        before = text[pos:m.start()]
        cast = re.search(r"\((?:float|double)\)\s*$", before)
        if op.endswith("ToFloat"):
            t = "int" if op == "VectorSignedToFloat" else "u32"
            rep = "(%s)(%s)" % (t, x) if cast else "(float)(%s)(%s)" % (t, x)
        elif args[1].strip() not in ("3", "3U"):
            return text, 0
        else:
            rep = "(%s)(%s)" % ("u32" if op == "VectorFloatToUnsigned" else "int", x)
        out.append(before + rep)
        pos = i
        n += 1
    if not n:
        return text, 0
    text = "".join(out) + text[pos:]
    if len(re.findall(r"\bin_fpscr\b", text)) == 1:
        text = re.sub(r"^\s*uint in_fpscr;\s*\n", "", text, flags=re.M)
    return text, n


def _nan_calls(text):
    """NAN(e) (Ghidra's unordered test) -> ((e) != (e)), balanced parentheses; None when one is unbalanced"""
    out, pos = [], 0
    for m in re.finditer(r"\bNAN\(", text):
        if m.start() < pos:
            continue
        i, d = m.end(), 1
        while i < len(text) and d:
            d += {"(": 1, ")": -1}.get(text[i], 0)
            i += 1
        if d:
            return None
        e = text[m.end():i - 1]
        out.append(text[pos:m.start()] + "((%s) != (%s))" % (e, e))
        pos = i
    return "".join(out) + text[pos:]


def fpscr_flags(text):
    """g6t307: a compare chain Ghidra left as FPSCR flag arithmetic (vcmp; vmrs APSR_nzcv: in_fpscr = (in_fpscr &
    0xfffffff) | (uint)(a == b) << 0x1e | ...; then tests of the bits it just wrote). The FPSCR becomes a local u32
    starting at 0 (round to nearest, flags clear: the CPU's state at a compare as far as the draft reads it), NAN(x)
    the unordered test x != x. Same code paths, compiles; (text, 1) or (text, 0) when it does not apply."""
    if not re.search(r"^\s*uint in_fpscr;\s*$", text, re.M):
        return text, 0
    t = _nan_calls(text) if "NAN(" in text else text
    if t is None:
        return text, 0
    t = re.sub(r"^(\s*)uint in_fpscr;\s*$", r"\1u32 fpscr = 0;", t, count=1, flags=re.M)
    return re.sub(r"\bin_fpscr\b", "fpscr", t), 1


ERR42 = re.compile(r'line (\d+): Error:\s+#42: operand types are incompatible \("([^"]+)" and "([^"]+)"\)')
INTS = {"s32", "u32", "int", "uint", "s16", "u16", "u8", "s8", "short", "ushort", "byte", "char", "undefined4"}
CMP = r"(?:==|!=|<=|>=|<|>)"


def _retype(text, n, old, new):
    """the declaration (local or parameter) of n with type old given type new; None when not found"""
    t, c = re.subn(r"^(\s*(?:const\s+)?)%s(\s*)\b%s\b(?=\s*[;=\[])" % (re.escape(old).replace(r"\ ", r"\s*"), n),
                   lambda x: x.group(1) + new + ("" if new.endswith("*") else " ") + n, text, count=1, flags=re.M)
    if not c:
        t, c = re.subn(r"([\(,]\s*)%s(\s*)\b%s(?=\s*[,\)])" % (re.escape(old).replace(r"\ ", r"\s*"), n),
                       lambda x: x.group(1) + new + ("" if new.endswith("*") else " ") + n, text, count=1)
    return t if c else None


def _scaled(text, n):
    """is n used in pointer arithmetic or indexed (its pointee type sets the scale)?"""
    return re.search(r"\b%s\s*(?:[-+]=?|\[|\+\+|--)|(?:[-+]|\+\+|--)\s*%s\b" % (n, n), text) is not None


def _adjacent(line, s, e):
    """is line[s:e] an operand of a comparison (modulo parentheses)?"""
    return (re.match(r"[\s\)]*%s(?!=)" % CMP, line[e:]) is not None
            or re.search(r"(?<![-=!<>])%s[\s\(]*$" % CMP, line[:s]) is not None)


def _spans(line, pat):
    for m in re.finditer(pat, line):
        i, d = m.end(), 1
        while i < len(line) and d:
            d += {"(": 1, ")": -1}.get(line[i], 0)
            i += 1
        if not d:
            yield m.start(), i, m


def cmp42(text, log):
    """g6t307: #42 (a comparison of a pointer with an integer, or of two pointer types). A pointer compared with an
    integer: the integer side holds a pointer and gets the pointer's type: a variable compared directly (never used
    in arithmetic, where the type would change the scale), *v of such a v, else the word load next to the operator
    (*(s32 *)(E) or M2C_FIELD(E, s32 *, N)) reads a pointer. Two pointer types: the variable operand is cast to the
    other's type (a pointer to pointer cast). No casts between pointers and integers. None when nothing applies."""
    m = ERR42.search(log or "")
    if not m:
        return None
    a, b = _t(m.group(2)), _t(m.group(3))
    lines = text.split("\n")
    k = int(m.group(1)) - 1
    if not 0 <= k < len(lines) or "(" in a or "(" in b:
        return None
    line, ty = lines[k], types_of(text)
    vars_ = [(x.start(1), x.end(1), x.group(1), x.group(0).startswith("*"))
             for x in re.finditer(r"\*?\b([A-Za-z_]\w*)\b(?!\s*[\(\[])", line) if _adjacent(line, x.start(), x.end())]
    if is_ptr(a) and is_ptr(b):
        import draftfix
        if os.environ.get("G6_FIELDVIEW") != "0" and draftfix.fieldview(list(lines), k + 1, "42", 'operand types are incompatible ("%s" and "%s")' % (m.group(2), m.group(3)), line):
            return None     # g6t810: a field read is the operand: draftfix.fieldview retypes its view (no cast on a variable)
        for s, e, n, star in vars_:
            if star or ty.get(n) not in (a, b):
                continue
            other = b if ty[n] == a else a
            if re.search(r"\([\w: ]+\*+\s*\)\s*$", line[:s]):
                continue    # g6t810: already cast by an earlier round (not this comparison's operand): no (T *)(T *)... chains
            lines[k] = line[:s] + "(%s)%s" % (other, n) + line[e:]
            return "\n".join(lines)
        return None
    if is_ptr(a) == is_ptr(b):
        return None
    p, i = (a, b) if is_ptr(a) else (b, a)
    if i not in INTS:
        return None
    for s, e, n, star in vars_:
        want = _t(i + " *") if star else i
        if ty.get(n) != want or _scaled(text, n):
            continue
        new = _retype(text, n, want, _t(p + " *") if star else p)
        if new:
            return new
    cands = [(s, e, "L") for s, e, _ in _spans(line, r"\*\(%s \*\)\(" % re.escape(i)) if _adjacent(line, s, e)]
    cands += [(s, e, "F") for s, e, _ in _spans(line, r"\bM2C_FIELD\(") if _adjacent(line, s, e)
              and re.search(r", %s \*, [^,]*\)$" % re.escape(i), line[s:e])]
    if len(cands) != 1:
        return None
    s, e, kind = cands[0]
    if kind == "L":
        seg = line[s:e].replace("*(%s *)(" % i, "*(%s)(" % _t(p + " *"), 1)
    else:
        seg = re.sub(r", %s \*, ([^,]*)\)$" % re.escape(i), lambda x: ", %s, %s)" % (_t(p + " *"), x.group(1)), line[s:e])
    lines[k] = line[:s] + seg + line[e:]
    return "\n".join(lines)


ERR140 = re.compile(r'line (\d+): Error:\s+#140: too many arguments in function call')
PURE = re.compile(r"^\s*(?:\(\w[\w \*]*\)\s*)?[\*&]?\s*(?:\w+|\(\w[\w \*]*\)\s*\w+)(?:(?:->|\.)\w+|\[\w+\])*\s*$")


def _pure(x):
    """an argument dropping which loses nothing: PURE, or loads only (M2C_FIELD / * / casts / arithmetic, g6t797), no
    call, assignment or ++/--"""
    if PURE.match(x):
        return True
    return not re.search(r"\b(?!M2C_FIELD\b)[A-Za-z_]\w*\s*\(", x) \
        and not re.search(r"(?<![=!<>])=(?!=)|\+\+|--", x)


def extra_args(text, log):
    """g6t307: #140 (a call with more arguments than the callee's declaration: Ghidra counts a register still live
    from earlier code as an argument). The declaration is the prototype (matched source or paramcount); the call
    keeps its first N arguments when the dropped ones are plain values (a constant, a variable, a member or *p:
    no call, assignment or ++, so nothing they did is lost). None when nothing applies.
    g6t797: every #140 line of the log and every over-long call of a line (m2c: the registers a call site sets for
    later code; nested calls), the dropped arguments loads too (_pure)."""
    ks = sorted({int(m.group(1)) - 1 for m in ERR140.finditer(log or "")})
    if not ks:
        return None
    lines = text.split("\n")
    decls = {d.group(2): d.group(3) for d in DECL.finditer(text)}
    for d in re.finditer(r"^(?:extern \"C\" )?[\w \*]+?\b(\w+)\(([^;{)]*)\);\s*$", text, re.M):
        decls.setdefault(d.group(1), d.group(2))
    done = False
    for k in ks:
        if not 0 <= k < len(lines):
            continue
        line = lines[k]
        hits = []
        for name, s, e in calls(line):
            if name not in decls or "..." in decls[name]:
                continue
            n = len([p for p in split_args(decls[name]) if p.strip() and p.strip() != "void"])
            args = split_args(line[s:e])
            if len(args) > n:
                if not all(_pure(x) for x in args[n:]):
                    hits = None
                    break
                hits.append((s, e, n, args))
        if not hits:
            continue
        inner = [h for h in hits if not any(o is not h and o[0] <= h[0] and h[1] <= o[1] for o in hits)]
        for s, e, n, args in sorted(inner, reverse=True):      # outermost calls only (a nested one is fixed next round)
            line = line[:s] + ",".join(args[:n]) + line[e:]
        lines[k] = line
        done = True
    return "\n".join(lines) if done else None


def call_prec(text):
    """g6t307: m2c prints a call through a loaded pointer as **M2C_FIELD(p, T (****)(), N)(args): in C the call binds
    first (#109). The loads come first: (**M2C_FIELD(...))(args). Only after (, =, ,, !, return or a line start, where
    the stars can not be a multiplication."""
    out, pos = [], 0
    for m in re.finditer(r"(^|[(=,!;{}&|?:]|\breturn)(\s*)(\*+)M2C_FIELD\(", text, re.M):
        if m.start() < pos:
            continue
        i, d = m.end(), 1
        while i < len(text) and d:
            d += {"(": 1, ")": -1}.get(text[i], 0)
            i += 1
        if d or i >= len(text) or text[i] != "(":
            continue
        s = m.start(3)
        out.append(text[pos:s] + "(" + text[s:i] + ")")
        pos = i
    text = "".join(out) + text[pos:]
    # g6t797: the same for a function-pointer variable: m2c prints a call through s32 (***p)(..) as **p(args) (#109)
    fp = set(re.findall(r"\(\*+(\w+)\)\s*\(", text))
    if fp:
        text = re.sub(r"(^|[(=,!;{}&|?:]|\breturn)(\s*)(\*+)(\w+)\(",
                      lambda m: "%s%s(%s%s)(" % (m.group(1), m.group(2), m.group(3), m.group(4)) if m.group(4) in fp else m.group(0),
                      text, flags=re.M)
        text = fnptr_self(text, fp)
    return text


def _plist(text, i):
    """(end, [params]) of the parenthesised list opening at text[i] == '('"""
    d, j, parts, cur = 0, i, [], ""
    while j < len(text):
        ch = text[j]
        d += (ch == "(") - (ch == ")")
        if d == 0:
            parts.append(cur)
            return j + 1, [x.strip() for x in parts]
        if ch == "," and d == 1:
            parts.append(cur)
            cur = ""
        elif j > i:
            cur += ch
        j += 1
    return None, None


def fnptr_self(text, fp):
    """g6t797: a call through a vtable word (**p)(.., p, ..) passes the object p itself, so m2c's guessed integer
    parameter at that position (s32 (***p)(s32, ..), #167 'R (***)(..)' -> 's32') is the object pointer: void *.
    Only the declaration of p changes (the type of a local / parameter m2c guessed), every call keeps its arguments."""
    for v in sorted(fp):
        pos = set()
        for m in re.finditer(r"\(\*\*%s\)\(" % re.escape(v), text):
            end, args = _plist(text, m.end() - 1)
            if args:
                pos.update(k for k, a in enumerate(args) if a == v)
        if not pos:
            continue
        dm = re.search(r"\(\*\*\*%s\)\s*\(" % re.escape(v), text)
        if not dm:
            continue
        end, ps = _plist(text, dm.end() - 1)
        if not ps or ps == [""] or any(p == "..." for p in ps):
            continue
        ch = False
        for k in pos:
            if k < len(ps) and ps[k] in ("s32", "u32", "int", "M2C_UNK32"):
                ps[k], ch = "void *", True
        if ch:
            oldl = text[dm.end() - 1:end]
            newl = "(" + ", ".join(ps) + ")"
            text = text[:dm.end() - 1] + newl + text[end:]
            # the loads m2c assigns p from spell the same type one star deeper: M2C_FIELD(b, R (****)(OLD), off)
            text = re.sub(r"(?m)^([ \t]*%s = .*)$" % re.escape(v),
                          lambda m: m.group(1).replace("(****)" + oldl, "(****)" + newl), text)
    return text


PMF_RX = re.compile(
    r"(?m)^(?P<i>[ \t]*)(?P<T>\w+) = &(?P<D>\w+) \+ \((?P<E>.+?) \* 8\);\n"
    r"(?:(?P=i)(?P<A>\w+) = M2C_FIELD\((?P=T), s32 \*, 4\);\n"
    r"(?P=i)(?P<F>\w+) = M2C_FIELD\((?P=T), s32 \(\*\*\)\(\), 0\);\n"
    r"|(?P=i)(?P<F2>\w+) = M2C_FIELD\((?P=T), s32 \(\*\*\)\(\), 0\);\n"
    r"(?P=i)(?P<A2>\w+) = M2C_FIELD\((?P=T), s32 \*, 4\);\n)"
    r"(?P=i)if \((?P<A3>\w+) & 1\) \{\n"
    r"(?P=i)[ \t]+(?P<F3>\w+) = \*\(\*\((?P<O>\w+) \+ \((?P=A3) >> 1\)\) \+ (?P=F3)\);\n"
    r"(?P=i)\}\n"
    r"(?P=i)(?P<R>\w+ = )?(?P=F3)\(\);\n")


PMF_RX2 = re.compile(
    r"(?m)^(?P<i>[ \t]*)(?:(?P<T>\w+) = &(?P<D>\w+) \+ \((?P<E>.+?) \* 8\);\n(?P=i))?"
    r"(?P<A>\w+) = M2C_FIELD\((?P<B>\w+), s32 \*, (?P<K4>0x[0-9A-Fa-f]+|\d+)\);\n"
    r"(?:(?P=i)(?P<Q>\w+) = \(s32 \*\)\((?P<QO>\w+) \+ \((?P=A) >> 1\)\);\n)?"
    r"(?P=i)if \(!\((?P=A) & 1\)\) \{\n"
    r"(?P=i)[ \t]+(?P<F>\w+) = M2C_FIELD\((?P=B), (?P<TY>[^;\n]+?), (?P<K0>0x[0-9A-Fa-f]+|\d+)\);\n"
    r"(?P=i)\} else \{\n"
    r"(?P=i)[ \t]+(?P=F) = \*\((?:\*\((?P<O>\w+) \+ \((?P=A) >> 1\)\)|\*(?P<Q2>\w+)) \+ M2C_FIELD\((?P=B), (?P=TY), (?P=K0)\)\);\n"
    r"(?P=i)\}\n"
    r"(?P=i)(?P<R>[^;\n]*? = )?(?P=F)\((?P<CA>[^;\n]*)\);\n")


PMF_RX4 = re.compile(
    r"(?m)^(?P<i>[ \t]*)if \((?P<A>\w+) & 1\) \{\n"
    r"(?P=i)[ \t]+(?P<F>\w+) = \*\((?:\*\((?P<O>\w+) \+ \((?P=A) >> 1\)\)|\*(?P<Q2>\w+)) \+ (?P=F)\);\n"
    r"(?P=i)\}\n"
    r"(?P=i)(?P<R>[^;\n]*? = )?(?P=F)\((?P<CA>[^;\n]*)\);\n")


def _ptrdecl(text, v):
    """v is declared as a data pointer (a parameter or local): the object cast to M2cPmfHost * is a pointer cast"""
    return bool(v) and (v == "self" or re.search(r"[\w>]\s*\*+\s*%s\s*[,);]" % re.escape(v), text) is not None)


def _num(x):
    return int(x, 0)


def pmf_call(text):
    """g6t339 (#852): the ARM C++ pointer-to-member-function call through a table of PMFs
    (T = &tbl + i * 8; adj = T->adj; fn = T->ptr; if (adj & 1) fn = vtable(obj + adj/2)[fn]; fn()) is m2c's spelling of
    (obj->*tbl[i])(): written as that real call with the M2cPmf types of include/m2c_pmf.h. Returns (text, count)."""
    n = [0]

    def rep(m):
        if (m.group("A") or m.group("A2")) != m.group("A3") or (m.group("F") or m.group("F2")) != m.group("F3"):
            return m.group(0)
        n[0] += 1
        typ = "M2cPmfS32" if m.group("R") else "M2cPmf"
        return "%s%s(((M2cPmfHost *)%s)->*((%s *)&%s)[%s])();\n" % (
            m.group("i"), m.group("R") or "", m.group("O"), typ, m.group("D"), m.group("E"))
    gone = set()

    def rep2(m):
        r = rep(m)
        if r is not m.group(0):
            gone.update(m.group(g) for g in ("T", "A3", "F3"))
        return r
    out = PMF_RX.sub(rep2, text)

    def call_of(ty, q, ca, r):
        """(PMF pointer type or None for M2cPmf/M2cPmfS32, call argument text) or None: the call F(ca) passes the
        adjusted this q first (dropped: (obj->*pmf) passes it), the rest typed from F's type ty, R (**)(this, ..)"""
        args = [x.strip() for x in split_args(ca)] if ca.strip() else []
        if q:
            if args and args[0] != q:
                return None
            args = args[1:]
        elif args:
            return None
        if not args:
            return None, ""
        tm = re.match(r"^(.+?)\s*\(\*\*\)\((.*)\)$", ty or "")
        if not tm:
            return None
        ps = [x.strip() for x in split_args(tm.group(2))] if tm.group(2).strip() else []
        ps = ps[1:] if q else ps
        if len(ps) != len(args) or "..." in ps:
            return None
        return "%s (M2cPmfHost::**)(%s)" % (tm.group(1).strip(), ", ".join(ps)), ", ".join(args)

    def rep3(m):        # g6t797: the if/else spelling, the PMF a table entry or a member field (adj at +4 of ptr)
        if _num(m.group("K4")) != _num(m.group("K0")) + 4 or (m.group("Q") and m.group("Q2") != m.group("Q")):
            return m.group(0)
        if (m.group("Q2") and not m.group("Q")) or not _ptrdecl(out, m.group("O") or m.group("QO")):
            return m.group(0)
        if m.group("T") and (m.group("B") != m.group("T") or m.group("K0") not in ("0", "0x0")):
            return m.group(0)
        c = call_of(m.group("TY"), m.group("Q"), m.group("CA"), m.group("R"))
        if c is None:
            return m.group(0)
        pt, args = c
        n[0] += 1
        gone.update(v for v in (m.group("A"), m.group("F"), m.group("Q"), m.group("T")) if v)
        if pt:
            pmf = "((%s)&%s)[%s]" % (pt, m.group("D"), m.group("E")) if m.group("T") else \
                "(*(%s)&M2C_FIELD(%s, u8 *, %s))" % (pt, m.group("B"), m.group("K0"))
        else:
            typ = "M2cPmfS32" if m.group("R") else "M2cPmf"
            pmf = "((%s *)&%s)[%s]" % (typ, m.group("D"), m.group("E")) if m.group("T") else \
                "(*(%s *)&M2C_FIELD(%s, u8 *, %s))" % (typ, m.group("B"), m.group("K0"))
        return "%s%s(((M2cPmfHost *)%s)->*%s)(%s);\n" % (m.group("i"), m.group("R") or "", m.group("O") or m.group("QO"), pmf, args)
    out = PMF_RX2.sub(rep3, out)

    def rep4(m):        # g6t797: the virtual branch alone (the non-virtual path joins by goto), the PMF a member field
        f, a, q = m.group("F"), m.group("A"), m.group("Q2")
        fd = re.findall(r"(?m)^[ \t]*%s = M2C_FIELD\((\w+), ([^;\n]+?), (0x[0-9A-Fa-f]+|\d+)\);$" % f, out)
        ad = re.findall(r"(?m)^[ \t]*%s = M2C_FIELD\((\w+), s32 \*, (0x[0-9A-Fa-f]+|\d+)\);$" % a, out)
        if len(fd) != 1 or len(ad) != 1 or fd[0][0] != ad[0][0] or _num(ad[0][1]) != _num(fd[0][2]) + 4:
            return m.group(0)
        if len(re.findall(r"\b%s\b" % f, out)) != 5 + len(re.findall(r"\b%s\b" % f, m.group("R") or "")) + \
                len(re.findall(r"\b%s [!=]= 0\b" % f, out)):
            return m.group(0)       # F decl + load + the two PMF lines + the call (+ null tests): any other use keeps the raw form
        o = m.group("O")
        if q:       # Q = (s32 *)(O + (A >> 1)), assigned once: the adjusted this
            qd = re.findall(r"(?m)^[ \t]*%s = \(s32 \*\)\((\w+) \+ \(%s >> 1\)\);$" % (q, a), out)
            if len(qd) != 1:
                return m.group(0)
            o = qd[0]
        if not _ptrdecl(out, o):
            return m.group(0)
        c = call_of(fd[0][1], q, m.group("CA"), m.group("R"))
        if c is None:
            return m.group(0)
        pt, args = c
        n[0] += 1
        if q:
            gone.add(q)
        if not pt:
            pt = ("M2cPmfS32" if m.group("R") else "M2cPmf") + " *"
        return "%s%s(((M2cPmfHost *)%s)->*(*(%s)&M2C_FIELD(%s, u8 *, %s)))(%s);\n" % (
            m.group("i"), m.group("R") or "", o, pt, fd[0][0], fd[0][2], args)
    out = PMF_RX4.sub(rep4, out)
    for v in gone:      # their declarations: an unreferenced local is a #177 warning (honest.py: dummy)
        if len(re.findall(r"\b%s\b" % v, out)) == 1:
            out = re.sub(r"(?m)^[ \t]+\w[\w ]*?[\s\*\(]*\b%s\b\)?(?:\([^;=\n]*\))?;\n" % v, "", out, count=1)
    if n[0] and '#include "m2c_pmf.h"' not in out:
        out = '#include "m2c_pmf.h"\n' + out
    return out, n[0]


def drafter_round(text, log):
    """the new text of one error round, or None when nothing applies"""
    import draftfix
    fixed, _ = fix(text, log)
    t = fixed or text
    if not fixed and os.environ.get("G6_CMP42") != "0":
        t = cmp42(t, log) or extra_args(t, log) or t
    errs = [e for e in draftfix.errors(log or "") if e[1] not in ("167", "165", "140")]
    t2, _ = draftfix.repair(t, errs) if errs else (t, [])
    if t2 == text and os.environ.get("G6_PMF") != "0" and any(c in ("852", "109") for _, c, _ in draftfix.errors(log or "")):
        # g6t797: the PMF spellings on the final text (cxx() runs pmf_call before the later cleanups and error rounds)
        t3, k = pmf_call(t2)
        if k:
            t2 = t3
    if t2 == text and os.environ.get("G6_VCALLARG") != "0":
        # g6t810: #167 a pointer into an int parameter of an m2c function-pointer view (vcall this / pointer args)
        lines = t2.split("\n")
        for n, c, m in draftfix.errors(log or ""):
            if c != "167" or not 0 < n <= len(lines):
                continue
            new = draftfix.fnptr167(lines[n - 1], m, t2)    # returns the new line (pointer parameter of the view)
            if new and new != lines[n - 1]:
                lines[n - 1] = new
            else:
                draftfix.vcallarg167(lines, n, m, lines[n - 1], t2)   # edits lines in place (int parameter of the view)
        t2 = "\n".join(lines)
    if t2 == text and os.environ.get("G6_PAD165") != "0":
        # g6t797: #165 too few arguments of a fixed-arity (shared-header) callee: m2c passes only the registers it saw
        # set before the call; the missing trailing arguments are 0 (draftfix.fix165). The prototype keeps its arity
        lines = t2.split("\n")
        hit = [draftfix.fix165(lines, n, lines[n - 1], "\n".join(lines)) for n, c, m in draftfix.errors(log or "")
               if c == "165" and 0 < n <= len(lines)]
        if any(hit):
            t2 = "\n".join(lines)
    return t2 if t2 != text else None
