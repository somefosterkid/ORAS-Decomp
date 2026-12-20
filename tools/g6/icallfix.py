"""icallfix (g6t826): give an indirect call (virtual / function-pointer, blx rN / bx rN) the arguments the game passes.

Why: armcc loads the function pointer of an indirect call into the lowest free register, so the register N of the
game's  blx rN  is the callee's argument count (N <= 3). A draft call (m2c  M2C_FIELD(obj, s32 (**)(...), k)(args))
that passes fewer arguments gets the pointer in a lower register: same instructions, other registers, 'aligned' lines
off (895 sites in 572 work rows, g6t825). The k-th indirect call of the draft is aligned with the k-th blx/bx rN of the
game function (only when both counts agree); each missing argument is the game's value of r<p> traced back
(argfill.value: constant, or an own parameter untouched since entry); an argument that is not proven leaves the call
alone. A  (**)()  / (**)(void)  member type becomes  (**)(...)  so the extra arguments compile (variadic calls pass
r0-r3 like a prototyped one). No casts, no raw offsets beyond the m2c ones the draft already has.

  python3 -I tools/g6/icallfix.py --test
  python3 -I tools/g6/icallfix.py WHERE...                  # print the fixed text
  python3 -I tools/g6/icallfix.py --rescore [--jobs=N] @FILE   # judge (farfix.rescore), offers the closer ones
Variant module: variants(text) -> [(label, text)], origin icallfix.
"""
import re
import sys
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import argfill  # noqa: E402
import farfix  # noqa: E402

ORIGIN = "icallfix"
LABEL = "ic"
G6 = argfill.G6
HEAD = re.compile(r"M2C_FIELD\(")
BXR = re.compile(r"^(?:blx|bx)$")


def game_sites(g):
    """[(index, register)] of the game's blx rN / bx rN (not bx lr)"""
    out = []
    for k, x in enumerate(g["ins"]):
        if x.op in ("blx", "bx") and x.ops and argfill._reg(x.ops[0]) is not None and argfill._reg(x.ops[0]) != 14:
            out.append((k, argfill._reg(x.ops[0])))
    return out


def draft_sites(text, start):
    """[(open paren of the args, close paren, [args], type span (a, b) or None)] of the indirect calls after start:
    M2C_FIELD(obj, T (**)(...), off)(args)  and the Ghidra (**(code **)(expr))(args)"""
    out = []
    for m in HEAD.finditer(text, start):
        j = farfix._close(text, m.end() - 1)
        if j < 0 or text[j + 1:j + 2] != "(":
            continue
        inner = text[m.end():j]
        parts = farfix._top_split(inner)
        if len(parts) != 3 or "(**)" not in parts[1]:
            continue
        k = farfix._close(text, j + 1)
        if k < 0:
            continue
        a = text[j + 2:k]
        args = [] if not a.strip() else [s.strip() for s in farfix._top_split(a)]
        t0 = m.end() + len(parts[0]) + 1
        out.append((j + 1, k, args, (t0, t0 + len(parts[1]) + 0)))
    for m in re.finditer(r"\(\*\*?\(code \*\*?\)", text[start:]):
        i = start + m.start()
        j = farfix._close(text, i)
        if j < 0 or text[j + 1:j + 2] != "(":
            continue
        k = farfix._close(text, j + 1)
        if k < 0:
            continue
        a = text[j + 2:k]
        out.append((j + 1, k, [] if not a.strip() else [s.strip() for s in farfix._top_split(a)], None))
    out.sort()
    return out


def fix(text, ld=False):
    m = re.search(r"^//! (\S+)", text, re.M)
    own = argfill._own(text)
    if not m or not own:
        return text
    ds = draft_sites(text, own[2])
    if not ds:
        return text
    g = argfill.game(m.group(1))
    if not g:
        return text
    gs = game_sites(g)
    if len(gs) != len(ds):
        return text
    edits, widen = [], 0
    for (op, cl, args, ty), (k, r) in zip(ds, gs):
        if r > 3 or len(args) >= r:
            continue
        fills = []
        for p in range(len(args), r):
            d = argfill.value(g, k, p)
            f = argfill._synth(d, own, False) if d is not argfill.UNK and d is not None else None
            if f is None and d is not argfill.UNK and d is not None:
                same = [a for q, a in enumerate(args) if argfill.value(g, k, q) == d]
                f = same[0] if same else argfill._field(d, own, text)    # an argument the call has / the draft's own P->m_k
            if f is None and ld:
                f = argfill._synth(d, own, True)
            if f is None and d is not argfill.UNK and d is not None and d[0] == "param" and d[1] >= len(own[0]) \
                    and re.match(r"sub_", own[3]) and "::" not in own[3]:
                f = "af_p%d" % d[1]      # the caller's own parameter it passes through untouched: the head grows
                widen = max(widen, d[1] + 1)
            fills.append(f)
        if None in fills:
            continue
        for p, a in enumerate(args):        # the arguments the draft has must not contradict the game
            d = argfill.value(g, k, p)
            if d is not argfill.UNK and d[0] == "param" and a in own[0] and a != argfill._synth(d, own, False):
                fills = None
                break
        if not fills:
            continue
        new = ", ".join(args + fills)
        edits.append((op + 1, cl, new, ty))
    if not edits:
        return text
    out = text
    for op1, cl, new, ty in sorted(edits, key=lambda e: e[0], reverse=True):
        out = out[:op1] + new + out[cl:]
        if ty:
            t = out[ty[0]:ty[1]]
            t2 = re.sub(r"\(\*\*\)\s*\((?:void)?\)", "(**)(...)", t)
            out = out[:ty[0]] + t2 + out[ty[1]:]
    if widen > len(own[0]):
        def grow(mm):
            ps = mm.group(2).strip()
            have = [] if ps in ("", "void") else [ps]
            return mm.group(1) + ", ".join(have + ["s32 af_p%d" % i for i in range(len(own[0]), widen)]) + mm.group(3)
        out = re.sub(r"(\b%s\s*\()([^)]*)(\)\s*(?:const\s*)?\{)" % re.escape(own[3]), grow, out, count=1)
    return out


EDITS = [("fix", fix), ("fixld", lambda t: fix(t, True))]


def variants(text):
    out, seen = [], {text}
    for lab, ed in EDITS:
        try:
            new = ed(text)
        except Exception:   # noqa: a malformed draft never stops the variants stage
            continue
        if new not in seen:
            seen.add(new)
            out.append((LABEL + lab, new))
    return out


def main():
    import os
    wk = [int(a[7:]) for a in sys.argv if a.startswith("--jobs=")]
    only = [a for a in sys.argv[1:] if not a.startswith("--")]
    only = [y for x in only for y in (Path(x[1:]).read_text().split() if x.startswith("@") else [x])]
    if "--rescore" in sys.argv:
        farfix.rescore(wk[0] if wk else len(os.sched_getaffinity(0)), 0, set(only) if only else None,
                       every=True, why="*", src=sys.modules[__name__])
        return
    import bestof
    tab = bestof.table()
    for w in only:
        row = tab.get(w)
        if row:
            for lab, new in variants(Path(row["path"]).read_text()):
                print("=====", lab, w)
                print(new[new.find("//!"):][-1800:])


if __name__ == "__main__":
    main()
