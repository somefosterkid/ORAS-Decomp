#!/usr/bin/env python3
"""keptconst.py (g6t3697): constants the game keeps in a register of their own beside the same literal, together with the flag set that does it.

  keptconst.py run PACK.json OUTDIR [--jobs N] [--rows FILE] [--sec 90]     one process per row; offer with structsearch.py offer OUTDIR

Compiler rule (armcc 4.1, 40 probe forms): at -O2 a local or an inlined parameter set to a constant keeps its own register, the literal
beside it gets another one, whatever the type:   s32 k = 0; g(p); p->a = k; p->b = 0;   -> mov r5,#0; bl; mov r0,#0; strb r5; str r0.
At -O3 (default, fpreg) both are one value unless the local is live across a branch or a loop. So a draft of an -O2 file differs by such a
register under the default flags, and -O2 alone does not help before the constant has its local: a search that changes one of the two at a
time never gets there. Forms tried per row, greedy: the flag set, then one local for one use or a run of uses (stores, call arguments),
declared before the first of them, at the top of the function or before the last stores (a returned number), and a store through an inlined
setter (heldmoves.storeat). structsearch.py runs the single forms as the whole-text move "kept" (version 26).
Measured (12-24, all 7,400 open drafts up to 20 points, 45 min on 14 cores): 520 closer, 73 byte-equal; 60 of these keep a goto or a hand-stored
vtable and were refused as hacks. Game code with v6K NOPs is never moved to -O2 (bestof's nop-O3 rule)."""
import argparse
import json
import os
import re
import subprocess
import sys
import tempfile
import time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import heldmoves as H     # noqa: E402
import ordermoves as O    # noqa: E402

O2 = {None: "O2", "fpreg": "fpregO2"}
FLAG = re.compile(r"^//@flags:[ \t]*(\S+)[^\n]*\n", re.M)
PTR0 = re.compile(r"^\(\s*((?:const\s+)?\w+\s*\*+)\s*\)\s*(?:0x0|0)$")
ROUNDS = 6


def flagset(text):
    m = FLAG.search(text)
    return m.group(1) if m else None


def withflags(text, name):
    text = FLAG.sub("", text)
    return ("//@flags: %s\n" % name if name else "") + text


def uses(S):
    """[(statement, a, b, type, value)]: every number that is stored or passed, in source order"""
    out = []
    for st in H.plain(S):
        got = H.store(S, st)
        if got and S.s[got[0]] == "=":
            a, b = got[0] + 1, st.b - 1
            t = got[1]
            txt = S.text(a, b).strip()
            m = PTR0.match(txt)
            if H.const(S, a, b) in ("s32", "u32") or m or txt == "'\\0'":
                out.append((st, a, b, t, 0 if m or txt[0] == "'" else int(txt.rstrip("uU").replace(" ", ""), 0)))
    for st, _, n, ps in H.calls(S):
        for a, b in ps:
            txt = S.text(a, b).strip()
            m = PTR0.match(txt)
            t = H.const(S, a, b)
            if t in ("s32", "u32") or m:
                out.append((st, a, b, m.group(1) if m else t, 0 if m else int(txt.rstrip("uU").replace(" ", ""), 0)))
    for st in S.stmts:
        if st.kind == "jump" and S.s[st.a] == "return" and st.up.braces and H.const(S, st.a + 1, st.b - 1) in ("s32", "u32"):
            out.append((st, st.a + 1, st.b - 1, "s32", int(S.text(st.a + 1, st.b - 1).strip().rstrip("uU").replace(" ", ""), 0)))
    seen, res = set(), []
    for u in sorted(out, key=lambda u: u[1]):
        if u[1] not in seen:
            seen.add(u[1])
            res.append(u)
    return res


def top(S):
    """the first statement of the function that is no declaration"""
    decl = {id(d[3]) for d in S.loc.values()}
    return next((st for st in S.stmts if id(st) not in decl), None)


def forms(S, body):
    """[(what, new body)]: one local for one use, or for a run of uses of the same value"""
    us, out = uses(S), []
    first = top(S)
    groups = [[u] for u in us]
    for i in range(len(us)):
        g = [us[i]]
        for u in us[i + 1:i + 8]:
            if u[4] == g[0][4]:
                g.append(u)
                groups.append(list(g))
    v = O._fresh(S, "kept")
    for g in groups:
        ts = {u[3] for u in g}
        for t in ([ts.pop()] if len(ts) == 1 else ["s32"] if not any("*" in t for t in ts) else []):
            lit = S.text(g[0][1], g[0][2]).strip()
            use = [(u[1], u[2], " " + v if S.s[u[1] - 1] in ("=", "return") else v) for u in g]
            places = [("at", g[0][0].a)] if all(u[0].up is g[0][0].up for u in g) and g[0][0].up.braces else []
            if first is not None and first.a <= g[0][0].a and first is not g[0][0]:
                places.append(("top", first.a))
            if S.s[g[0][0].a] == "return":          # before the last stores: mov r2,#4; strb r1; mov r0,r2
                at, k, places = g[0][0], 1, []
                while k <= 3 and at.i >= k and at.up.items[at.i - k].kind == "simple":
                    places.append(("ret%d" % k, at.up.items[at.i - k].a))
                    k += 1
            for nm, at in places:
                ed = use + [(at, at, "%s %s = %s;\n" % (t, v, lit))]
                try:
                    out.append(("%s %s %d" % (nm, t, len(g)), S.edits_(ed)))
                except (ValueError, IndexError):
                    pass
    for mv in H.storeat(S):         # an inlined setter: { T *at = &L; *at = K; }
        try:
            out.append((mv.kind, S.edits_(mv.edits)))
        except (ValueError, IndexError):
            pass
    return out


TEXTS = ("kept",)          # a whole-text move of structsearch.Row.widths


def nops(lines):
    """calls the linker took away: such a file was compiled at -O3 (bestof's nop-O3 rule), so no draft of it may move to -O2"""
    return any(re.match(r"nop\b|mov r0, r0$", x) for x in lines)


def texts(row, st):
    """[(label, text)] for the search: every form at the draft's own flags, then the other set with and without one form"""
    text, out = st.text, []
    own = flagset(text)
    other = O2.get(own) or {"O2": None, "fpregO2": "fpreg"}.get(own)
    if own not in (None, "fpreg", "O2", "fpregO2"):
        return []
    fs = forms(st.S, st.body)
    for name in (own, other):
        if name == other and name in ("O2", "fpregO2") and nops(row.J.game):
            continue
        for what, body in [("alone", st.body)] * (name != own) + fs:
            out.append(("kept %s %s" % (name or "default", what), withflags(row.whole(body), name)))
    return out


def score(st):
    """instructions out of line, then differing words"""
    import structsearch
    return divmod(int(st.D), structsearch.WORDS)


def better(st, best):
    return st and st.gotos <= best.gotos and score(st) < score(best)


def one(item, out, sec):
    import structsearch as X
    a = argparse.Namespace(cpu=sec, patience=40, walk=False, jobs=1)
    t0 = time.time()
    with tempfile.TemporaryDirectory(dir="/dev/shm") as ram:
        row = X.Row(item, a, ram)
        kept = row.text
        row.J.words = True
        base = row.judge(["\n".join(row.fn.body)])[0]
        if not base:
            return dict(where=item["where"], error="kept draft: " + (row.J.err or "no result")[:80])
        start, results, own = score(base), [], flagset(kept)
        other = O2.get(own) or {"O2": None, "fpregO2": "fpreg"}.get(own)
        for name in (own, other):
            if name != own and name in ("O2", "fpregO2") and nops(row.J.game):
                continue
            text = withflags(kept, name)
            row.text = text
            row.unit(text, None)
            cur = row.judge(["\n".join(row.fn.body)])[0]
            if not cur:
                continue
            trail = ["flags " + str(name)] if name != own else []
            flagged = score(cur)
            for _ in range(ROUNDS):
                fs, got = forms(cur.S, cur.body), []
                for i in range(0, len(fs), 8):
                    if time.time() - t0 > sec:
                        break
                    got += list(zip(fs[i:i + 8], row.judge([b for _, b in fs[i:i + 8]])))
                good = min((g for g in got if better(g[1], cur)), key=lambda g: score(g[1]), default=None)
                if not good:
                    break
                cur = good[1]
                trail.append(good[0][0])
                if score(cur) == (0, 0):
                    break
            results.append((score(cur), len(trail), row.whole(cur.body), trail, flagged))
        d, _, text, trail, flagged = min(results, key=lambda r: r[:2])
        if d < start:
            (Path(out) / (item["where"].replace(":", "_") + ".cpp")).write_text(text, encoding="utf-8")
        return dict(where=item["where"], start=start, end=d, trail=trail, flagged=[(r[4], r[0]) for r in results], sec=round(time.time() - t0, 1), n=row.J.compiles)


def main():
    p = argparse.ArgumentParser()
    p.add_argument("cmd", choices=["run", "one"])
    p.add_argument("pack")
    p.add_argument("out")
    p.add_argument("--jobs", type=int, default=8)
    p.add_argument("--sec", type=int, default=90)
    p.add_argument("--rows")
    a = p.parse_args()
    if a.cmd == "one":
        print(json.dumps(one(json.loads(Path(a.pack).read_text()), a.out, a.sec)))
        return
    want = Path(a.rows).read_text().split() if a.rows else None
    items = {i["where"]: i for i in json.loads(Path(a.pack).read_text())}
    todo = [items[w] for w in (want or items) if w in items]
    out = Path(a.out)
    out.mkdir(parents=True, exist_ok=True)
    live, recs, t0 = [], [], time.time()
    with tempfile.TemporaryDirectory(dir="/dev/shm") as td, open(out / "rows.jsonl", "a") as log:
        def reap():
            for q in list(live):
                w, pr, t = q
                if pr.poll() is None and time.time() - t > a.sec * 2 + 30:
                    pr.kill()
                    pr.wait()
                if pr.poll() is not None:
                    live.remove(q)
                    said = (pr.stdout.read().strip().split("\n") or [""])[-1]
                    r = json.loads(said) if said.startswith("{") else dict(where=w, error=(pr.stderr.read() or "timeout")[-160:])
                    recs.append(r)
                    log.write(json.dumps(r) + "\n")
                    log.flush()
            time.sleep(0.05)
        for i in todo:
            while len(live) >= a.jobs:
                reap()
            f = os.path.join(td, i["where"].replace(":", "_") + ".json")
            Path(f).write_text(json.dumps(i))
            live.append((i["where"], subprocess.Popen([sys.executable, __file__, "one", f, a.out, "--sec", str(a.sec)], stdout=subprocess.PIPE,
                                                     stderr=subprocess.PIPE, text=True), time.time()))
        while live:
            reap()
    good = [r for r in recs if r.get("end", [1 << 20]) < r.get("start", [0])]
    print("%d rows, %d closer, %d points, %d at 0, %d errors, %.0f s, %d compiles" % (
        len(recs), len(good), sum(r["start"][0] - r["end"][0] for r in good), sum(r["end"] == [0, 0] for r in good), sum("error" in r for r in recs),
        time.time() - t0, sum(r.get("n", 0) for r in recs)))
    for r in sorted(good, key=lambda r: r["end"])[:60]:
        print(r["where"], r["start"], "->", r["end"], "; ".join(r["trail"]))
    for r in [r for r in recs if "error" in r][:4]:
        print("error", r["where"], r["error"][-160:])


if __name__ == "__main__":
    main()
