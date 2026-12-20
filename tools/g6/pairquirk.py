"""pairquirk (g6t854): g6t840's paying hand idioms as game-anchored bulk variants (reports/g6t840.txt, lessons).

  s64zero   the game stores a zero word pair with one 64-bit store (mov rB,rA; stm/strd rX,{rA,rB}): the draft's two
            adjacent 32-bit zero stores of one base at K and K+4 -> '*(s64 *)((u8 *)(b) + K) = 0;' (g6t840 s64fix2:
            33 rows, 1 match + 11 closer). One variant per pair (<=3) + all pairs.
  s64copy   the game copies a word pair with ldm/ldrd + stm/strd: 'D(K) = S(J); D(K+4) = S(J+4);' -> one s64 copy
            (g6t840 s64copy: 84 rows, 26 closer, 47 aligned).
  s64ret    the game loads r0 and r1 together (ldrd r0, r1 / ldm rX, {r0, r1}) right before an exit: the function
            returns 64 bits; a 32-bit return type becomes s64 (u64 when unsigned) and field returns read 64 bits.
Anchors: s64zero / s64copy need the game to hold a 2-register stm/strd (else armcc's two str is already right);
s64ret needs the r0/r1 pair load at an exit. hidnw: regcause's hidret_arg0_nw (g6t840 hidfix). Only 32-bit scalar field spellings are rewritten (no pointer fields:
a pointer pair is not one s64 on a 64-bit port).
g6t854 sample (bucketrun pairquirk, 318 work rows the rules fire on, 141 s at 4 workers): s64zero 47/312 better
(615 w), s64copy 30/157 (324 w), hidret_arg0_nw 2/80, s64ret 1/6; 62 of the 80 winners were aligned-farther (refused),
10 kept + 13 by the near pass (23 rows, aligned closer). Census: 375 s64zero, 98 s64copy, 182 hidnw, 6 s64ret rows.
g6t869: the two-u32-temp spelling of 4-mod-8 pair copies/zeros (19 of 67 s64 rows, 18 judged): 0 better, dropped.
variants(text) [(label, text)]; quirkfix._g6t791 calls it.  python3 -I tools/g6/pairquirk.py FILE  prints them.
"""
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import argfill  # noqa: E402

LABEL = "pq_"
MARK = re.compile(r"^//! (\S+) (\S+)", re.M)
T32 = r"(?:s32|u32|int|uint|undefined4|M2C_UNK32|M2C_UNK)"
NUM = r"(0x[0-9A-Fa-f]+|\d+)"
_F = [(re.compile(r"^\(?\s*(?:\(" + T32 + r"\)\s*)?M2C_FIELD\(\((\w+) \+ " + NUM + r"\), " + T32 + r" \*, " + NUM
                  + r"\)\)?$"), lambda m: (m.group(1), int(m.group(2), 0) + int(m.group(3), 0))),
      (re.compile(r"^\(?\s*(?:\(" + T32 + r"\)\s*)?M2C_FIELD\((\w+), " + T32 + r" \*, " + NUM + r"\)\)?$"),
       lambda m: (m.group(1), int(m.group(2), 0))),
      (re.compile(r"^\*\(" + T32 + r" \*\)\(\(?(\w+)\)? \+ " + NUM + r"\)$"), lambda m: (m.group(1), int(m.group(2), 0))),
      (re.compile(r"^\*\(" + T32 + r" \*\)(\w+)$"), lambda m: (m.group(1), 0))]
ST = re.compile(r"^(\s*)([^=;{}]+?) = ([^=;{}]+);\s*$")


def fld(e):
    """(base, byte offset) of a 32-bit field spelling, or None"""
    e = e.strip()
    for p, f in _F:
        m = p.match(e)
        if m:
            return f(m)
    return None


def _game(text):
    mk = MARK.search(text)
    return argfill.game(mk.group(1)) if mk else None


def _pairstores(g):
    return sum(1 for x in g["ins"] if (x.op == "strd") or
               (x.op and x.op.startswith("stm") and len(x.ops) > 1 and len(argfill._reglist(x.ops[1])) == 2))


def _pairsel(pairs):
    vs = [[p] for p in pairs[:3]]
    nov = []
    for p in pairs:
        if not nov or p > nov[-1] + 1:
            nov.append(p)
    if len(nov) > 1:
        vs.append(nov)
    return vs


def s64pairs(text, g=None):
    g = g or _game(text)
    if not g or not _pairstores(g):
        return []
    L = text.split("\n")
    zero, copy = [], []
    for i in range(len(L) - 1):
        a, b = ST.match(L[i]), ST.match(L[i + 1])
        if not a or not b or a.group(1) != b.group(1):
            continue
        da, db = fld(a.group(2)), fld(b.group(2))
        if not da or not db or da[0] != db[0] or db[1] != da[1] + 4:
            continue
        va, vb = a.group(3).strip(), b.group(3).strip()
        if va in ("0", "0U") and vb in ("0", "0U"):
            zero.append(i)
            continue
        sa, sb = fld(va), fld(vb)
        if sa and sb and sa[0] == sb[0] and sb[1] == sa[1] + 4 and sa[0] != da[0]:
            copy.append(i)
    out = []
    for lab, pairs in (("s64zero", zero), ("s64copy", copy)):
        for k, sel in enumerate(_pairsel(pairs)):
            M = list(L)
            for i in sorted(sel, reverse=True):
                a = ST.match(M[i])
                d = fld(a.group(2))
                if lab == "s64zero":
                    rhs = "0"
                else:
                    s = fld(a.group(3))
                    rhs = "*(s64 *)((u8 *)(%s) + 0x%X)" % s
                M[i] = "%s*(s64 *)((u8 *)(%s) + 0x%X) = %s;" % (a.group(1), d[0], d[1], rhs)
                del M[i + 1]
            out.append(("%s%d" % (lab, k), "\n".join(M)))
    return out


def _exits(g):
    return [k for k, x in enumerate(g["ins"])
            if (x.op == "bx" and x.ops == ["lr"]) or (x.op in ("pop", "ldm", "ldmia") and "pc" in " ".join(x.ops))]


def pairret(g):
    """True when an exit of the game is reached right after a load of r0 and r1 together"""
    ins = g["ins"]
    for e in _exits(g):
        for j in range(e - 1, max(-1, e - 3), -1):
            x = ins[j]
            if x.op == "ldrd" and x.defs >= {0, 1}:
                return True
            if x.op and x.op.startswith("ldm") and {0, 1} <= x.defs and "pc" not in " ".join(x.ops):
                return True
            if x.defs & {0, 1} or x.op in ("bl", "blx", "b"):
                break
    return False


def s64ret(text, g=None):
    mk = MARK.search(text)
    g = g or _game(text)
    if not mk or not g or not pairret(g):
        return []
    me = mk.group(2).rpartition("::")[2]
    hm = re.search(r"^((?:extern \"C\" )?(?:static )?)(s32|u32|int|uint|undefined4|M2C_UNK32)(\s+(?:\w+::)*%s\s*\()"
                   % re.escape(me), text, re.M)
    if not hm:
        return []
    rt = "u64" if hm.group(2) in ("u32", "uint") else "s64"
    t = text[:hm.start()] + hm.group(1) + rt + hm.group(3) + text[hm.end():]

    def ret(m):
        f = fld(m.group(2))
        return "%sreturn *(%s *)((u8 *)(%s) + 0x%X);" % (m.group(1), rt, f[0], f[1]) if f else m.group(0)
    t2 = re.sub(r"(?m)^(\s*)return ([^;]+);", ret, t[hm.start():])
    return [("s64ret", t[:hm.start()] + t2)]


def hidnw(text):
    """regcause's hidret_arg0_nw alone (bucketrun pairquirk measures it without regcause's other rules)"""
    import regcause
    mk = MARK.search(text)
    return [(k, t) for k, t in regcause.hidret(text, mk.group(1), mk.group(2)) if k == "hidret_arg0_nw"] if mk else []


def variants(text):
    out, seen = [], {text}
    for f in (s64pairs, s64ret, hidnw):
        try:
            cands = f(text)
        except Exception:   # noqa: BLE001 - a draft the scanners cannot read gets no variant
            continue
        for lab, t in cands:
            if t not in seen:
                seen.add(t)
                out.append((LABEL + lab, t))
    return out


if __name__ == "__main__":
    for lab, t in variants(Path(sys.argv[1]).read_text()):
        print("=====", lab)
        print(t)
