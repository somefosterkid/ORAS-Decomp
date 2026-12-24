#!/usr/bin/env python3
"""sourcemoves.py (g6t2877): source changes that landed functions by hand in two or more rows (lessons of 12-23 and 12-24) and had no move.

  retlocal   S; return K;                          -> s32 ret = K; S; return ret;          the game has mov r0,#K before the last stores or call
                                                                                          (DllField:0x000D8220, 0x000D8294, DllBag:0x00011228)
  retone     if (C) { A; return K; } B; return L;  -> s32 ret; if (C) { A; ret = K; } else { B; ret = L; } return ret;      (DllBattle:0x0004F4E8)
  floatk     x * 0.5f                              -> f32 k = 0.5f; x * k                  the constant is loaded first (DllField:0x000891D0)
  ucvt       (f32) n                               -> (f32) (u32) n and back, by the game's count of vcvt.f32.u32 (0x0048EFB8)
  emptyarm   if (C) S                              -> if (!C) {} else S                    blo for bls: armcc does not rewrite the compare (0x0048EB80)

Measured, moves alone: the kept drafts of 803 functions (1 to 60 points) from before their landing by hand: 13 closer, 18 points, 11 at 0 with one
edit (retlocal 5 of 31 tries, emptyarm 5 of 212, retone 2 of 22, floatk 1 of 7, ucvt 1 of 2); 300 open rows of 1 to 60 points: 5 closer, 12 points
(emptyarm 3 of 235, floatk 1 of 35, retlocal 1 of 22), 1.3 CPU min. Tried on the same rows and dropped, 0 closer: chain assignment (33 tries),
bool local for a condition (395), a sum in two steps (89), row pointer p + i * K (8), two words as one u64 (0 places), void function returning its
last call (23), typed parameters for f(...) (488).

They run only at a line where the code differs. No address or width changes; only ucvt changes a value (the game's conversion decides)."""
import re

import ordermoves as O
from heldmoves import FLT, const, plain
from srctree import Move

WEIGHT = {"retlocal": 0.2, "retone": 0.2, "floatk": 0.2, "ucvt": 0.3, "emptyarm": 0.08}
KINDS = tuple(WEIGHT)
REL = {"==", "!=", "<", ">", "<=", ">="}


def back(st, n):
    """up to N plain statements right before ST in its list, nearest first"""
    out = []
    for q in reversed(st.up.items[max(0, st.i - n):st.i]):
        if q.kind != "simple":
            break
        out.append(q)
    return out


def returned(S, st):
    """the number a statement 'return K;' returns, or None"""
    return S.text(st.a + 1, st.b - 1).strip() if S.s[st.a] == "return" and st.b - st.a > 2 and const(S, st.a + 1, st.b - 1) == "s32" else None


def retlocal(S, rtype):
    decl = {id(d[3]) for d in S.loc.values()}
    for st in S.stmts:
        k = returned(S, st)
        if k is None or not st.up.braces:
            continue
        for q in back(st, 3):
            if id(q) in decl or q.b - q.a < 3:
                break
            v = O._fresh(S, "ret")
            yield Move("retlocal", [(q.a, q.a, "%s %s = %s;\n" % (rtype, v, k)), (st.a, st.b, "return %s;" % v)], [(q.a, st.b)], [v])


def _ends(S, li):
    """the list ends in 'return K;': (its statements, K)"""
    k = returned(S, li.items[-1]) if li.items else None
    return None if k is None else (li.items[:-1], k)


def retone(S, rtype):
    def build(items, v):
        out = ""
        for j, it in enumerate(items[:-1]):
            arm = _ends(S, it.lists[0]) if it.kind == "if" else None
            if arm:
                body = "".join(S.text(x.a, x.b) + "\n" for x in arm[0])
                return "%sif %s {\n%s%s = %s;\n} else {\n%s}\n" % (out, S.text(it.a + 1, S.close[it.a + 1] + 1), body, v, arm[1], build(items[j + 1:], v))
            out += S.text(it.a, it.b) + "\n"
        return "%s%s = %s;\n" % (out, v, returned(S, items[-1]))
    for st in S.stmts:
        if st.kind not in ("if", "ifelse") or not _ends(S, st.lists[0]) or not st.up.braces:
            continue
        rest = st.up.items[st.i:]
        if st.kind == "ifelse" and _ends(S, st.lists[1]):
            (a, x), (b, y) = _ends(S, st.lists[0]), _ends(S, st.lists[1])
            v = O._fresh(S, "ret")
            t = "%s %s;\nif %s {\n%s%s = %s;\n} else {\n%s%s = %s;\n}\nreturn %s;" % (
                rtype, v, S.text(st.a + 1, S.close[st.a + 1] + 1), "".join(S.text(q.a, q.b) + "\n" for q in a), v, x,
                "".join(S.text(q.a, q.b) + "\n" for q in b), v, y, v)
            yield Move("retone", [(st.a, st.b, t)], [(st.a, st.b)], [v])
        elif st.kind == "if" and len(rest) > 1 and returned(S, rest[-1]) is not None and not S.haslabel(st.a, rest[-1].b):
            v = O._fresh(S, "ret")
            yield Move("retone", [(st.a, rest[-1].b, "%s %s;\n%sreturn %s;" % (rtype, v, build(rest, v), v))], [(st.a, rest[-1].b)], [v])


def emptyarm(S):
    for st in S.stmts:
        if st.kind == "if" and any(w in REL for w in S.s[st.cond[0]:st.cond[1]]) and not S.haslabel(st.a, st.b):
            yield Move("emptyarm", [(*st.cond, S.neg(st.cond)), (st.cond[1] + 1, st.cond[1] + 1, " {} else ")], [(st.a, st.cond[1] + 1)])


def floatk(S):
    for st in plain(S):
        F = {}
        for k in range(st.a + 1, st.b - 1):
            if FLT.match(S.s[k]) and (S.s[k - 1] in ("*", "+", "-", "/") or S.s[k + 1] in ("*", "+", "-", "/")):
                F.setdefault(S.s[k], []).append(k)
        for w, ks in F.items():
            v = O._fresh(S, "k")
            yield Move("floatk", [(st.a, st.a, "f32 %s = %s;\n" % (v, w))] + [(k, k + 1, v) for k in ks], [(st.a, st.b)], [v])


def ucvt(S, g, m):
    n = [sum(l.startswith("vcvt.f32.u32") for l in x) for x in (g, m)]
    if n[0] == n[1]:
        return
    for st in S.stmts:
        if st.kind not in ("simple", "jump"):
            continue
        for k in range(st.a, st.b - 3):
            if S.s[k] == "(" and S.s[k + 1] in ("f32", "float") and S.s[k + 2] == ")":
                cast = S.s[k + 3] == "(" and S.s[k + 4] in ("u32", "s32") and S.s[k + 5] == ")"
                if n[0] > n[1] and not (cast and S.s[k + 4] == "u32"):
                    yield Move("ucvt", [(k + 4, k + 5, "u32") if cast else (k + 3, k + 3, "(u32)")], [(k, k + 6)])
                elif n[0] < n[1] and cast and S.s[k + 4] == "u32":
                    yield Move("ucvt", [(k + 4, k + 5, "s32")], [(k, k + 6)])


def moves(S, g, m, heat, head=""):
    near = {l + d for l in heat for d in (-1, 0, 1)}
    r = re.search(r"\b(s32|u32|int|s8|u8|s16|u16|bool)\s+[\w:]+\s*\(", head)
    rtype = r.group(1) if r else "s32"
    fams = [retlocal(S, rtype), retone(S, rtype), floatk(S), ucvt(S, g, m), emptyarm(S)]
    for fam in fams:
        for one in fam:
            a, b = one.spans[0]
            if any(l in near for l in range(S.line[a], S.line[b - 1] + 1)):
                yield one
