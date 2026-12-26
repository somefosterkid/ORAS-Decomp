#!/usr/bin/env python3
"""gotofree.py (g6t2935): a kept draft with goto written again without (reflow.py). Library used by gotoforms.py.

search(item, dir): the form is chosen place by place: eight single changes of the plan are compiled together, the closer ones joined, and so on.
Every text is proved to be the same program first (flowast.same: the same statements and tests in the same order on every path)."""
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import flowast as F  # noqa: E402
import flowforms  # noqa: E402
import passrecord  # noqa: E402
import reflow as R  # noqa: E402

NAME, PASS_VERSION = "gotofree", 1
TRIES, BATCH, CPU, FAR = 40, 8, 150, 3
GOTO = re.compile(r"\bgoto\b")


def forms(text):
    """(graph, types, statements, head, tail) of the function with gotos"""
    a, b = F.function(text)
    src = text[a:b]
    nodes, ty = F.parse(src), F.Types(text[max(0, a - 400):a], src)
    return F.Graph(nodes), ty, nodes, text[:a], text[b:]


def make(parts, plan, solve=False):
    """(plan, text, gotos left, writer, shape) of a plan, or None when the result is not proved to be the same program"""
    g, ty, nodes, head, tail = parts
    picks = [k[1:] for k, v in plan.items() if k[0] == "thread" and v]
    if picks:
        g = flowforms.thread(flowforms.split(g, ty), picks)
    if solve:
        plan, out, w, s = R.solve(g, ty, plan)
    else:
        out, w, s = R.write(g, ty, plan)
    body = "\n".join(F.render(out))
    try:
        bad = (flowforms.same if picks else F.same)(nodes, F.parse(body), ty, s.tracked)
    except F.Refuse as e:
        bad = str(e)
    return None if bad else (plan, head.rstrip("\n") + "\n" + body + "\n" + tail, len(GOTO.findall(body)), w, s)


def search(item, ram):
    """dict(first, free, any: distances; texts; tries, left, shapes)"""
    import structsearch as S
    t0, text = sum(os.times()[:4]), item["kept"]
    parts = forms(text)
    J = S.Judge(item["where"], item["sym"], text, ram)
    r = J.many([text])[0]
    if r is None:
        return dict(why="kept draft does not compile: " + J.err[:200])
    out = dict(kept=S.align(J.game, r[0])[0], gotos=len(GOTO.findall(text)))
    seen, best = {}, {}

    def judge(plans, solve=False):
        """[(distance, gotos, made)] of the new texts"""
        ms = []
        for p in plans:
            m = make(parts, p, solve)
            if m is None:
                out["unproved"] = out.get("unproved", 0) + 1
            elif m[1] not in seen:
                seen[m[1]] = None
                ms.append(m)
        got = []
        for m, r in zip(ms, J.many([m[1] for m in ms])):
            if r:
                k = S.align(J.game, r[0])[0], m[2]
                got.append((*k, m))
                for n in ("any", "free") if not m[2] else ("any",):
                    if n not in best or k < best[n][:2]:
                        best[n] = (*k, m[1])
            else:
                out["failed"] = J.err[:160]
        return got
    now = judge([{}], True)
    if not now:
        return dict(out, why="first form: %s" % (out.get("failed") or "not proved"))
    now = now[0]
    out["first"], out["bad"] = now[0], now[2][4].bad
    done, again = set(), [{("thread", *x): True} for x in flowforms.sites(flowforms.split(parts[0], parts[1]), parts[1])]
    out["again"] = len(again)
    while J.compiles < TRIES and sum(os.times()[:4]) - t0 < CPU:
        o = R.options(now[2][0], now[2][3], now[2][4])
        todo = [x for k in ("rot", "sw", "loop", "brk") for x in o[k]]
        big = [x for x in o["copy"] if "big" in x.values()]
        turn = [[x for x in o["copy"] if x not in big], o["inv"], o["nest"]]
        for t in zip(*[iter(v + [None] * (max(map(len, turn)) - len(v))) for v in turn]):
            todo += [x for x in t if x]
        todo += [x for x in again if not now[2][0].keys() & x.keys()] + big      # last: for byte-equal drafts, 1 of 1486 open rows gained (g6t3992)
        todo = [x for x in todo if repr(x) not in done][:min(BATCH, TRIES - J.compiles)]
        if not todo:
            break
        done.update(map(repr, todo))
        plan = now[2][0]
        got = [g for g in judge([{**plan, **x} for x in todo], False) if g[1] <= now[1] and (g[0], g[1]) < now[:2]]
        got.sort(key=lambda g: g[:2])
        if len(got) > 1:
            p = dict(plan)
            for g in reversed(got):
                p.update({k: v for k, v in g[2][0].items() if plan.get(k) != v})
            got += [g for g in judge([p]) if g[1] <= now[1]]
        if got:
            now = min(got, key=lambda g: g[:2])
    out.update(tries=J.compiles, left=now[1], plan=[k[0] + "=" + str(v[0] if isinstance(v, tuple) else v) for k, v in now[2][0].items()], best=best)
    return out
