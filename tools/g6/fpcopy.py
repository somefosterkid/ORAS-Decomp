"""fpcopy: float block copies under the fpreg flag set (g6t860, from g6t851's 20 hand matches).

Where the game copies a record as vldmia/vstmia {s0-s7} plus an ldrd/ldm tail, one CopyBlockTo<f32,N>(dst, src) under
//@flags: fpreg reproduces it (N 6..16). inlinefix.block_copy already finds the word-copy runs; what a plain
bcopy variant lacks is the flag line (the default flag set gives ldm/stm), so these variants are the bcopy / bcopyt
rewrites with the draft's //@flags set made fpreg (O2 -> fpregO2). A run of 4-byte copies is typed f32 when its
elements are floats; integer runs are retyped f32 too, since only the f32 element reaches the s-register block.

  python3 -I tools/g6/fpcopy.py FILE.cpp      # print the variants of one draft
"""
import re
import sys

import inlinefix

FLAG = re.compile(r"^//@flags:\s*(.*)$", re.M)
MINRUN = 6      # CopyBlockTo<f32,N> below this reads as ldm/stm in the game (g6t851: N 6..16)


def with_fpreg(text):
    m = FLAG.search(text)
    if m:
        cur = m.group(1).split()
        if "fpreg" in cur or "fpregO2" in cur:
            return text
        new = "fpregO2" if "O2" in cur else "fpreg"
        return text[:m.start()] + "//@flags: " + new + text[m.end():]
    return "//@flags: fpreg\n" + text


def retype(text):
    """u32/s32 CopyBlockTo runs -> f32 (the s-register block needs a float element), casts included."""
    return re.sub(r"CopyBlockTo<(?:u32|s32|int|uint|undefined4), ?(\d+)>\(\(\w+ \*\) ([^;]*?), \(const \w+ \*\) ([^;]*?)\);",
                  r"CopyBlockTo<f32, \1>((f32 *) \2, (const f32 *) \3);", text)


def big_runs(text):
    return [int(n) for n in re.findall(r"CopyBlockTo<\w+, ?(\d+)>", text) if int(n) >= MINRUN]


NEUTRAL = re.compile(r"^[ \t]*[\w ]+ \**\w+;[ \t]*$|^[ \t]*$|^[ \t]*//")
IDENT = re.compile(r"\w+")


def gather(text, cap=16, keep_unk=False, pick=None, mixed=False):
    """Word copies spelled as loads into temps (or direct for some words) then stores, in straight-line code: every
    run of >= 3 contiguous words with one (dst base, src base, delta) is one CopyBlockTo (Ghidra's uVar4 = p[1] ..
    q[1] = uVar4 blocks that inlinefix.bcopy misses when the first word goes direct or the run is split)."""
    inlinefix._DECLS.clear()
    inlinefix._DECLS.update((v, t) for t, v in inlinefix.DECL.findall(text))
    lines = text.split("\n")
    segs, cur = [], []
    for i, ln in enumerate(lines):
        m = inlinefix.LINE.match(ln)
        if m and not inlinefix.CALL.search(m.group("r")) and "{" not in ln and "}" not in ln and "return" not in ln:
            cur.append(i)
        elif cur and NEUTRAL.match(ln):
            continue
        else:
            if cur:
                segs.append(cur)
            cur = []
    if cur:
        segs.append(cur)
    repl, drop, loads, n = {}, set(), {}, 0
    for seg in segs:
        env, stores = {}, []
        for k in seg:
            m = inlinefix.LINE.match(lines[k])
            l, r = m.group("l").strip(), m.group("r").strip()
            if IDENT.fullmatch(l):
                sl = inlinefix.lval(r)
                if sl:
                    env[l] = (sl, r, k)
                else:
                    env.pop(l, None)
                continue
            dl = inlinefix.lval(l)
            if not dl:
                continue
            src = env.get(r)
            if src:
                sl, rs, lk = src
            else:
                sl, rs, lk = inlinefix.lval(r), r, None
            if sl and (dl[0], dl[2]) != (sl[0], sl[2]) and dl[0] != sl[0]:
                stores.append((dl, sl, l, rs, k, lk, r))
        groups = {}
        for st in stores:
            groups.setdefault((st[0][0], st[1][0], st[1][2] - st[0][2]), []).append(st)
        for g in groups.values():
            g.sort(key=lambda st: st[0][2])
            run = []
            for st in g + [None]:
                if st and run and st[0][2] == run[-1][0][2] + 4:
                    run.append(st)
                    continue
                for c0 in range(0, len(run), cap):
                    ch = run[c0:c0 + cap]
                    if len(ch) < 3:
                        continue
                    fl = {s[0][1] in inlinefix.FLOATS for s in ch}
                    if len(fl) != 1 and mixed:
                        fl = {True}        # g6t968 mtxcopy: m2c's s32 (its type for any ldr) inside a float run
                    if len(fl) != 1:
                        continue
                    t = "f32" if fl.pop() else "u32"
                    if keep_unk and t == "u32" and {s[0][1] for s in ch} | {s[1][1] for s in ch} == {"undefined4"}:
                        t = "undefined4"   # g6t968 mtxcopy: Ghidra's unknown 4-byte words may be a matrix block
                    lo = ch[0]
                    if pick is not None and not pick(t, len(ch), lo[2], lo[3]):
                        continue           # g6t968: the caller keeps this run as it is
                    first = min(s[4] for s in ch)
                    ind = re.match(r"[ \t]*", lines[first]).group(0)
                    repl[first] = "%sCopyBlockTo<%s, %d>((%s *) &%s, (const %s *) &%s);" % (
                        ind, t, len(ch), t, lo[2], t, lo[3])
                    for s in ch:
                        if s[4] != first:
                            drop.add(s[4])
                        if s[5] is not None:
                            loads.setdefault(s[6], set()).add(s[5])
                    n += 1
                run = [st] if st else []
    if not n:
        return text
    out = [repl.get(i, ln) for i, ln in enumerate(lines) if i not in drop]
    keep = "\n".join(out)
    dead = set()
    for tmp, ks in loads.items():
        rest = [ln for j, ln in enumerate(lines) if j not in drop and j not in ks and not NEUTRAL.match(ln)
                and not re.match(r"^[ \t]*%s = " % re.escape(tmp), ln)]
        if not any(re.search(r"\b%s\b" % re.escape(tmp), ln) for ln in rest):
            dead |= ks
    out = [repl.get(i, ln) for i, ln in enumerate(lines) if i not in drop and i not in dead]
    new = "\n".join(out)
    if inlinefix.HEADER not in new:
        m = re.search(r'^#include "types\.h"\n', new, re.M)
        new = new[:m.end()] + inlinefix.HEADER + "\n" + new[m.end():] if m else inlinefix.HEADER + "\n" + new
    return new


def _edit(ed, f):
    def run(text):
        new = ed(text)
        return text if new == text or "CopyBlockTo" not in new else f(new)
    return run


EDITS = [("bcopyfp", _edit(inlinefix.block_copy, with_fpreg)),
         ("bcopyfpf", _edit(inlinefix.block_copy, lambda t: with_fpreg(retype(t)))),
         ("gather16fp", _edit(gather, with_fpreg)),
         ("gather16fpf", _edit(gather, lambda t: with_fpreg(retype(t)))),
         ("gather8fp", _edit(lambda t: gather(t, 8), with_fpreg)),
         ("gather8fpf", _edit(lambda t: gather(t, 8), lambda t: with_fpreg(retype(t)))),
         ("bcopytfp", _edit(lambda t: inlinefix.block_copy(t, temps=True), with_fpreg))]


def variants(text):
    return [(lab, new) for lab, ed in EDITS for new in [ed(text)] if new != text]


if __name__ == "__main__":
    for lab, new in variants(open(sys.argv[1]).read()):
        print("== " + lab)
        print(new)
