"""Ghidra pseudo-ops of a draft rewritten as plain C++ before autoport.py converts it (tools/g6/sweep.py measured
CONCAT as the top single "unsupported construct": ~4% of the unmatched game functions).

  CONCATxy(a, b)  -> ((T)(a) << 8y | (T)(uy)(b))         T = ulonglong (autoport PRELUDE) when x + y > 4, else u32  (x, y in bytes)
  SUBxy(a, k)     -> ((uy)((a) >> 8k))                    the y-byte piece of a at byte k (u64 a when x > 4)
Only well-formed calls (balanced parentheses, two arguments) are rewritten; anything else is left as it is, so
autoport.py's UNSUPPORTED check still refuses it.

  python3 -I tools/g6/autoport_idioms.py test
"""
import re

UT = {1: "u8", 2: "u16", 3: "u32", 4: "u32", 5: "ulonglong", 6: "ulonglong", 7: "ulonglong", 8: "ulonglong"}
CALL = re.compile(r"\b(CONCAT|SUB)(\d)(\d)\(")


def _args(text, i):
    """(list of top-level argument texts, index after the closing paren) of the call whose '(' is at i."""
    depth, start, out = 0, i + 1, []
    for j in range(i, len(text)):
        c = text[j]
        if c == "(":
            depth += 1
        elif c == ")":
            depth -= 1
            if depth == 0:
                out.append(text[start:j].strip())
                return out, j + 1
        elif c == "," and depth == 1:
            out.append(text[start:j].strip())
            start = j + 1
    return None, None


# g6t922: the object is the whole access path (data_x.m_4c._32_4_ used to rewrite only "m_4c" -> armcc #133), and writes are handled
OBJ = r"(?<![\w.>])([A-Za-z_]\w*(?:(?:\.|->)[A-Za-z_]\w*|\[[^\]\n;]*\])*)"
PART = re.compile(OBJ + r"\._(\d+)_(\d)_(?!\s*(?:\+\+|--|[-+*/|&^]=))(\s*=(?!=))?")


def _part(m):
    obj, off, n, write = m.group(1), int(m.group(2)), int(m.group(3)), m.group(4)
    if write:       # x._2_2_ = v: store n bytes at byte off of x
        return "*(%s *)((u8 *)&%s + %d)%s" % (UT[n], obj, off, write) if n in (1, 2, 4) else m.group(0)
    if off + n > 8:  # beyond any scalar: a piece of an aggregate, read in place
        return "(*(%s *)((u8 *)&%s + %d))" % (UT[n], obj, off) if n in (1, 2, 4) else m.group(0)
    if n == 3:
        return "((u32)((ulonglong)(%s) >> %d) & 0xffffff)" % (obj, 8 * off)
    return "((%s)((ulonglong)(%s) >> %d))" % (UT[n], obj, 8 * off) if n in (1, 2, 4) else m.group(0)


def rewrite(text):
    """CONCAT/SUB calls and reads/writes of Ghidra's partial variables (x._2_2_: 2 bytes of x at byte 2) as C++."""
    text = PART.sub(_part, text)
    return virtual_calls(slot_temps(high_words(fp_converts(_calls(text)))))


XOUT = re.compile(r"^(\s*)(\w+) = (extraout_r1(?:_\d+)?);[ \t]*$", re.M)


def high_words(text):
    """g6t96: extraout_r1 read right after a call is the high word of a 64-bit result (or the remainder of
    __aeabi_[u]idivmod):  f(a); x = extraout_r1;  ->  extraout_r1_64 = f(a); x = (u32)(extraout_r1_64 >> 32);
    and  __aeabi_uidivmod(a,b); x = extraout_r1;  ->  x = (u32)(a) % (u32)(b);  other shapes are left (refused)."""
    for m in reversed(list(XOUT.finditer(text))):
        x = m.group(3)
        if len(re.findall(r"\b%s\b" % x, text)) != 2:           # its declaration and this one read
            continue
        if not re.search(r"^  \w+ %s;" % x, text, re.M):        # g6t476: a pointer-typed extraout (short *extraout_r1): no high word of anything
            continue                                            # (the _64 local was never declared: #20); autoport's placeholder_locals takes it
        head = text[:m.start()].rstrip("\n")
        k = head.rfind("\n")
        prev = head[k + 1:]
        c = re.match(r"^(\s*)([A-Za-z_]\w*)\(", prev)
        if not c or not prev.rstrip().endswith(");"):
            continue
        args, end = _args(prev, c.end() - 1)
        if args is None or prev[end:].strip() != ";":
            continue
        if c.group(2) in ("__aeabi_uidivmod", "__aeabi_idivmod"):
            if len(args) != 2:
                continue
            t = "u32" if c.group(2) == "__aeabi_uidivmod" else "int"
            text = text[:k + 1] + "%s%s = (%s)(%s) %% (%s)(%s);" % (m.group(1).lstrip("\n"), m.group(2), t, args[0], t, args[1]) + text[m.end():]
        else:
            text = (text[:k + 1] + c.group(1) + x + "_64 = " + prev.strip() + text[k + 1 + len(prev):m.start()]
                    + "%s%s = (u32)(%s_64 >> 32);" % (m.group(1), m.group(2), x) + text[m.end():])
            text = re.sub(r"^  \w+ %s;" % x, "  ulonglong %s_64;" % x, text, count=1, flags=re.M)
            continue
        text = re.sub(r"^  \w+ %s;[ \t]*\n" % x, "", text, count=1, flags=re.M)
    return text


VCVT = re.compile(r"\bVector(Signed|Unsigned)ToFloat\(|\bVectorFloatTo(Signed|Unsigned)\(")
FPCAST = re.compile(r"\((?:float|double)\)\s*$")
CALLISH = re.compile(r"\b[A-Za-z_]\w*\s*\(")       # a call (casts are "(type)", not "type(")


def fp_converts(text):
    """g6t96: VFP conversions. VectorSignedToFloat(x, (byte)(in_fpscr >> 0x16) & 3) is a vcvt.f32.s32: the second
    argument (FPSCR's rounding mode) is dropped -> (float)(int)(x) (just (int)(x) right after a (float)/(double) cast);
    VectorFloatToUnsigned(f, 3) -> (u32)(f). Then the FPSCR reads only those arguments used die with their locals."""
    pos = 0
    while True:
        m = VCVT.search(text, pos)
        if not m:
            break
        args, end = _args(text, m.end() - 1)
        if not args or len(args) != 2:
            pos = m.end()
            continue
        if m.group(1):
            it = "int" if m.group(1) == "Signed" else "u32"
            new = ("(%s)(%s)" if FPCAST.search(text[:m.start()]) else "(float)(%s)(%s)") % (it, args[0])
        else:
            new = "(%s)(%s)" % ("int" if m.group(2) == "Signed" else "u32", args[0])
        text = text[:m.start()] + new + text[end:]
        pos = m.start() + len(new)
    if "in_fpscr" in text:
        text = dead_locals(text, "in_fpscr")
    return text


def dead_locals(text, seed):
    """Drop seed and the locals assigned from it (with their declarations) when they are only ever assigned call-free
    values: the leftovers of the FPSCR reads Ghidra keeps for the dropped rounding-mode arguments."""
    cands = [m.group(1) for m in re.finditer(r"^\s*(\w+) = [^;\n]*\b%s\b" % seed, text, re.M)] + [seed]
    for _ in range(3):
        changed = False
        for v in cands:
            d = re.search(r"^  [A-Za-z_][\w ]*?\**\s*\b%s;[ \t]*\n" % re.escape(v), text, re.M)
            if not d:
                continue
            assigns = list(re.finditer(r"^\s*%s = ([^;]*);[ \t]*\n" % re.escape(v), text, re.M))
            if len(re.findall(r"\b%s\b" % re.escape(v), text)) != 1 + len(assigns) or any(CALLISH.search(a.group(1)) for a in assigns):
                continue
            for a in reversed(assigns):
                text = text[:a.start()] + text[a.end():]
            text = re.sub(r"^  [A-Za-z_][\w ]*?\**\s*\b%s;[ \t]*\n" % re.escape(v), "", text, count=1, flags=re.M)
            changed = True
        if not changed:
            break
    return text



VCALL = re.compile(r"->(vtbl(?:_[0-9a-fA-F]+)?)->(\w+)\)\(")


def _object_before(text, i):
    """start index of the object expression E that ends at i in '(*E->vtbl->NAME)(', just after its '(*'; None."""
    depth, j = 0, i - 1
    while j >= 0:
        c = text[j]
        if c in ")]":
            depth += 1
        elif c in "([":
            if depth == 0:
                return j + 1 if c == "(" and text[j + 1:j + 2] == "*" else None
            depth -= 1
        elif depth == 0 and c in ";{},=!?:&|<>+-" and not (c == "-" and text[j + 1:j + 2] == ">") \
                and not (c == ">" and j > 0 and text[j - 1] == "-"):
            return None
        elif depth == 0 and c == "*" and j > 0 and text[j - 1] == "(":
            return j + 1
        j -= 1
    return None


SLOT_TEMP = re.compile(r"^([ \t]*)(\w+) = ([\w\[\]>.-]+?)->(vtbl(?:_[0-9a-fA-F]+)?)->(\w+);\n"
                       r"\1((?:\w+ = )?)\(\*\2\)\(([^;\n]*)\);\n", re.M)


def slot_temps(text):
    """g6t98: a slot loaded into a local, then called:  V = E->vtbl->vf1;  (*V)(E, (uint)V, in_r2);  ->
    (*E->vtbl->vf1)(E);  (virtual_calls makes it E->vf1()). Arguments naming V or an in_rN register are
    Ghidra's guesses at r1-r3 (r1 holds the loaded slot); V's declaration goes when nothing else uses it."""
    gone = []
    for m in reversed(list(SLOT_TEMP.finditer(text))):
        ind, v, obj, tbl, slot, lhs, args = m.groups()
        a = [x.strip() for x in _split_args(args)]
        a = [x for x in a if not re.search(r"\b%s\b|\bin_r\d\b" % v, x)]
        text = text[:m.start()] + "%s%s(*%s->%s->%s)(%s);\n" % (ind, lhs, obj, tbl, slot, ", ".join(a)) + text[m.end():]
        gone.append(v)
    # g6t933: the declarations go after the loop: removing one (above every match) inside it moved the offsets of
    # the earlier matches still to be spliced, so a second slot temp in the same function was cut at the wrong place
    for v in gone:
        if not re.search(r"\b%s\b" % v, re.sub(r"^\s*[\w ]+\*?\s*%s;\n" % v, "", text, flags=re.M)):
            text = re.sub(r"^\s*[\w ]+\*?\s*%s;\n" % v, "", text, count=1, flags=re.M)
    for m in reversed(list(SLOT_HOIST.finditer(text))):     # hoisted once, called several times (a loop)
        ind, v, obj, tbl, slot = m.groups()
        rest = text[m.end():]
        uses = re.findall(r"\b%s\b" % v, rest)
        calls = re.findall(r"\(\*%s\)\(" % v, rest)
        if not calls or len(uses) != len(calls) or re.search(r"(?<![=!<>])\b%s\s*=[^=]" % re.escape(obj), rest):
            continue
        rest = re.sub(r"\(\*%s\)\(" % v, "(*%s->%s->%s)(" % (obj, tbl, slot), rest)
        text = re.sub(r"^\s*[\w ]+\*?\s*%s;\n" % v, "", text[:m.start()], count=1, flags=re.M) + rest
    return text


SLOT_HOIST = re.compile(r"^([ \t]*)(\w+) = (param_\d+|this)->(vtbl(?:_[0-9a-fA-F]+)?)->(\w+);\n", re.M)


def _split_args(s):
    out, depth, cur = [], 0, ""
    for ch in s:
        if ch == "," and depth == 0:
            out.append(cur)
            cur = ""
            continue
        depth += ch in "([" 
        depth -= ch in ")]"
        cur += ch
    return out + [cur] if cur.strip() else out


def virtual_calls(text):
    """g6t79's typed-draft virtual calls as C++ calls (ghidra_run.py "Typed draft format"):
    (*E->vtbl->NAME)(E, args) -> E->NAME(args);  dtor_deleting -> delete E;  a secondary base's vtbl_<off> the
    same (C++ adjusts this itself). The object argument must be E itself (else left as it is)."""
    pos = 0
    while True:
        m = VCALL.search(text, pos)
        if not m:
            return text
        s = _object_before(text, m.start())
        args, end = _args(text, m.end() - 1)
        if s is None or not args or text[s - 2:s] != "(*":
            pos = m.end()
            continue
        obj, name = text[s:m.start()], m.group(2)
        first = re.sub(r"^\((?:\w+ )*\w+ \*\)", "", args[0]) if args[0] else ""
        if first != obj and m.group(1) == "vtbl":
            pos = m.end()
            continue
        rest = [a for a in args[1:] if a]
        if name == "dtor_deleting":
            if rest:
                pos = m.end()
                continue
            new = "delete " + obj
        elif name == "dtor" or name.startswith("slot"):
            pos = m.end()
            continue
        else:
            new = "%s->%s(%s)" % (obj, name, ", ".join(rest))
        text = text[:s - 2] + new + text[end:]
        pos = s - 2 + len(new)


def _calls(text):
    pos = 0
    while True:
        m = CALL.search(text, pos)
        if not m:
            return text
        args, end = _args(text, m.end() - 1)
        x, y = int(m.group(2)), int(m.group(3))
        if not args or len(args) != 2 or not (1 <= x <= 8 and 1 <= y <= 8):
            pos = m.end()
            continue
        a, b = _calls(args[0]), _calls(args[1])
        if m.group(1) == "CONCAT":
            t = "ulonglong" if x + y > 4 else "u32"
            lo = "(%s)(%s)" % (UT[y], b) if y not in (3, 5, 6, 7) else "((%s)(%s) & 0x%X)" % (t, b, (1 << 8 * y) - 1)
            new = "((%s)(%s) << %d | (%s)%s)" % (t, a, 8 * y, t, lo)
        else:
            if not re.fullmatch(r"(?:0x[0-9a-fA-F]+|\d+)", b):
                pos = m.end()
                continue
            k = int(b, 0)
            src = "(ulonglong)(%s)" % a if x > 4 else "(u32)(%s)" % a
            new = "((%s)(%s >> %d))" % (UT[y], src, 8 * k) if k else "((%s)%s)" % (UT[y], src)
            if y in (3, 5, 6, 7):
                pos = m.end()
                continue
        text = text[:m.start()] + new + text[end:]
        pos = m.start() + len(new)


def test():
    assert rewrite("x = CONCAT44(a,b);") == "x = ((ulonglong)(a) << 32 | (ulonglong)(u32)(b));", rewrite("x = CONCAT44(a,b);")
    assert rewrite("CONCAT31(f(a,b),c)") == "((u32)(f(a,b)) << 8 | (u32)(u8)(c))"
    assert rewrite("SUB84(v,4)") == "((u32)((ulonglong)(v) >> 32))"
    assert rewrite("SUB41(v,0)") == "((u8)(u32)(v))"
    assert rewrite("CONCAT44(CONCAT22(a,b),c)") == "((ulonglong)(((u32)(a) << 16 | (u32)(u16)(b))) << 32 | (ulonglong)(u32)(c))"
    assert rewrite("SUB43(v,0)") == "SUB43(v,0)"
    assert rewrite("y = x._2_2_ + 1; x._2_2_ = 3;") == "y = ((u16)((ulonglong)(x) >> 16)) + 1; *(u16 *)((u8 *)&x + 2) = 3;"   # g6t922: writes too
    assert rewrite("if (d.m_4c._32_4_ == 0) a[0] = a[0]._1_3_;") == "if ((*(u32 *)((u8 *)&d.m_4c + 32)) == 0) a[0] = ((u32)((ulonglong)(a[0]) >> 8) & 0xffffff);"
    assert rewrite("x._4_4_ += 2; y._1_3_ = 0;") == "x._4_4_ += 2; y._1_3_ = 0;"     # still refused: compound and 3-byte stores
    assert rewrite("(*this->vtbl->vf1)(this);") == "this->vf1();"
    assert rewrite("x = (*param_1->m_80[i]->vtbl->vf8)(param_1->m_80[i],a,f(b,c));") == "x = param_1->m_80[i]->vf8(a, f(b,c));"
    assert rewrite("(*this->vtbl->dtor_deleting)(this);") == "delete this;"
    assert rewrite("(*p->vtbl_10->Draw)((Base *)p,1);") == "p->Draw(1);"
    assert rewrite("(*p->vtbl->vf2)(q);") == "(*p->vtbl->vf2)(q);"
    assert rewrite("  uint in_fpscr;\n  f = (float)VectorSignedToFloat(i,(byte)(in_fpscr >> 0x15) & 3);\n") == "  f = (float)(int)(i);\n"
    assert rewrite("  uint in_fpscr;\n  uint uVar1;\n  uVar1 = in_fpscr;\n  f = g * VectorUnsignedToFloat(x & 0xff,(byte)(uVar1 >> 0x15) & 3);\n") == "  f = g * (float)(u32)(x & 0xff);\n"
    assert rewrite("  u = VectorFloatToUnsigned(a * b,3);\n") == "  u = (u32)(a * b);\n"
    assert rewrite("  uint extraout_r1;\n  f(a,b);\n  x = extraout_r1;\n") == "  ulonglong extraout_r1_64;\n  extraout_r1_64 = f(a,b);\n  x = (u32)(extraout_r1_64 >> 32);\n"
    assert rewrite("  int extraout_r1;\n  __aeabi_uidivmod(a,b + 1);\n  y = extraout_r1;\n") == "  y = (u32)(a) % (u32)(b + 1);\n"
    print("autoport_idioms: ok")


if __name__ == "__main__":
    test()
