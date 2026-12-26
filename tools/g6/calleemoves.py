#!/usr/bin/env python3
"""calleemoves (g6t2697): the game's caller knew which registers its callee uses, so the callee was DEFINED in the same
source file (armcc_rules.md I1, I4). The move "callee" of structsearch.py: the callee's kept draft goes above the
caller, "// kept for its caller", under //@flags: noai or fpregNoai so that it is not inlined. The row stays the
caller's only; honest.py and the guards of the offer decide.

Evidence read from the game's code (only callees of the same module count, only they can be in the same file):
  lr     "str lr, [sp, #-4]!": no second register saved for the 8-byte alignment
  kept   a value kept in r1, r2, r3 or r12 across a bl
  unset  an argument register of the next call not set again after a bl, because that callee leaves it alone
  fewer  fewer registers saved than our draft saves (census only: it needs our code)

  python3 tools/g6/calleemoves.py census [--jobs N] [--tsv OUT]     rows and open points per kind of evidence
"""
import argparse
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import ipracensus
import shapeclust

KINDS = ("callee",)
SETS = ("noai", "fpregNoai")
EVIDENCE = ("lr", "kept", "unset", "fewer")
NEAR = 3                # aligned of a draft still called near
MAXV = 40               # variants per row
KEEP = {"r1", "r2", "r3", "r12"}
ARGS = {"r1", "r2", "r3"}

_marks = _code = _md = None
_imgs = {}


def marks():
    """({where: (start, body, _)}, {(module, start): where})"""
    global _marks
    if _marks is None:
        fm = shapeclust.all_markers()
        _marks = fm, {(w.rpartition(":")[0], v[0]): w for w, v in fm.items()}
    return _marks


def lines_of(where):
    global _md
    import config
    fm = marks()[0]
    if where not in fm:
        return []
    if _md is None:
        from capstone import Cs, CS_ARCH_ARM, CS_MODE_ARM
        _md = Cs(CS_ARCH_ARM, CS_MODE_ARM)
        _md.skipdata = True
    mod = where.rpartition(":")[0]
    s, body = fm[where][:2]
    img = _imgs.get(mod)
    if img is None:
        img = _imgs[mod] = config.Image(mod or "code.bin", shapeclust.VER)
    return [(x, mn, op) for x, _, mn, op in _md.disasm_lite(img.data[s - img.base: s - img.base + body], s)]


def target(where, op):
    """the row a bl of this row goes to, None when it is no function of the same module"""
    m = re.match(r"#(0x[0-9a-f]+|\d+)", op)
    return marks()[1].get((where.rpartition(":")[0], int(m.group(1), 0))) if m else None


def branch(mn, op):
    return mn.startswith("b") and not mn.startswith(("bic", "bfc", "bfi")) or "pc" in op


def entry_args(where):
    """r1..r3 the function reads before it writes them, up to its first branch"""
    seen, out = set(), set()
    for _, mn, op in lines_of(where):
        if branch(mn, op):
            break
        if mn.startswith(("push", "vpush", "stmdb")):
            continue
        r, w = ipracensus.rw(mn, op)
        out |= (r & ARGS) - seen
        seen |= w
    return out


def saved(lines):
    """registers the first push of normalized or raw (mn op) lines saves"""
    for t in lines[:6]:
        if t.startswith(("push", "stmdb sp!")):
            return t.partition("{")[2].count(",") + 1
        if re.match(r"str \w+, \[sp, #-4\]!", t):
            return 1
    return 0


def evidence(where, ours=None):
    """-> ({kind: callees it is about}, every same-module callee); ours = our draft's lines, for "fewer" """
    lines = lines_of(where)
    calls = []
    found = {}
    written, last = {"r2", "r3"}, None          # last = (index, callee) of the bl before, no branch since
    for i, (_, mn, op) in enumerate(lines):
        if mn == "bl":
            c = target(where, op)
            if c and c not in calls:
                calls.append(c)
            if last and c:
                between = set()
                for _, mn2, op2 in lines[last[0] + 1:i]:
                    between |= ipracensus.rw(mn2, op2)[1]
                if entry_args(c) & last[2] - between:
                    found.setdefault("unset", []).append(last[1])
            if c and c != where:
                kept, seen = set(), set()
                for _, mn2, op2 in lines[i + 1:]:
                    if branch(mn2, op2) or mn2.startswith(("pop", "ldm")) and "pc" in op2:
                        break
                    r, w = ipracensus.rw(mn2, op2)
                    kept |= (r & KEEP & written) - seen
                    seen |= w
                if kept:
                    found.setdefault("kept", []).append(c)
            last = (i, c, set(written)) if c else None
            written -= {"r0", "r1", "r2", "r3", "r12"}
            continue
        if branch(mn, op):
            last = None
        written |= ipracensus.rw(mn, op)[1]
    if calls:
        text = ["%s %s" % (mn, op) for _, mn, op in lines[:6]]
        if any(t == "str lr, [sp, #-4]!" for t in text):
            found["lr"] = list(calls)
        if ours is not None and 0 < saved(text) < saved(ours):
            found["fewer"] = list(calls)
    return {k: list(dict.fromkeys(v)) for k, v in found.items()}, calls


# ---------------------------------------------------------------- the move
def drafts():
    """where -> (row of best.tsv, symbol, text) of its kept draft"""
    global _code
    if _code is None:
        import bestof
        _code = bestof.table(), {}
    table, got = _code

    def get(w):
        if w not in got:
            import match
            r, got[w] = table.get(w), None
            try:
                text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
                sym = match.marker_symbol(r["path"], w)
                if sym and len(set(re.findall(r"^//! \S+ \S+", text, re.M))) == 1:     # a unit of several rows is left alone
                    got[w] = r, sym, text
            except (OSError, KeyError, TypeError):
                pass
        return got[w]
    return get


def parts(text):
    """(includes, the other lines) of a draft without its marker and flag lines"""
    inc, body = [], []
    for l in text.split("\n"):
        if re.match(r"\s*#\s*include", l):
            inc.append(l.strip())
        elif not l.startswith(("//!", "//@")) and l.strip() != "// kept for its caller":
            body.append(l)
    return inc, "\n".join(body).strip("\n")


def defines(text, sym):
    # g6t7615: at the head of a line only; "if (f(a) != 0) {" is a call, not a definition
    return bool(re.search(r"(?m)^[^\n;=(){}]*[\s*&]%s\s*\([^;{}]*\)\s*(?:const\s*)?\{" % re.escape(sym), text))


def undeclare(text, sym):
    """without the local declaration of sym: the definition is above"""
    return re.sub(r'(?m)^[ \t]*extern\s+(?:"C"\s+)?[^;{}()=\n]*\b%s\s*\([^;{}]*\)\s*;[^\n]*\n?' % re.escape(sym), "", text)


def fresh(body, seen):
    """body without the one-line definitions that are in seen already (the macro helpers of two m2c drafts)"""
    had = {l.strip() for t in seen for l in t.split("\n")}
    return "\n".join(l for l in body.split("\n") if not (l.strip() in had and re.search(r"\binline\b.*\{.*\}\s*$", l)))


def assemble(where, sym, text, chain, get, flags, wrap=False):
    """the caller's draft with the drafts of chain (callee first) above it; None when one of them is already there"""
    head_inc, caller = parts(text)
    incs, above, names = list(head_inc), [], []
    for c in chain:
        _, csym, ctext = get(c)
        inc, body = parts(ctext)
        a = c.rpartition(":")[2][2:]
        used = [n for n in dict.fromkeys(re.findall(r"\b(?:sub|f)_(?:\w+?_)?%s\b" % a, "\n".join([caller] + above))) if n != csym]
        name = used[0] if used and not csym.startswith("_Z") else csym
        if defines(caller, name):
            continue
        body = re.sub(r"\b%s\b" % re.escape(csym), name, body) if name != csym else body
        caller = undeclare(caller, name)
        body = fresh(body, [caller] + above)
        for n in names:                             # defined higher up: the local declaration is not needed
            body = undeclare(body, n)
        names.append(name)
        if wrap and re.search(r'extern\s+"C"', body) and "::" + name not in body:
            body = "namespace u_%s {\n%s\n}\nusing ::u_%s::%s;" % (a, body, a, name)
        above.append(body)
        incs += [l for l in inc if l not in incs]
    if chain and not above:
        return None
    out = ["//@flags: %s" % flags, "//! %s %s" % (where, sym)] + incs
    if above:
        out += ["", "// kept for its caller"] + above
    return "\n".join(out + ["", caller]) + "\n"


def texts(where, sym, text):
    """[(label, whole draft)]: the callees the evidence is about, alone and together, then all of them, each with and
    without their own callees (chains of two)"""
    import calleefit
    get = drafts()
    ev, calls = evidence(where)
    if not calls:
        return []
    if not ev:          # "fewer" needs our code: the registers our draft saves may be the only sign
        ev = {"fewer": calls}
    have = lambda cs: [c for c in cs if c != where and get(c)]
    rank = lambda c: (get(c)[0]["status"] != "match", int(get(c)[0].get("aligned") or 0) if str(get(c)[0].get("aligned") or 0).isdigit() else 999)
    about = sorted(have(dict.fromkeys(c for k in EVIDENCE for c in ev.get(k, ()))), key=rank)
    sets = [[c] for c in about] + [about] + [have(calls)]
    sets = [list(s) for s in dict.fromkeys(tuple(s) for s in sets if s)]
    deep = []
    for s in sets:
        own = have(dict.fromkeys(d for c in s for d in evidence(c)[1] if d not in s))
        if own:
            deep.append(own + s)
    out, seen = [], set()
    text0 = text
    for chain in sets + deep:
        for f in SETS:
            for wrap in (False, True):
                t = assemble(where, sym, text0, chain, get, f, wrap)
                if t and t != text0 and t not in seen:
                    seen.add(t)
                    out.append(("%s %s%s" % (f, "+".join(chain), " wrap" if wrap else ""), t))
    fits = []           # g6t2700: the callee's head written for the caller's calls (calleefit.py)
    for chain in sets:
        alts = {c: calleefit.adapted(text0, c, get(c)[1], get(c)[2]) for c in chain}
        for i in range(max([len(v) for v in alts.values()], default=0)):
            def other(c, i=i):
                v = alts.get(c)
                return (get(c)[0], get(c)[1], v[min(i, len(v) - 1)]) if v else get(c)
            for f in SETS:
                t = assemble(where, sym, text0, chain, other, f)
                if t and t != text0 and t not in seen:
                    seen.add(t)
                    fits.append(("%s %s fit%d" % (f, "+".join(chain), i), t))
    if not out and not fits:         # the callee is in the draft already: the flags alone
        out = [(f, assemble(where, sym, text0, [], get, f)) for f in SETS]
    fits = probed(where, sym, text0, sets, get, seen) + fits
    half = max(MAXV // 2, MAXV - len(fits))
    return out[:half] + fits[:MAXV - len(out[:half])]


def probed(where, sym, text, sets, get, seen):
    """g6t2700: the variants whose compile needs the compiler's help (calleefit.fit), for chains that do not compile as they are"""
    import calleefit
    import structsearch
    import tempfile
    out = []
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="calleefit-") as ram:
        J = structsearch.Judge(where, sym, text, ram)
        for chain in sets:
            wheres = {get(c)[1]: c for c in chain}
            for f in SETS:
                t = assemble(where, sym, text, chain, get, f)
                if t and J.many([t])[0] is None:
                    t = calleefit.fit(J, t, wheres)
                    if t and t not in seen:
                        seen.add(t)
                        out.append(("%s %s probed" % (f, "+".join(chain)), t))
    return out


# ---------------------------------------------------------------- census
def ours_of(job):
    w, path = job
    import match
    import structsearch
    import tempfile
    try:
        text = Path(path).read_text(encoding="utf-8", errors="replace")
        sym = match.marker_symbol(path, w)
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="calleemoves-") as ram:
            r = structsearch.Judge(w, sym, text, ram).many([text])[0]
        return w, r[0][:6] if r else None
    except (Exception, SystemExit):     # noqa: a row without our code gets no "fewer"
        return w, None


def census(a):
    import multiprocessing
    import bestof
    import poolsize
    from workscope import in_work_scope
    t0 = time.time()
    table = bestof.table()
    open_ = {w: r for w, r in table.items() if r["status"] == "differ" and (r.get("aligned") or "").isdigit() and in_work_scope(w)}
    fm = marks()[0]
    jobs = [(w, r["path"]) for w, r in open_.items() if w in fm and evidence(w)[1]]
    with multiprocessing.get_context("fork").Pool(poolsize.cap(a.jobs, 400, len(jobs) or 1)) as pool:
        ours = dict(pool.imap_unordered(ours_of, jobs, chunksize=4))
    near = lambda c: (r := table.get(c)) is not None and (r["status"].startswith("match") or (r.get("aligned") or "99").isdigit() and int(r.get("aligned") or 99) <= NEAR)
    drafted = lambda c: bool((table.get(c) or {}).get("path"))
    tally, rows = {}, []
    for w, _ in jobs:
        ev, calls = evidence(w, ours.get(w))
        al = int(open_[w]["aligned"])
        for k in list(ev) + (["any"] if ev else []):
            cs = ev[k] if k != "any" else list(dict.fromkeys(c for v in ev.values() for c in v))
            t = tally.setdefault(k, [0] * 6)
            for n, ok in ((0, True), (2, all(map(near, cs))), (4, all(map(drafted, cs)))):
                if ok:
                    t[n] += 1
                    t[n + 1] += al
        if ev:
            rows.append("%s\t%d\t%s\t%s" % (w, al, ",".join(ev), " ".join(calls)))
    print("open rows %d, with a same-module bl %d, our code read for %d" % (len(open_), len(jobs), sum(v is not None for v in ours.values())))
    print("evidence  rows points | callees all match/near: rows points | all drafted: rows points")
    for k in EVIDENCE + ("any",):
        print("%-8s %5d %6d | %5d %6d | %5d %6d" % (k, *tally.get(k, [0] * 6)))
    if a.tsv:
        Path(a.tsv).write_text("".join(r + "\n" for r in rows))
    print("%.0f s, CPU %.1f min" % (time.time() - t0, sum(os.times()[:4]) / 60))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("cmd", choices=["census"])
    ap.add_argument("--jobs", type=int, default=16)
    ap.add_argument("--tsv")
    census(ap.parse_args())


if __name__ == "__main__":
    main()
