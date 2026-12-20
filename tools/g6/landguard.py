"""landing guard for permuter output (ported from BW's meaning_guard / natural_check / review_check).

  python3 -I tools/g6/landguard.py OLD.cpp NEW.cpp     # findings, one a line; exit 1 when any
  from landguard import review, rename_temps

review(old, new) -> [reason]: what the permuter's version says or looks like that the source it
replaces did not. A version with a reason is NOT landed (logged in logs/permfarm/rejects.txt):
  volatile / asm / pragma added
  meaning: '/' <-> '%', operands of - / % << >> < > <= >= swapped
  reordered side effects: the sequence of calls (name followed by '(') differs
  dead temp: a new local that is never read, or only assigned (a_t19 = x; and then not used)
  self-assign, x = x, '+ 0', '* 1', identical-value ternary, cast chains
rename_temps(new, old) -> text with the permuter's new names (x_t19, x_p, k37) renamed to plain ones
(tmp, tmp2, ...); the caller judges the renamed text again and keeps the old names when it differs.
"""
import re
import sys
from collections import Counter
from pathlib import Path

TOKEN = re.compile(r"0[xX][0-9a-fA-F]+[uUlL]*|\d+[uUlL]*|[A-Za-z_]\w*|<<=|>>=|->|\+\+|--|<<|>>|<=|>=|==|!=|&&|\|\||::|"
                   r"[-+*/%&|^]=|\S")
NONCOMM = ("-", "/", "%", "<<", ">>", "<", ">", "<=", ">=")
TEMP = re.compile(r"\b(?:[A-Za-z]\w*_t\d+|[A-Za-z]\w*_p|k\d+|new_var\d*|tmp\d+)\b")
KEYWORDS = {"if", "while", "for", "switch", "return", "sizeof", "catch", "static_cast", "reinterpret_cast",
            "const_cast", "dynamic_cast", "defined", "alignof", "decltype"}
NOTTYPE = KEYWORDS | {"else", "case", "delete", "new", "goto", "do", "throw"}
TYPES = r"(?:const\s+)?(?:unsigned\s+)?(?:[A-Za-z_]\w*(?:::\w+)*)(?:\s*[*&])*"
DECL = re.compile(r"(?:^|[;{}])\s*(" + TYPES + r")\s+([A-Za-z_]\w*)\s*(=|;)")


def strip(c):
    c = re.sub(r"/\*.*?\*/|//[^\n]*", " ", c, flags=re.S)
    return re.sub(r'"(?:\\.|[^"\\])*"|' + r"'(?:\\.|[^'\\])*'", ' 0 ', c)


def tokens(c):
    return TOKEN.findall(strip(c))


def operands(toks):
    out, n = [], len(toks)
    ident = re.compile(r"[A-Za-z_]\w*$|\d")

    def operand(i):
        if i >= n or not ident.match(toks[i]):
            return None
        j = i + 1
        while j < n:
            if toks[j] in (".", "->") and j + 1 < n and re.match(r"[A-Za-z_]", toks[j + 1]):
                j += 2
            elif toks[j] == "[":
                d, k = 0, j
                while k < n:
                    d += {"[": 1, "]": -1}.get(toks[k], 0)
                    k += 1
                    if d == 0:
                        break
                j = k
            else:
                break
        return j
    i = 0
    while i < n:
        j = operand(i)
        if j is None or (i and toks[i - 1] in (".", "->")):
            i += 1
            continue
        if j < n and toks[j] in NONCOMM:
            k = operand(j + 1)
            if k is not None and not (k < n and toks[k] == "("):
                out.append((" ".join(toks[i:j]), toks[j], " ".join(toks[j + 1:k])))
        i = j
    return out


def calls(toks):
    return [t for t, nx in zip(toks, toks[1:]) if nx == "(" and re.match(r"[A-Za-z_]", t) and t not in KEYWORDS]


def meaning(old, new):
    out = []
    a, b = tokens(old), tokens(new)
    ca, cb = Counter(a), Counter(b)
    if cb["/"] + cb["/="] < ca["/"] + ca["/="] and cb["%"] + cb["%="] > ca["%"] + ca["%="]:
        out.append("a '/' became '%'")
    elif cb["/"] + cb["/="] > ca["/"] + ca["/="] and cb["%"] + cb["%="] < ca["%"] + ca["%="]:
        out.append("a '%' became '/'")
    ta, tb = Counter(operands(a)), Counter(operands(b))
    for (x, op, y), c in tb.items():
        if x != y and c > ta.get((x, op, y), 0) and ta.get((y, op, x), 0) > tb.get((y, op, x), 0):
            out.append(f"operands of '{op}' swapped: '{y} {op} {x}' -> '{x} {op} {y}'")
    return out


def locals_of(text):
    seen = Counter()
    for m in DECL.finditer(strip(text)):
        if m.group(1).split()[-1] in NOTTYPE:
            continue
        seen[m.group(2)] += 1
    return seen


def dead_temps(old, new):
    """new locals (not in old) that are never read: only the declaration and plain 'x = ...;' stores."""
    out = []
    body, so = strip(new), strip(old)
    lo = locals_of(old)
    for name in locals_of(new):
        if name in lo or re.search(rf"\b{re.escape(name)}\b", so):
            continue
        reads = 0
        for m in re.finditer(rf"\b{re.escape(name)}\b", body):
            tail = body[m.end():m.end() + 3]
            head = body[max(0, m.start() - 40):m.start()]
            is_decl = re.search(TYPES + r"\s+$", head) is not None and not re.search(r"[=(,+\-*/<>&|!]\s*$", head)
            is_store = re.match(r"\s*=[^=]", tail) is not None
            if not (is_decl or is_store):
                reads += 1
        if reads == 0:
            out.append(f"dead temp '{name}' is never read")
    return out


def natural(old, new):
    out = []
    pats = {"self-assign x = x": r"\b([A-Za-z_]\w*)\s*=\s*\1\s*;",
            "noop + 0 / * 1": r"[+\-]\s*0\b(?!\.|x)|\*\s*1\b(?![\w.])",
            "identical-value ternary": r"\?\s*([\w.\->]+)\s*:\s*\1\s*[;,)]",
            "cast chain": r"\(\s*\w+\s*\)\s*\(\s*\w+\s*\)\s*\(\s*\w+\s*\)"}
    so, sn = strip(old), strip(new)
    for label, rx in pats.items():
        if len(re.findall(rx, sn)) > len(re.findall(rx, so)):
            out.append(label)
    return out


def review(old, new):
    out = []
    so, sn = strip(old), strip(new)
    for kw in ("volatile", "__volatile__", "__asm", "asm"):
        if len(re.findall(rf"\b{kw}\b", sn)) > len(re.findall(rf"\b{kw}\b", so)):
            out.append(f"'{kw}' added")
    if re.search(r"#\s*pragma", sn) and not re.search(r"#\s*pragma", so):
        out.append("#pragma added")
    out += meaning(old, new)
    co, cn = calls(tokens(old)), calls(tokens(new))
    if co != cn:
        if Counter(co) == Counter(cn):
            out.append("calls reordered (side effects): " + " ".join(co[:6]) + " -> " + " ".join(cn[:6]))
        else:
            out.append("set of calls changed")
    out += dead_temps(old, new)
    out += natural(old, new)
    return out


def rename_temps(new, old=""):
    """plain names for the permuter's temps that old does not have."""
    names = []
    for m in TEMP.finditer(strip(new)):
        n = m.group(0)
        if n not in names and not re.search(rf"\b{re.escape(n)}\b", strip(old)):
            names.append(n)
    used = set(re.findall(r"[A-Za-z_]\w*", strip(new)))
    text, k = new, 0
    for n in names:
        while True:
            k += 1
            plain = "tmp" if k == 1 else f"tmp{k}"
            if plain not in used:
                break
        used.add(plain)
        text = re.sub(rf"\b{re.escape(n)}\b", plain, text)
    return text


def main():
    old, new = (Path(a).read_text(encoding="utf-8") for a in sys.argv[1:3])
    r = review(old, new)
    for x in r:
        print(x)
    print("renamed temps differ" if rename_temps(new, old) != new else "no temp names")
    sys.exit(1 if r else 0)


if __name__ == "__main__":
    main()
