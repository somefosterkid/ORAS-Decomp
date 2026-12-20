"""voidfix (g6t834): armcc #852 "expression must be a pointer to a complete object type" in an m2c draft.

m2c's C reads and offsets through void * (GNU C: byte arithmetic, a word load); C++ refuses both. The shared headers
type many pointer members void *, so the locals m2c copies them into are void * too. One edit per call, on the line of
the first error:
  a void * LOCAL that the line dereferences (*V)      -> declared void **V (the load is the word m2c printed untyped)
  a void * LOCAL in pointer arithmetic (V + k, V - k)  -> declared u8 *V (m2c's byte offset)
  a member chain dereferenced (*self->m_58)            -> *(void **)self->m_58
  a member chain in arithmetic (self->m_58 + 0x114)    -> (u8 *)self->m_58 + 0x114
A local used both ways is left alone (u8 ** would scale the offset by 4). The #513 the new declaration type raises at
its assignments is the cast round's (m2c_draft.fix_errors). Parameters are not retyped (the prototype is shared).
The drafts are judged against the game afterwards: a wrong guess is a worse differ, never a match."""
import re

ERR = re.compile(r'line (\d+): Error:\s+#852:')
UNARY = r"(?:^|(?<=[=(,!&|?:{;+\-<>]))\s*\*\s*"      # a * that is a dereference (not after an operand)
CHAIN = r"[A-Za-z_]\w*(?:->\w+)+"


def _deref(line, v):
    return re.search(UNARY + r"\(?" + re.escape(v) + r"\b(?!\s*(?:->|\[|\())", line) is not None


def _arith(line, v):
    return re.search(r"(?<![\w>.*])" + re.escape(v) + r"\s*[+\-]\s*(?![+\-=])|[+\-]\s*" + re.escape(v) + r"\b(?!\s*(?:->|\[|\())", line) is not None


def fix(text, log):
    """text with one #852 repaired, or None."""
    m = ERR.search(log or "")
    if not m:
        return None
    lines = text.split("\n")
    k = int(m.group(1)) - 1
    if not 0 <= k < len(lines):
        return None
    line = lines[k]
    for v in dict.fromkeys(re.findall(r"\b[A-Za-z_]\w*\b", line)):
        d = next((i for i, l in enumerate(lines) if re.fullmatch(r"\s+void \*%s;" % re.escape(v), l)), None)
        if d is None:
            continue
        de, ar = _deref(line, v), _arith(line, v)
        if de == ar:
            continue
        whole = "\n".join(lines)
        if de and any(_arith(l, v) for l in lines) or ar and any(_deref(l, v) for l in lines):
            continue
        lines[d] = lines[d].replace("void *%s;" % v, ("void **%s;" if de else "u8 *%s;") % v)
        return "\n".join(lines)
    new = re.sub("(" + UNARY + ")(" + CHAIN + r")\b(?!\s*(?:->|\[|\())", lambda x: "%s(void **)%s" % (x.group(1), x.group(2)), line, count=1)
    if new == line:
        new = re.sub(r"(?<![\w>.*)])(" + CHAIN + r")(\s*[+\-]\s*(?![+\-=]))", lambda x: "(u8 *)%s%s" % (x.group(1), x.group(2)), line, count=1)
    if new == line or "(void **)(void **)" in new or "(u8 *)(u8 *)" in new:
        return None
    lines[k] = new
    return "\n".join(lines)
