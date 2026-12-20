"""cl_g6t209 (g6t209): diffcluster4 source-level clusters no tool covered yet.

  python3 -I tools/g6/cl_g6t209.py members RANK [N]       cluster members (diffcluster4 clusters, hunks.pkl)
  python3 -I tools/g6/cl_g6t209.py ctx RANK [N] [SKIP]     game | draft asm around the hunk, with the draft C
  python3 -I tools/g6/cl_g6t209.py try WHERE...           variants of one draft judged
  python3 -I tools/g6/cl_g6t209.py --rescore [--all]       variants judged on the members (--all: every differ)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(f"{_G6_ROOT}")
CLUSTERS = G6 / "farm/diffcluster4/clusters.tsv"
ORIGIN = "cl_g6t209"    # farfix.rescore: bestof origin, cache and farm tsv name
LABEL = "cl5"           # variant label prefix


def _clusters():
    with open(CLUSTERS, encoding="utf-8", newline="") as f:
        return {int(r["rank"]): r for r in csv.DictReader(f, delimiter="\t")}


def _helpers():
    import cl_g6t179
    cl_g6t179._clusters = _clusters
    return cl_g6t179


# ---- cluster A (diffcluster4 rank 93): m2c magic division. The drafts' prelude defines MULTU_HI(a, b) as (0), so
# 'x / 12' printed as '(u32) MULTU_HI(0xAAAAAAAB, x) >> 3' compiles to 0 and the umull/lsr sequence is lost.
# Probe (farm/g6t209/p1.txt): armcc 4.1 gives the game's umull; lsr; sub r, r, r, lsl; add r, r, r, lsl for both
# '(u32) x % 12U' and 'x + (x / 12U) * -12', so the quotient form alone restores the code; the % form reads better.
NUM = r"(0x[0-9A-Fa-f]+|\d+)"
SIMPLE = r"[A-Za-z_]\w*"


def _close(text, i, o="(", c=")"):
    """index of the bracket closing the one at i, or None."""
    depth = 0
    for k in range(i, len(text)):
        if text[k] == o:
            depth += 1
        elif text[k] == c:
            depth -= 1
            if depth == 0:
                return k
    return None


def _divisor(m, s):
    """D with m the unsigned magic of x / D at total shift 32 + s, or None."""
    if m < (1 << 28) or s > 31:
        return None
    sh = 32 + s
    d = ((1 << sh) + m // 2) // m
    if d < 2 or -((-(1 << sh)) // d) != m:
        return None
    return d


def _num(t):
    return int(t, 16) if t.lower().startswith("0x") else int(t)


def _udiv_args(text, i):
    """(args text end, magic, operand) for 'MULTU_HI(' at i, or None."""
    j = text.index("(", i)
    end = _close(text, j)
    if end is None:
        return None
    inner = text[j + 1:end]
    depth = 0
    for k, ch in enumerate(inner):
        depth += ch == "("
        depth -= ch == ")"
        if ch == "," and depth == 0:
            a, b = inner[:k].strip(), inner[k + 1:].strip()
            if re.fullmatch(NUM, a):
                return end, _num(a), b
            return None
    return None


def magicmod(text):
    """'V + (((u32) MULTU_HI(M, V) >> s) * -D)' (and '(... * -D) + V', '((0 - (...)) * D) + V') -> '((u32) V % DU)'."""
    q = r"\(u32\) MULTU_HI\(" + NUM + r", (" + SIMPLE + r")\) >> " + NUM

    def rep(m, v, mag, s, k):
        d = _divisor(_num(mag), _num(s))
        if d is None or d != _num(k) or m.group("v1") != m.group("v2"):
            return m.group(0)
        return "((u32) %s %% %dU)" % (m.group("v1"), d)

    pats = [
        r"(?P<v1>" + SIMPLE + r") \+ \(\(\(u32\) MULTU_HI\((?P<m>" + NUM[1:-1] + r"), (?P<v2>" + SIMPLE
        + r")\) >> (?P<s>" + NUM[1:-1] + r")\) \* -(?P<k>" + NUM[1:-1] + r")\)",
        r"\(\(\(\(u32\) MULTU_HI\((?P<m>" + NUM[1:-1] + r"), (?P<v2>" + SIMPLE + r")\) >> (?P<s>" + NUM[1:-1]
        + r")\) \* -(?P<k>" + NUM[1:-1] + r")\) \+ (?P<v1>" + SIMPLE + r")\)",
        r"\(\(\(0 - \(\(u32\) MULTU_HI\((?P<m>" + NUM[1:-1] + r"), (?P<v2>" + SIMPLE + r")\) >> (?P<s>"
        + NUM[1:-1] + r")\)\) \* (?P<k>" + NUM[1:-1] + r")\) \+ (?P<v1>" + SIMPLE + r")\)",
    ]
    del q
    for p in pats:
        text = re.sub(p, lambda m: rep(m, None, m.group("m"), m.group("s"), m.group("k")), text)
    return text


def magicdiv(text):
    """'(u32) MULTU_HI(M, E) >> s' standing as a whole operand -> '((u32) (E) / DU)'."""
    out, pos = [], 0
    for m in re.finditer(r"(\(u32\) )?MULTU_HI\(", text):
        if m.start() < pos or text[:m.start()].rstrip().endswith("define"):
            continue
        a = _udiv_args(text, m.end() - 1)
        if a is None:
            continue
        end, mag, e = a
        sm = re.match(r"\s*>>\s*" + NUM, text[end + 1:])
        s = _num(sm.group(1)) if sm else 0
        stop = end + 1 + (sm.end() if sm else 0)
        d = _divisor(mag, s)
        before = text[:m.start()].rstrip()
        after = text[stop:].lstrip()
        if d is None or not (before.endswith(("(", ",", "=", "return")) and after[:1] in (")", ",", ";")):
            continue
        out.append(text[pos:m.start()])
        out.append("((u32) (%s) / %dU)" % (e, d))
        pos = stop
    out.append(text[pos:])
    return "".join(out)


def magic(text):
    return magicdiv(magicmod(text))


# ---- cluster B (diffcluster4 ranks 43 142 150 / 44 98 255): one zero argument too many or too few. The draft
# sets r1/r2/r3 = 0 before a bl where the game does not (a trailing literal 0 the callee does not take: Ghidra's
# guessed arity, argfill/cl_g6t177 over-fill), or the game sets it and the draft does not. Per call site variants:
# 'zdrop' drops the trailing literal 0 of a call with N args (draft sets r[N-1]), 'zadd' appends ', 0' to a call
# with N args (game sets r[N]); the judge picks. Context (which register) from the cluster membership (ZCTX), else
# drops only for calls ending in a literal 0 (quirkfix: at most ZCAP sites a draft).
ZCAP = 3
ZCTX = {}           # where -> set of ("drop"|"add", argument index of the register)
_NOTCALL = {"if", "while", "for", "switch", "return", "sizeof", "M2C_FIELD", "M2C_ERROR", "do", "else", "case",
            "MULTU_HI", "MULT_HI", "DMULT_HI", "DMULTU_HI", "defined"}
_ZERO = {"0", "0U", "NULL", "0x0", "0x0U"}


def _calls(text):
    """[(open paren index, close index, [args])] of direct calls name(...) inside function bodies."""
    out = []
    body = text.find("\n{")
    for m in re.finditer(r"\b([A-Za-z_]\w*)\(", text):
        if m.start() < body or m.group(1) in _NOTCALL or re.match(r"(?:[su](?:8|16|32|64)|f32|f64|int|char|uint)\Z",
                                                                  m.group(1)):
            continue
        pre = text[:m.start()].rstrip()
        if pre.endswith(("extern \"C\" void", "*")) or re.search(r"\b(?:void|s32|u32|int|s8|u8|s16|u16)\s*\Z", pre):
            continue                        # a declaration / definition, not a call
        o = m.end() - 1
        c = _close(text, o)
        if c is None:
            continue
        inner = text[o + 1:c]
        args, depth, last = [], 0, 0
        for k, ch in enumerate(inner):
            depth += ch in "(["
            depth -= ch in ")]"
            if ch == "," and depth == 0:
                args.append(inner[last:k].strip())
                last = k + 1
        if inner.strip():
            args.append(inner[last:].strip())
        out.append((o, c, args))
    return out


_DECL = re.compile(r"^(?:extern\s+(?:\"C\"\s+)?)?(?:[A-Za-z_][\w\s\*]*?)[\s\*](\w+)\(([^;{}()]*(?:\([^()]*\)[^;{}()]*)*)\)\s*;", re.M)


def declared_arity(text):
    """g6t859: {name: parameter count} of the file's own non-variadic prototypes (column-0 declarations). A call that
    drops an argument of such a prototype is always #165 (too few arguments): the stk context's 5+ argument callees
    (g6t852) turned half of the zdrop variants into guaranteed compile errors (18 of 21 errors on 300 stack callers)."""
    out = {}
    for m in _DECL.finditer(text):
        ps = m.group(2).strip()
        if "..." in ps or m.group(1) in _NOTCALL:
            continue
        out[m.group(1)] = 0 if ps in ("", "void") else ps.count(",") + 1 if "(" not in ps else None
    return {k: v for k, v in out.items() if v is not None}


def zerovariants(text, ctx=None):
    """[(label, text)]: per call site a dropped trailing 0 / an appended 0 (ctx: {(kind, n)} with n the arity the
    call has; without ctx: drops of trailing literal 0s, ZCAP sites)."""
    out = []
    nd = na = 0
    ar = declared_arity(text)
    for o, c, args in _calls(text):
        nm = re.search(r"(\w+)\Z", text[:o])
        if nm and ar.get(nm.group(1)) == len(args):
            args_drop_ok = False        # g6t859: the prototype takes exactly these arguments
        else:
            args_drop_ok = True
        if args_drop_ok and args and args[-1] in _ZERO and (ctx is None or ("drop", len(args)) in ctx) and nd < (ZCAP if ctx is None
                                                                                                else 8):
            new = text[:o + 1] + ", ".join(args[:-1]) + text[c:]
            out.append(("zdrop%d" % nd, new))
            nd += 1
        if args_drop_ok and ctx is not None and ("add", len(args)) in ctx and na < 8:
            new = text[:o + 1] + ", ".join(args + ["0"]) + text[c:]
            out.append(("zadd%d" % na, new))
            na += 1
    return out


EDITS = [("magic", magic)]


def variants(text):
    """[(label, new text)] for quirkfix.variants: each edit alone (labels cl5_<edit>)."""
    out, seen = [], {text}
    mw = re.search(r"^//! (\S+)", text, re.M)
    for lab, new in zerovariants(text, ZCTX.get(mw.group(1)) if mw and ZCTX else None):
        if new not in seen:
            seen.add(new)
            out.append(("cl5_" + lab, new))
    if "MULT" not in text:
        return out
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except (RecursionError, ValueError):
            continue
        if new not in seen:
            seen.add(new)
            out.append(("cl5_" + lab, new))
    return out


def main():
    if "--rescore" in sys.argv:
        import farfix
        import poolsize
        wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
        only = [a for a in sys.argv[1:] if not a.startswith("--")]
        if "--zero" in sys.argv:            # cluster B: the members of the zero-argument clusters, with context
            h = _helpers()
            for rank, kind, n in ((43, "drop", 2), (142, "drop", 3), (150, "drop", 4),
                                  (98, "add", 1), (255, "add", 2), (44, "add", 3)):
                for w, r, _ in h.members(rank):
                    ZCTX.setdefault(w, set()).add((kind, n))
            only = only or sorted(ZCTX)
            print("cl_g6t209 zero: %d members" % len(ZCTX), flush=True)
        farfix.rescore(wk[0] if wk else poolsize.workers(150, share=0.25), 0, set(only) or None, why="*",
                       src=sys.modules[__name__])
        return
    h = _helpers()
    if sys.argv[1] == "members":
        ms = h.members(int(sys.argv[2]))
        print(len(ms), "members")
        for w, r, _ in ms[:int(sys.argv[3]) if len(sys.argv) > 3 else 20]:
            print(w, r["diffs"], r["path"])
    elif sys.argv[1] == "ctx":
        a = [int(x) for x in sys.argv[2:]]
        h.ctx(*a)


if __name__ == "__main__":
    main()
