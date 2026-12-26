"""poolstr.py (g6t3992, found by g6t3859): a literal of the function's own pool (game: add rN, pc, #k) that a draft names as data.

Two readings of the drafters: extern data_X with X inside the function, and data_0061004D where the "address" is the text itself
(L"Ma" read as a word). Every such name becomes the literal the game has there, narrow or wide, without a cast; the callee's parameter in the
draft's own prototype and a local that holds it become const char * / const wchar_t *. Only a place an add rN, pc, #k points to counts as text."""
import re

LIT = r'L?"(?:[^"\\\n]|\\.)*"'
NAME = re.compile(r"\bdata_(?:[A-Za-z]\w*?_)?([0-9A-Fa-f]{8})\b")
ESC = {34: '\\"', 92: "\\\\", 9: "\\t", 10: "\\n", 13: "\\r"}
SPAN = 0x2000


def narrow(b):
    e = b.find(b"\0")
    if e < 1 or any(not (32 <= c < 127 or c in (9, 10, 13)) for c in b[:e]):
        return None
    return '"%s"' % "".join(ESC.get(c) or chr(c) for c in b[:e]).replace("??", "?\\?")


def wide(b):
    v = [b[i] | b[i + 1] << 8 for i in range(0, len(b) - 1, 2)]
    if 0 not in v[1:]:
        return None
    v = v[:v.index(0)]
    asc = [32 <= c < 127 or c in (9, 10, 13) for c in v]
    if not v or not all(a or 0x3000 <= c < 0x9FA6 or 0xFF00 <= c < 0xFFEF for a, c in zip(asc, v)):
        return None
    return 'L"%s"' % "".join(ESC.get(c) or (chr(c) if c < 127 else "\\x%04x" % c) for c in v)


def literal(b):
    """the literal at the bytes B: one or two printable bytes and zeros are wide text when the next one is, else narrow"""
    n, w = narrow(b), wide(b)
    return w if w and (n is None or len(n) == 3 and len(w) > 4) else n


def literals(words, base):
    """{address: literal} of the texts that an add rN, pc, #k of WORDS (from address BASE) points to"""
    raw, out = b"".join(w.to_bytes(4, "little") for w in words), {}
    for k, w in enumerate(words):
        if w & 0x0FFF0000 in (0x028F0000, 0x024F0000) and w >> 28 != 15:
            r = (w >> 8 & 15) * 2
            v = ((w & 255) >> r | (w & 255) << 32 - r) & 0xFFFFFFFF if r else w & 255
            at = k * 4 + 8 + (v if w & 0x00800000 else -v)
            s = literal(raw[at:at + 512]) if 0 <= at < len(raw) else None
            if s:
                out[base + at] = s, raw[at:at + 4]
    return out


def close(t, a):
    d = 0
    for k in range(a, len(t)):
        d += t[k] in "([{"
        d -= t[k] in ")]}"
        if not d:
            return k
    return -1


def split(s):
    out, d, a = [], 0, 0
    for k, c in enumerate(s):
        d += (c in "([{") - (c in ")]}")
        if c == "," and not d:
            out.append(s[a:k])
            a = k + 1
    return out + [s[a:]]


def put(t, name, lit):
    """T with the literal in place of the name (its address, with the casts in front), or None when it is read as a value or written"""
    t = re.sub(r"(?m)^extern\s[^\n;]*\b%s\s*(?:\[[^\]\n]*\]\s*)*;[^\n]*\n" % name, "", t)
    arr = r"(?:\(\s*(?:const\s+)?\w+(?:\s+\w+)?\s*\**\s*\)\s*)*"
    s = re.sub(arr + r"&\s*%s\b(?!\s*[\[.])" % name, lambda _: lit, t)
    s = re.sub(arr + r"(?<![\w&*])%s\b(?!\s*(?:[\[.]|[-+*/|&^]?=(?!=)))" % name, lambda _: lit, s)
    return None if s == t or re.search(r"\b%s\b" % name, s) else re.sub(r"\(\s*(%s)\s*\)(?=\s*[,)])" % LIT, r"\1", s)


def types(t):
    """T with the prototypes of its own (extern) and the locals that get a literal typed for text"""
    for m in list(re.finditer(LIT, t)):
        if t[m.start()] not in 'L"' or t[max(0, t.rfind("\n", 0, m.start())) + 1] in "#/":
            continue
        ty = "const wchar_t *" if m[0][0] == "L" else "const char *"
        lhs = re.search(r"\b(\w+)\s*=\s*$", t[:m.start()])
        if lhs:
            t = re.sub(r"(?m)^(\s+)(?!return\b)(?:const\s+)?\w+(?:\s+\w+)?\s*\**\s*\b%s;" % lhs[1], lambda q: q[1] + ty + lhs[1] + ";", t, count=1)
    for m in re.finditer(r"\b((?:sub|f)_\w+)\s*\(", t):
        b = close(t, m.end() - 1)
        if b < 0:
            continue
        for k, a in enumerate(split(t[m.end():b])):
            if re.fullmatch(LIT, a.strip()):
                q = re.search(r"(?m)^(extern\s[^\n(]*\b%s\s*\()([^)\n]*)\)\s*;" % m[1], t)
                ps = split(q[2]) if q and "..." not in q[2] else []
                if k < len(ps):
                    want = "const wchar_t *" if a.strip()[0] == "L" else "const char *"
                    ps[k] = (" " if k else "") + want
                    return types(t[:q.start(2)] + ",".join(ps) + t[q.end(2):]) if ps != split(q[2]) else t
    return t


def variants(text, words, base, spaces):
    """[(label, text)]: all literals together, then one by one. BASE is the address of WORDS in the names' space; SPACES the other bases a name may use"""
    has = literals(words, base)
    pairs = []
    head = text.rfind("\n#include") + 1
    for m in {q[0]: q for q in NAME.finditer(text, head)}.values():
        v = int(m[1], 16)
        for s in (base, *spaces):
            if v - s + base in has:
                pairs.append((m[0], has[v - s + base][0]))
                break
        else:
            same = {l for l, raw in has.values() if int.from_bytes(raw, "little") == v}
            if len(same) == 1:
                pairs.append((m[0], same.pop()))
    out, whole = [], text
    for name, lit in pairs:
        one = put(text, name, lit)
        if one:
            out.append(("%s is %s" % (name, lit), types(one)))
            whole = put(whole, name, lit) or whole
    return ([("all texts of the own pool", types(whole))] if len(out) > 1 else []) + out


def texts(row, st):
    """the variants for a row of structsearch.py"""
    import match
    where = row.item["where"]
    if not NAME.search(st.text):
        return []
    image, addr, main = match.locate(where)
    mod = where.rpartition(":")[0] or "code.bin"
    ent = match.functable.table().get(mod, {}).get(main)
    if not ent:
        return []
    raw = bytes(image.bytes(addr, min(ent[1] + 0x40, SPAN)))
    words = [int.from_bytes(raw[k:k + 4], "little") for k in range(0, len(raw) - 3, 4)]
    return variants(st.text, words, main, (addr,))
