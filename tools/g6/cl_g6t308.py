"""cl_g6t308: statement-order and temporary variants for the orange 'sched' rows (variant source for farfix.rescore).

g6t287's farm/orangetax.tsv put 204 orange rows (11..40 words) in fine bucket 'sched': the game and the draft have the
same instructions in another order or other registers. armcc 4.1 -O3 schedules within a basic block but keeps the
source order of memory operations it can not prove independent and allocates registers by first use, so the order of
two independent statements and a copy temporary move its schedule. Edits (each alone, inside the marker function):
  swapK   two adjacent independent simple statements of one block swapped (K = the pair's index; at most CAP pairs
          per draft, spread over the body). Independent: neither writes a name the other reads or writes, at most
          one writes memory (store/call) when the other touches it (two loads may swap, a store/call and a load not).
  copy    'T a = b;' (b a plain name), neither a nor b written again: a's uses become b, the declaration goes
  copyK   the same for the K-th such copy alone (when there are several)
  cmpuK / cmpsK  the K-th relational compare of an if/while condition with both sides cast to u32 / s32 (signwidth
          rows: armcc's blo/bhs vs blt/bge come from the operands' types; at most 6 compares per draft)
Every offer is judged on both games by bestof (meaning guard); nothing is landed from here (landlint path).

  python3 -I tools/g6/cl_g6t308.py probe WHERE...
  python3 -I tools/g6/cl_g6t308.py --rescore [--jobs=N] [--members=FILE] [WHERE...]
  python3 -I tools/g6/cl_g6t308.py hist
"""
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
ORIGIN = "cl_g6t308"
LABEL = "c308"
CAP = 10
ID = r"[A-Za-z_]\w*"
KW = {"if", "else", "while", "for", "do", "switch", "case", "default", "return", "break", "continue", "goto",
      "sizeof", "const", "volatile", "unsigned", "signed", "int", "char", "short", "long", "float", "double", "void",
      "bool", "true", "false", "struct", "class", "static", "this", "new", "delete", "NULL", "nullptr"}
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)


def _body(text):
    """('{' index, '}' end) of the marker function's body, else None"""
    import cl_g6t289 as c
    ms = list(MARK.finditer(text))
    if not ms:
        return None
    m = ms[-1]
    h = re.compile(r"\b" + re.escape(m.group(2).split("::")[-1]) + r"\s*\(").search(text, m.end())
    if not h:
        return None
    j = c.close(text, h.end() - 1)
    k = re.compile(r"\s*(?:const\s*)?\{").match(text, j)
    if not k:
        return None
    o = k.end() - 1
    return o, c.close(text, o)


def _blocks(text, a, b, out):
    """every block's statement list inside text[a:b] (a block's inside), nested blocks included"""
    import cl_g6t289 as c
    st = c.stmts(text, a, b)
    out.append(st)
    for s, e in st:
        i = s
        while i < e:
            k = c._skip(text, i)
            if k != i:
                i = k
                continue
            if text[i] == "{":
                j = c.close(text, i)
                _blocks(text, i + 1, j - 1, out)
                i = j
                continue
            i += 1
    return out


def _strip(s):
    return re.sub(r'//[^\n]*|/\*.*?\*/|"(?:\\.|[^"\\])*"|\'(?:\\.|[^\'\\])*\'', " ", s, flags=re.S)


def _info(s):
    """(writes, reads, memory) of a simple statement, None when it is not one (control flow, block, label)"""
    t = _strip(s).strip()
    if not t.endswith(";") or "{" in t or re.match(r"(?:return|break|continue|goto|case|default|if|for|while|do|"
                                                   r"switch|else|asm|__asm)\b", t) or re.match(ID + r"\s*:(?!:)", t):
        return None
    calls = re.findall(r"(" + ID + r")\s*\(", t)
    memrx = r"\*\s*\(|->|\[|\(\s*\*|^\s*\*|\bM2C_FIELD\b"
    eq = re.search(r"(?<![=!<>])=(?!=)", t)
    lhs = t[:eq.start()] if eq else ""
    # 2 = writes memory (a store or a call), 1 = only reads it, 0 = registers only
    mem = 2 if (re.search(memrx, lhs) or any(c not in KW and c != "M2C_FIELD" for c in calls)) else \
        1 if re.search(memrx, t) else 0
    writes = set()
    m = re.match(r"(?:(?:const|unsigned|signed|struct|class|volatile)\s+)*" + ID + r"(?:\s*::\s*" + ID + r")*[\s*&]+(" +
                 ID + r")\s*(?:=|;|\[)", t)
    if m and m.group(1) not in KW and not re.match(r"(?:return|delete)\b", t):
        if "=" not in t[m.end() - 1:]:
            return None          # a bare declaration: its place moves nothing
        writes.add(m.group(1))
        rest = t[m.end():]
    else:
        m = re.match(r"(" + ID + r")\s*(?:[-+*/%&|^]|<<|>>)?=(?!=)", t) or re.match(r"(?:\+\+|--)\s*(" + ID + r")", t) \
            or re.match(r"(" + ID + r")\s*(?:\+\+|--)", t)
        if m:
            writes.add(m.group(1))
        rest = t
    for m in re.finditer(r"&\s*(" + ID + r")\b(?!\s*\()", t):   # an address taken: treat as written and memory
        writes.add(m.group(1)); mem = 2
    reads = {x for x in re.findall(r"\b" + ID, rest) if x not in KW}
    return writes, reads, mem


def _indep(a, b):
    if a is None or b is None:
        return False
    wa, ra, ma = a
    wb, rb, mb = b
    if wa & (rb | wb) or wb & ra:
        return False
    return not (ma == 2 and mb or mb == 2 and ma)


def swaps(text):
    brow = _body(text)
    if not brow:
        return []
    o, e = brow
    pairs = []
    for st in _blocks(text, o + 1, e - 1, []):
        inf = [_info(text[s:x]) for s, x in st]
        for i in range(len(st) - 1):
            if _indep(inf[i], inf[i + 1]) and text[st[i][0]:st[i][1]].strip() != text[st[i + 1][0]:st[i + 1][1]].strip():
                pairs.append((st[i], st[i + 1]))
    if len(pairs) > CAP:
        step = len(pairs) / float(CAP)
        pairs = [pairs[int(k * step)] for k in range(CAP)]
    out = []
    for k, ((s1, e1), (s2, e2)) in enumerate(pairs):
        out.append(("swap%d" % k, text[:s1] + text[s2:e2] + text[e1:s2] + text[s1:e1] + text[e2:]))
    return out


def copies(text):
    brow = _body(text)
    if not brow:
        return []
    o, e = brow
    body = text[o:e]
    found = []
    for m in re.finditer(r"(?m)^[ \t]*((?:const\s+)?" + ID + r"(?:\s*::\s*" + ID + r")*[\s*&]+)(" + ID + r")\s*=\s*(" + ID +
                         r")\s*;[ \t]*\n", body):
        a, b = m.group(2), m.group(3)
        if a in KW or b in KW or a == b or "&" in m.group(1):
            continue
        after = body[m.end():]
        wr = r"(?:\b%s\s*(?:[-+*/%%&|^]|<<|>>)?=(?!=)|(?:\+\+|--)\s*%s\b|\b%s\s*(?:\+\+|--)|&\s*%s\b(?!\s*\())"
        if re.search(wr % ((re.escape(a),) * 4), after) or re.search(wr % ((re.escape(b),) * 4), after):
            continue
        if len(re.findall(r"\b%s\b" % re.escape(a), body)) < 2:
            continue
        found.append((m.start(), m.end(), a, b))
    out = []

    def apply(sel):
        t = body
        for s, x, a, b in sorted(sel, reverse=True):
            t = t[:s] + re.sub(r"(?<![\w.>])%s\b" % re.escape(a), b, t[x:])
        return text[:o] + t + text[e:]
    if found:
        out.append(("copy", apply(found)))
        if len(found) > 1:
            for k, f in enumerate(found[:CAP]):
                out.append(("copy%d" % k, apply([f])))
    return out


def _terms(t, a, b):
    """[(start, end)] of the top-level && / || terms of t[a:b] (a condition's inside)"""
    out, d, s, i = [], 0, a, a
    while i < b:
        ch = t[i]
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        elif d == 0 and t[i:i + 2] in ("&&", "||"):
            out.append((s, i)); s = i + 2; i += 2
            continue
        i += 1
    out.append((s, b))
    return out


def _relop(t, a, b):
    """(op start, op end) of the one top-level relational operator of t[a:b], else None"""
    d, hit, i = 0, [], a
    while i < b:
        ch = t[i]
        if ch in "([":
            d += 1
        elif ch in ")]":
            d -= 1
        elif d == 0 and ch in "<>" and t[i - 1] not in "<>-" and t[i + 1:i + 2] not in ("<", ">"):
            hit.append((i, i + 2 if t[i + 1] == "=" else i + 1))
        elif d == 0 and ch in "?=!" and t[i:i + 2] not in ("==", "!=") and t[i - 1] not in "<>=!":
            return None
        i += 1
    return hit[0] if len(hit) == 1 else None


def _paren(x):
    import cl_g6t289 as c
    if re.fullmatch(r"\w+", x) or (x.startswith("(") and c.close(x, 0) == len(x)):
        return x
    return "(" + x + ")"


def cmpsign(text):
    """g6t308 signwidth: a relational compare of an if/while condition made unsigned ((u32) both sides) or signed
    ((s32)): armcc picks blo/bhs vs blt/bge from the operands' types (the game's COND lo->lt rows)"""
    brow = _body(text)
    if not brow:
        return []
    import cl_g6t289 as c
    o, e = brow
    sites = []
    for m in re.finditer(r"\b(?:if|while)\s*\(", text[o:e]):
        p = o + m.end() - 1
        q = c.close(text, p) - 1
        for ta, tb in _terms(text, p + 1, q):
            r = _relop(text, ta, tb)
            if r:
                sites.append((ta, r[0], r[1], tb))
    out = []
    for k, (ta, r0, r1, tb) in enumerate(sites[:6]):
        lft, rgt = text[ta:r0].strip(), text[r1:tb].strip()
        if not lft or not rgt:
            continue
        for ty in ("u32", "s32"):
            if ty == "u32" and re.fullmatch(r"0+[uU]?", rgt):
                continue                  # unsigned < 0 is never a compare the game has
            new = "(%s)%s %s (%s)%s" % (ty, _paren(lft), text[r0:r1], ty, _paren(rgt))
            out.append(("cmp%s%d" % (ty[0], k), text[:ta] + new + text[tb:]))
    return out


EDITS = [("swap", swaps), ("copy", copies), ("cmp", cmpsign)]


def variants(text):
    out, seen = [], {text}
    for _lab, ed in EDITS:
        try:
            vs = ed(text)
        except (RecursionError, ValueError, re.error, IndexError, KeyError):
            continue
        for lab, new in vs:
            if new not in seen:
                seen.add(new)
                out.append((LABEL + lab, new))
    return out


def main():
    a = sys.argv[1:]
    if a and a[0] == "probe":
        import bestof
        import difflib
        for w in a[1:]:
            t = Path(bestof.get(w)["path"]).read_text(errors="replace")
            for lab, new in variants(t):
                print("---", w, lab)
                print("".join(x for x in difflib.unified_diff(t.splitlines(1), new.splitlines(1), n=0)
                              if not x.startswith(("---", "+++"))))
    elif "--rescore" in a:
        import farfix
        import poolsize
        wk = [int(x[7:]) for x in a if x.startswith("--jobs=")]
        only = {x for x in a if not x.startswith("--")}
        for x in a:
            if x.startswith("--members="):
                only |= {l.split("\t")[0] for l in Path(x[10:]).read_text().split("\n")[1:] if l.strip()}
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, only or None, why="*",
                       src=sys.modules[__name__])
    elif a and a[0] == "hist":
        import cl_g6t219
        print(cl_g6t219.histstats(ORIGIN, *a[1:2]))


if __name__ == "__main__":
    main()
