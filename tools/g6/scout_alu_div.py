"""scout_alu_div (g6t462): Ghidra's expanded signed divide-by-constant -> a plain 'x / D' (a beam variants module).

    python3 -I tools/g6/scout_alu_div.py      (lists the best drafts it rewrites)

Ghidra expands armcc's magic-number division x / D into
    V = (int)((ulonglong)((longlong)K * (longlong)(X)) >> 0x20);   ... (V >> s) - (V >> 0x1f) ...
which armcc compiles to smmul (the high-word-of-product pattern), not the game's smull + asr + sub forms. K is a literal
or an 'extern int data_XXXXXXXX' pool word (read from the game image). D is recovered from K and s and checked by
simulating the magic sequence over test values; V's later uses must all be the (V >> s) - (V >> 0x1f) shape (or
(V - (V >> 0x1f)) for s = 0), up to V's next assignment. The assignment becomes V = (X) / D; and the shapes become V.
variants(text) -> [('div', text)]."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))

HEAD = re.compile(r"\b(\w+)\s*=\s*\(int\)\(\(ulonglong\)\(\(longlong\)")
WHERE = re.compile(r"^//!\s+((?:\w+:)?0x[0-9A-Fa-f]+)")
NUM = re.compile(r"^\(?\s*(?:\(int\)\s*)?(0x[0-9A-Fa-f]+|\d+)U?\s*\)?$")
TESTS = list(range(-3000, 3000)) + [2**31 - 1, -2**31, 123456789, -987654321, 2**30 + 5, -4000000]


def check(kk, s, d):
    k = kk - 2**32 if kk >= 2**31 else kk
    for x in TESTS:
        h = ((k * x) >> 32) + (x if kk >= 2**31 else 0)
        q = (h >> s) + (1 if h < 0 else 0)
        if q != int(x / d if abs(x) < 2**52 else 0) and q != (abs(x) // d) * (1 if x >= 0 else -1):
            return False
    return True


def derive(kk, s):
    base = 2 ** (32 + s) / kk
    for d in (round(base), int(base), int(base) + 1):
        if 2 <= d < 2**20 and check(kk, s, d):
            return d
    return 0


def balanced(t, i):
    depth = 0
    for j in range(i, len(t)):
        if t[j] == "(":
            depth += 1
        elif t[j] == ")":
            depth -= 1
            if depth == 0:
                return j + 1
    return -1


def pool(where, name):
    m = re.match(r"data_([0-9A-Fa-f]+)$", name)
    if not m:
        return None
    try:
        import match
        pre = where.split("0x")[0]
        image, addr, _ = match.locate("%s0x%s" % (pre, m.group(1)))
        return int.from_bytes(image.bytes(addr, 4), "little")
    except (Exception, SystemExit):  # noqa
        return None


def constval(s, where):
    s = s.strip()
    m = NUM.match(s)
    if m:
        return int(m.group(1), 0) & 0xFFFFFFFF
    return pool(where, s) if re.match(r"^data_\w+$", s) else None


def one(text, where, m):
    """rewrite the site matched by m: new text or None"""
    v = m.group(1)
    ostart = m.end() - len("(longlong)") - 1
    oend = balanced(text, ostart)
    if oend < 0:
        return None
    mm = re.match(r"\(longlong\)(.*?)\s*\*\s*\(longlong\)(.*)$", text[ostart + 1:oend - 1], re.S)
    tail = re.match(r"\s*>>\s*(?:0x20|32)\)\s*;", text[oend:])
    if not mm or not tail:
        return None
    stmt_end = oend + tail.end()
    a, b = mm.group(1).strip(), mm.group(2).strip()
    ka, kb = constval(a, where), constval(b, where)
    if (ka is None) == (kb is None):
        return None
    kk, x = (ka, b) if ka is not None else (kb, a)
    if kk == 0 or re.search(r"\w\s*\(", re.sub(r"\(\s*(?:int|uint|short|ushort|char|byte|undefined\d?|longlong)\s*\*?\s*\)", "", x)):
        return None
    rest = text[stmt_end:]
    pat = re.compile(r"\(\s*%s\s*>>\s*(0x[0-9A-Fa-f]+|\d+)\s*\)\s*-\s*\(\s*%s\s*>>\s*(?:0x1f|31)\s*\)" % (v, v))
    pat0 = re.compile(r"\(\s*%s\s*-\s*\(\s*%s\s*>>\s*(?:0x1f|31)\s*\)\s*\)" % (v, v))
    ma = re.search(r"(?<![\w.>])%s\s*=(?!=)" % v, rest)
    limit = ma.start() if ma else len(rest)
    region = rest[:limit]
    sh = set()

    def sub(mt):
        sh.add(int(mt.group(1), 0))
        return v

    def sub0(mt):
        sh.add(0)
        return v
    n1 = len(pat.findall(region))
    r2 = pat.sub(sub, region)
    n2 = len(pat0.findall(r2))
    r3 = pat0.sub(sub0, r2)
    if len(sh) != 1 or len(re.findall(r"\b%s\b" % v, r3)) != n1 + n2:
        return None
    d = derive(kk, sh.pop())
    if not d:
        return None
    return text[:m.start()] + "%s = (%s) / %d;" % (v, x, d) + r3 + rest[limit:]


def variants(text):
    w = WHERE.match(text)
    where = w.group(1) if w else "0x0"
    t, pos, n = text, 0, 0
    while True:
        m = HEAD.search(t, pos)
        if not m:
            break
        new = one(t, where, m)
        if new:
            t, n = new, n + 1
        pos = m.start() + 1
    return [("div", t)] if n else []


def main():
    import glob
    ok = tot = 0
    for f in sorted(glob.glob(f"{_G6_ROOT}/cache/sweep/best/*.cpp")):
        t = open(f, errors="replace").read()
        if not HEAD.search(t):
            continue
        tot += 1
        if variants(t):
            ok += 1
            print(f.split("/")[-1])
    print("files with a site %d, rewritten %d" % (tot, ok))


if __name__ == "__main__":
    main()
