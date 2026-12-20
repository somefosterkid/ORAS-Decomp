"""ll_cast.py (g6t263): repair the pointer-type errors a typed rewrite leaves behind, with honest pointer casts.

landlint_m2c gives every m2c/Ghidra local one struct type from its field uses; when the same local (or a field) is also
given an address computed as u8 * (a container_of step, a table row) or another struct view, armcc refuses the
assignment (#513), the initialisation (#144) or the return (#120). Between two object pointer types a cast is
codegen-neutral (same register, no instruction), so the fix is the cast a hand-typed source would carry:
    lhs = rhs;            ->  lhs = (B *)(rhs);
    (v = f()) == 0        ->  (v = (B *)(f())) == 0      (assignments inside conditions too)
    T *v = rhs;           ->  T *v = (T *)(rhs);
Only pointer-to-pointer conversions are cast: an int given a pointer or a pointer given an int (a ptr_to_int on a
64-bit host) is left as an error, so the row stays refused. The judge then confirms the codegen on both games."""
import re

ERR = re.compile(r'line (\d+): Error:\s+#(\d+): (.*)')
TY = re.compile(r'"([^"]*)"')

def _ptr(t):
    return t.rstrip().endswith("*") and "(" not in t

def _assigns(line):
    """[(start of rhs, end of rhs)] for every plain '=' on the line (not ==, <=, >=, !=, op=)"""
    out = []
    i = 0
    n = len(line)
    while i < n:
        ch = line[i]
        if ch == '"':
            j = i + 1
            while j < n and line[j] != '"':
                j += 2 if line[j] == "\\" else 1
            i = j + 1
            continue
        if ch == "=" and (i + 1 >= n or line[i + 1] != "=") and (i == 0 or line[i - 1] not in "=!<>+-*/%&|^"):
            j, d = i + 1, 0
            while j < n:
                c = line[j]
                if c in "([{":
                    d += 1
                elif c in ")]}":
                    if d == 0:
                        break
                    d -= 1
                elif c in ",;" and d == 0:
                    break
                j += 1
            out.append((i + 1, j))
            i = j
            continue
        i += 1
    return out

def _wrap(line, s, e, ty):
    rhs = line[s:e].strip()
    if rhs.startswith("(%s)" % ty) or rhs.startswith("(%s )" % ty):
        return None
    lead = line[s:e][:len(line[s:e]) - len(line[s:e].lstrip())]
    return line[:s] + lead + "(%s)(%s)" % (ty, rhs) + line[e:]

INTS = ("s32", "u32", "int", "uint", "undefined4")
LOCAL = re.compile(r"^\s*(\w+) = ")

def _retype_local(lines, line, pty, ity):
    """g6t612: 'NAME = <pointer>;' where NAME is declared '<ity> NAME;' in this function (one declarator on its line):
    the declaration becomes '<pty> NAME;'. A pointer stored in an int local is a ptr_to_int on a 64-bit host; the typed local
    is what the source needs. Any int use of the local that remains is a new compile error (the row stays refused)."""
    m = LOCAL.match(line)
    if not m:
        return False
    name = m.group(1)
    decl = re.compile(r"^(\s*)%s %s;\s*$" % (re.escape(ity), re.escape(name)))
    for i, l in enumerate(lines):
        d = decl.match(l)
        if d:
            lines[i] = "%s%s%s%s;" % (d.group(1), pty, "" if pty.endswith("*") else " ", name)
            return True
    return False

def _retype_rhs(lines, line, pty, ity):
    """g6t1011: 'LHS = NAME;' where LHS is a pointer and NAME a word-sized local '<ity> NAME;' -> NAME becomes '<pty> NAME;'
    (the typed member tells the local's type; an int local holding a pointer is a ptr_to_int on a 64-bit host)."""
    m = re.match(r"^\s*[^=]+?\s=\s*([A-Za-z_]\w*);\s*$", line)
    if not m:
        return False
    return _retype_local(lines, "%s = 0;" % m.group(1), pty, ity)


def repair(text, log, tried=None):
    """-> (new text, number of casts added); tried: dict line -> attempts, kept across rounds by the caller"""
    tried = {} if tried is None else tried
    lines = text.split("\n")
    n = 0
    done = set()
    for m in ERR.finditer(log):
        ln, code, msg = int(m.group(1)), m.group(2), m.group(3)
        if ln in done or ln > len(lines):
            continue
        ts = TY.findall(msg)
        line = lines[ln - 1]
        if code == "513" and len(ts) >= 2 and _ptr(ts[0]) and ts[1].strip() in INTS and _retype_local(lines, line, ts[0].strip(), ts[1].strip()):
            n += 1; done.add(ln)       # g6t612: a pointer assigned to a word-sized local: the local becomes that pointer type
        elif code == "513" and len(ts) >= 2 and ts[0].strip() in INTS and _ptr(ts[1]) and _retype_rhs(lines, line, ts[1].strip(), ts[0].strip()):
            n += 1; done.add(ln)       # g6t1011: an int local stored into a pointer member: the local is that pointer
        elif code in ("513", "144") and len(ts) >= 2 and _ptr(ts[0]) and _ptr(ts[1]):
            spans = _assigns(line)
            k = tried.get(ln, 0)
            if k >= len(spans):
                continue
            # most lines carry one assignment; with several, try them in order across rounds
            s, e = spans[k] if len(spans) > 1 else spans[0]
            new = _wrap(line, s, e, ts[1])
            tried[ln] = k + 1
            if new and new != line:
                lines[ln - 1] = new; n += 1; done.add(ln)
        elif code == "167" and len(ts) >= 2 and _ptr(ts[0]) and _ptr(ts[1]) and ts[0].strip() != ts[1].strip():
            new = _arg_cast(text, line, ts[0], ts[1], tried.setdefault(("a", ln), set()))
            if new and new != line:
                lines[ln - 1] = new; n += 1; done.add(ln)
    return "\n".join(lines), n

def _call_args(line):
    """[(start, end)] of every top-level argument of every call on the line"""
    out = []
    for m in re.finditer(r"[A-Za-z_0-9\]\)]\s*\(", line):
        i = m.end(); s, d = i, 0
        while i < len(line):
            c = line[i]
            if c in "([{":
                d += 1
            elif c in ")]}":
                if d == 0:
                    span = s, i
                    out.append(span); break
                d -= 1
            elif c == "," and d == 0:
                span = s, i
                out.append(span); s = i + 1
            i += 1
    return out

def _arg_cast(text, line, have, want, seen):
    """g6t332 (#167): an argument of pointer type HAVE given to a WANT parameter -> (WANT)(arg). Only an argument
    known to be a pointer is cast: a pointer identifier declared with type HAVE, or an expression the same line
    dereferences with -> (a vtable call's this). Never an int, so no pointer is made from an integer."""
    base = have.rstrip()[:-1].strip()
    ident = re.compile(r"[A-Za-z_]\w*")
    flat = line.replace(" ", "")
    for s, e in _call_args(line):
        a = line[s:e].strip()
        if not a or a in seen or a.startswith("(%s)" % want):
            continue
        ok = False
        if ident.fullmatch(a):
            ok = re.search(r"\b%s\s*\*\s*%s\b" % (re.escape(base), re.escape(a)), text) is not None
        if not ok and ("->" in a or ident.fullmatch(a)):
            ok = a.replace(" ", "") + "->" in flat
        if not ok:   # g6t1011: the address of a member/local (&m_c, &this->m_x[2]) and this are pointers by construction
            ok = a == "this" or (re.fullmatch(r"&\s*[A-Za-z_][\w.\->\[\] ]*", a) is not None and "(" not in a)
        if ok:
            seen.add(a)
            return _wrap(line, s, e, want)
    return None
