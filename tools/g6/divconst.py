"""g6t988 divconst: m2c decodes armcc's signed divide-by-constant (smull magic + asr#31 sign fix) as
'(X / d) - (X / BIG)' (BIG 5368709118, 6710886399, 9663676415, ...: the 64-bit remainder of the magic), and that second
divide compiles to an __aeabi_ldivmod call the game never makes. armcc turns a plain 's32 X / d' into the magic multiply,
so the term '- (X / BIG)' / '+ (X / BIG)' next to an identical 'X / d' is dropped (g6t986: 23 kept rows, aligned 1301 -> 1100).
Shapes: (X / d) - (X / BIG); 0 - ((X / d) - (X / BIG)); 0 - (X / d) + (X / BIG); K - X / d + X / BIG."""
import re

BIGDIV = re.compile(r"/ (\d{10,})\)")


def _open(t, close):
    """index of the '(' matching the ')' at t[close]"""
    d = 0
    for j in range(close, -1, -1):
        if t[j] == ")":
            d += 1
        elif t[j] == "(":
            d -= 1
            if d == 0:
                return j
    return None


def rewrite(text):
    """(text, number of terms dropped)"""
    n = 0
    while True:
        for m in BIGDIV.finditer(text):
            if int(m.group(1)) < (1 << 32):
                continue
            close = m.end() - 1
            op = _open(text, close)
            if op is None:
                continue
            x = text[op + 1:m.start()].rstrip()
            if not x:
                continue
            pre = re.search(r"\s*([-+])\s*$", text[:op])
            if not pre:
                continue
            head = text[:pre.start()]
            if not re.search(re.escape(x) + r" / \d{1,9}\)?$", head):
                continue
            text = head + text[close + 1:]
            n += 1
            break
        else:
            return text, n
