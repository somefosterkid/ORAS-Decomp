"""LP64 source fixer: rewrite word loads that are used as pointers into pointer loads (g6t932).

  python -I tools/g6/lp64fix.py [--write] FILE...    # default: dry run, prints the count per file and rule

ILP32 sources read a pointer member as a u32 and cast it back: (u8 *)*(u32 *)(a0 + 4). On LP64 the u32
load truncates the pointer (clang -Wint-to-pointer-cast, the host64 ratchet). The pointer load
*(u8 **)(a0 + 4) is the same 32-bit ldr for armcc and the right 8-byte load on a 64-bit host. Each rule
keeps the type of the whole expression, so callers and codegen do not change; gate quick proves the bytes.

  R1  (T *)*(u32 *)X               ->  *(T **)X
  R2  (T *)(*(u32 *)X + E)         ->  (T *)(*(u8 **)X + E)        E: integral terms joined by + or -
      (T *)(**(int **)X + E)        ->  (T *)(*(u8 **)*(int **)X + E)
the word may be u32, s32, int, uint or undefined4 (Ghidra drafts load pointers as int).
  R3  (R (*)(P))(*(u32 *)X)        ->  (*(R (**)(P))X)             a call through a loaded function pointer
  R4  (T *)(*p + E)  ->  (T *)(*(u8 **)p + E)  when the file declares p a word pointer (int *p)
  R5  (T *)(p[K] + E)  ->  (T *)(((u8 **)p)[K] + E)  same p: the K-th word is a pointer\n  R6  (T *)*p  ->  *(T **)p  same p\nX is the operand the u32 cast applies to (a parenthesised group or a name with ->, . and [] postfixes).
"""
import re
import sys
from pathlib import Path

TYPE = r"(?:const )?(?:unsigned |signed )?\w+(?: ?\*)*?"
WORD = r"(?:u32|s32|int|uint|undefined4)"     # the word types ILP32 drafts load pointers as (tiny.py, Ghidra)
R1 = re.compile(r"\((" + TYPE + r") ?\*\)\*\(" + WORD + r" \*\)")
R2 = re.compile(r"\((" + TYPE + r") ?\*\)\(\*\(" + WORD + r" \*\)")
R2D = re.compile(r"\((" + TYPE + r") ?\*\)\(\*(\*\(" + WORD + r" \*\*\))")   # (T *)(**(int **)X + E)
R3 = re.compile(r"\((" + TYPE + r") \(\*\)\(([^()]*)\)\)\(\*\(" + WORD + r" \*\)")


def star(t, n=1):
    """the type t with n more levels of pointer, spelled like the tree: u8 *, u8 **, code **."""
    t = t.rstrip()
    return t + "*" * n if t.endswith("*") else t + " " + "*" * n


def match_paren(s, i):
    """index after the bracket closing the one at s[i]."""
    pair = {"(": ")", "[": "]"}
    stack = []
    for j in range(i, len(s)):
        c = s[j]
        if c in pair:
            stack.append(pair[c])
        elif c in ")]":
            if not stack or stack.pop() != c:
                return -1
            if not stack:
                return j + 1
    return -1


def operand_end(s, i):
    """end of the cast operand starting at s[i] (a primary with postfixes), -1 if unreadable."""
    if i < len(s) and s[i] == "*":     # *(int *)*puVar1: a deref of a primary
        return operand_end(s, i + 1)
    if i < len(s) and s[i] == "(":
        j = match_paren(s, i)
    else:
        m = re.match(r"[A-Za-z_]\w*", s[i:])
        if not m:
            return -1
        j = i + m.end()
    while j > 0:
        m = re.match(r"(->|\.)\s*[A-Za-z_]\w*", s[j:])
        if m:
            j += m.end()
            continue
        if j < len(s) and s[j] == "[":
            j = match_paren(s, j)
            continue
        break
    return j


def integral_tail(s, j, close):
    """s[j:close] is ' + E' / ' - E' with E integral: no operator below + at top level (<< & | ?: compare ,),
    no pointer-to-pointer load (**) inside. A pointer term left in E fails the host compile (error class)."""
    t = s[j:close].strip()
    if not t or t[0] not in "+-" or t.startswith("->"):
        return False
    depth = 0
    for c in t:
        if c in "([":
            depth += 1
        elif c in ")]":
            depth -= 1
        elif depth == 0 and c in "<>=!&|?:,;^":
            return False
    return "**" not in t


def fix_line(s, counts):
    out = s
    # R3 first: its inner cast is the R1 shape's tail
    pos = 0
    while True:
        m = R3.search(out, pos)
        if not m:
            break
        x = m.end()
        e = operand_end(out, x)
        if e < 0 or e >= len(out) or out[e] != ")":
            pos = m.end()
            continue
        new = f"(*({m.group(1)} (**)({m.group(2)})){out[x:e]})"
        out = out[:m.start()] + new + out[e + 1:]
        counts["R3"] = counts.get("R3", 0) + 1
        pos = m.start() + len(new)
    pos = 0
    while True:
        m = R2.search(out, pos)
        if not m:
            break
        x = m.end()
        e = operand_end(out, x)
        close = match_paren(out, out.index("(", m.start() + 1 + len(m.group(1))))
        if e < 0 or close < 0 or not integral_tail(out, e, close - 1):
            pos = m.end()
            continue
        out = out[:m.start()] + f"({star(m.group(1))})(*(u8 **)" + out[x:]
        counts["R2"] = counts.get("R2", 0) + 1
        pos = m.start() + 1
    pos = 0
    while True:
        m = R2D.search(out, pos)
        if not m:
            break
        x = m.end()
        e = operand_end(out, x)
        close = match_paren(out, out.index("(", m.start() + 1 + len(m.group(1))))
        if e < 0 or close < 0 or not integral_tail(out, e, close - 1):
            pos = m.end()
            continue
        out = out[:m.start()] + f"({star(m.group(1))})(*(u8 **)" + m.group(2) + out[x:]
        counts["R2"] = counts.get("R2", 0) + 1
        pos = m.start() + 1
    out, n = R1.subn(lambda m: f"*({star(m.group(1), 2)})", out)
    if n:
        counts["R1"] = counts.get("R1", 0) + n
    return out


WORDPTR = re.compile(r"\b" + WORD + r" \*([A-Za-z_]\w*)\s*[,;)=]")


def fix_var(s, names, counts):
    """R4: (T *)(*p + E) where p is declared a word pointer (int *p: Ghidra's this) -> (T *)(*(u8 **)p + E)."""
    pos = 0
    rx = re.compile(r"\((" + TYPE + r") ?\*\)\(\*(" + "|".join(map(re.escape, names)) + r")\b(?!\s*(?:->|\.|\[))")
    while names:
        m = rx.search(s, pos)
        if not m:
            break
        e = m.end()
        close = match_paren(s, s.index("(", m.start() + 1 + len(m.group(1))))
        if close < 0 or not integral_tail(s, e, close - 1):
            pos = m.end()
            continue
        s = s[:m.start()] + f"({star(m.group(1))})(*(u8 **){m.group(2)}" + s[e:]
        counts["R4"] = counts.get("R4", 0) + 1
        pos = m.start() + 1
    # R6: (T *)*p with p a word pointer: the word p points at is the pointer -> *(T **)p
    if names:
        rx6 = re.compile(r"\((" + TYPE + r") ?\*\)\*(" + "|".join(map(re.escape, names)) + r")\b(?!\s*(?:->|\.|\[|\())")
        s, n6 = rx6.subn(lambda m: f"*({star(m.group(1), 2)}){m.group(2)}", s)
        if n6:
            counts["R6"] = counts.get("R6", 0) + n6
    # R5: (T *)(p[K] + E) with p a word pointer: element K is a pointer -> (T *)(((u8 **)p)[K] + E)
    rx5 = re.compile(r"\((" + TYPE + r") ?\*\)\((" + "|".join(map(re.escape, names)) + r")\[")
    pos = 0
    while names:
        m = rx5.search(s, pos)
        if not m:
            break
        b = m.end() - 1
        e = match_paren(s, b)
        close = match_paren(s, s.index("(", m.start() + 1 + len(m.group(1))))
        if e < 0 or close < 0 or not integral_tail(s, e, close - 1):
            pos = m.end()
            continue
        s = s[:m.start()] + f"({star(m.group(1))})(((u8 **){m.group(2)}){s[b:e]}" + s[e:]
        counts["R5"] = counts.get("R5", 0) + 1
        pos = m.start() + 1
    return s


def fix_text(text, counts):
    names = sorted(set(WORDPTR.findall(text)))
    return "\n".join(fix_var(fix_line(s, counts), names, counts) for s in text.split("\n"))


def main(argv):
    write = "--write" in argv
    files = [a for a in argv if not a.startswith("--")]
    total = {}
    for f in files:
        p = Path(f)
        old = p.read_text()
        c = {}
        new = fix_text(old, c)
        if new != old:
            print(f, c)
            for k, v in c.items():
                total[k] = total.get(k, 0) + v
            if write:
                p.write_text(new)
    print("lp64fix", "write" if write else "dry", total)


if __name__ == "__main__":
    main(sys.argv[1:])
