#!/usr/bin/env python3
"""g6t794: the structor drafter. For every unmatched vtable slot 0/1 row (the complete / deleting destructor of a class
whose ONE header declares an out-of-line 'virtual ~C();') draft the two plain bodies armcc builds from the header alone:
    C::~C() {}                  and          C::~C() { DEBUG_OUT(); }
(the member/base destructor calls, the vtable stores and the class operator delete all come from the header: g6t788's
sweep matched 13 rows that way). The drafts are judged on both games and offered under origin 'dtordraft' (bestof keep
rule and meaning guard on, nothing exempted).

Trigger, not timer: mergeq runs 'dtordraft.py --changed' after a merge that kept work; each (row, variant) is keyed by
the text plus the contents of its header closure (cache/sweep/dtordraft_state.tsv), so only rows whose class headers
moved are judged again. A run with no moved key returns after the scan (~2 s).

  dtordraft.py [--changed] [--max-rows N] [--sample N] [--where-file F] [--workers N] [--dry] [--no-offer]
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES, in_work_scope  # g6t800: one work-scope rule (game + lib-nw)
import argparse
import csv
import hashlib
import os
import random
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
REPO = HERE.parent.parent
sys.path.insert(0, str(HERE))
STATE = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}")) / "cache" / "sweep" / "dtordraft_state.tsv"
INC = re.compile(r'^\s*#\s*include\s+"([^"]+)"', re.M)
VARIANTS = {"empty": "{}", "debug": "{ DEBUG_OUT(); }"}


def vt_rows(version="as-rev2"):
    """{where: (class, slot)} for the slot 0/1 targets of the top-level vtables (slot 0 = D1 complete, slot 1 = D0 deleting)"""
    out = {}
    with open(REPO / "config" / version / "vtables.csv", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["top"] != "0" or r["slot"] not in ("0", "1") or not r["class"]:
                continue
            m, _, a = r["target"].rpartition(":")
            w = "0x" + a if m == "code.bin" else "%s:0x%s" % (m, a)
            out.setdefault(w, (r["class"], int(r["slot"])))
    return out


class Headers:
    """the include tree read once: class -> defining headers, header -> closure hash"""

    def __init__(self, root=REPO):
        self.inc = Path(root) / "include"
        self.text, self.incs = {}, {}
        for p in self.inc.rglob("*.h"):
            k = p.relative_to(self.inc).as_posix()
            t = p.read_text(encoding="utf-8", errors="replace")
            self.text[k] = t
            self.incs[k] = INC.findall(t)
        self.defs = {}
        for k, t in self.text.items():
            for c in re.findall(r"^\s*(?:class|struct)\s+(\w+)\b[^;{()]*\{", t, re.M):
                self.defs.setdefault(c, []).append(k)
        self._h = {}

    def resolve(self, name, frm):
        for c in (str(Path(frm).parent / name) if "/" in frm else name, name):
            c = os.path.normpath(c).replace("\\", "/")
            if c in self.text:
                return c
        return None

    def closure_hash(self, h):
        if h not in self._h:
            seen, todo = set(), [h]
            while todo:
                x = todo.pop()
                if x in seen:
                    continue
                seen.add(x)
                todo += [y for y in (self.resolve(i, x) for i in self.incs.get(x, ())) if y]
            s = hashlib.sha1()
            for x in sorted(seen):
                s.update(x.encode() + b"\0" + self.text[x].encode())
            self._h[h] = s.hexdigest()[:16]
        return self._h[h]


def draft(cls, slot, where, header, variant):
    """-> (symbol, text): slot 0 is the complete destructor (D1), slot 1 the deleting one (D0)"""
    mg = "%d%s" % (len(cls), cls)
    sym = "_ZN%sD%dEv" % (mg, 1 if slot == 0 else 0)
    text = '//! %s %s\n#include "debug_out.h"\n#include "%s"\n\n%s::~%s() %s\n' % (where, sym, header, cls, cls, VARIANTS[variant])
    return sym, text


def candidates(H, best, rows):
    """[(where, variant, sym, text, key)] and refusal counts: a class defined in more than one header is skipped (one class,
    one header); a header with an inline or no destructor declaration has nothing to draft"""
    out, why = [], {}
    for w, (cls, slot) in sorted(rows.items()):
        old = best.get(w)
        if not old or old["status"] == "match" or not in_work_scope(w):     # g6t800: work scope only
            continue
        hs = H.defs.get(cls, [])
        if len(hs) != 1:
            why["no header" if not hs else "defined in %d headers" % len(hs)] = why.get("no header" if not hs else "defined in %d headers" % len(hs), 0) + 1
            continue
        if not re.search(r"virtual\s+~%s\s*\(\s*(void)?\s*\)\s*;" % cls, H.text[hs[0]]):
            why["no out-of-line dtor"] = why.get("no out-of-line dtor", 0) + 1
            continue
        for v in VARIANTS:
            sym, text = draft(cls, slot, w, hs[0], v)
            key = hashlib.sha1((text + H.closure_hash(hs[0])).encode()).hexdigest()[:16]
            out.append((w, v, sym, text, key))
    return out, why


def load_state():
    st = {}
    try:
        for ln in STATE.read_text(encoding="utf-8").splitlines():
            p = ln.split("\t")
            if len(p) >= 3:
                st[(p[0], p[1])] = p[2]
    except OSError:
        pass
    return st


def better(g, al, old):
    """keep-rule pre-filter: offer only a draft that matches or is closer than the kept row (aligned first, words second)"""
    if g is None or g[1] == "error":
        return False
    if g[1] == "match":
        return True
    try:
        ka, kw = int(old.get("aligned") or 1 << 30), int(old["diffs"])
    except ValueError:
        return True     # the kept row is unmeasured (error): any compiling draft is nearer
    a = al if isinstance(al, int) and al >= 0 else 1 << 30
    return (a, int(g[2])) < (ka, kw)


def main(argv=None):
    ap = argparse.ArgumentParser(description=__doc__.split("\n")[0])
    ap.add_argument("--changed", action="store_true", help="judge only the (row, variant) keys not in the state file")
    ap.add_argument("--sample", type=int, default=0, help="a random sample of N rows (seed 794)")
    ap.add_argument("--where-file", default="")
    ap.add_argument("--workers", type=int, default=0)
    ap.add_argument("--max-rows", type=int, default=-1, help="judge at most N rows per run (default 150 with --changed: a trigger "
                    "after a merge that moved many headers advances 150 rows a merge instead of judging hundreds locally)")
    ap.add_argument("--dry", action="store_true", help="list the candidates, judge nothing")
    ap.add_argument("--no-offer", action="store_true")
    a = ap.parse_args(argv)
    import bestof
    t0 = time.time()
    best = bestof.table()
    rows = vt_rows()
    if a.where_file:
        keep = set(Path(a.where_file).read_text().split())
        rows = {w: v for w, v in rows.items() if w in keep}
    H = Headers()
    cands, why = candidates(H, best, rows)
    st = load_state()
    if a.changed:
        cands = [c for c in cands if st.get((c[0], c[1])) != c[4]]
    cap = a.max_rows if a.max_rows >= 0 else (150 if a.changed else 0)
    if cap:
        ws = set(sorted({c[0] for c in cands})[:cap])
        left = len({c[0] for c in cands}) - len(ws)
        cands = [c for c in cands if c[0] in ws]
        if left:
            print("dtordraft: %d more rows wait for the next run (--max-rows %d)" % (left, cap))
    if a.sample:
        ws = sorted({c[0] for c in cands})
        random.Random(794).shuffle(ws)
        ws = set(ws[:a.sample])
        cands = [c for c in cands if c[0] in ws]
    print("dtordraft: %d candidates on %d rows (%s); scan %.1f s" % (len(cands), len({c[0] for c in cands}),
          ", ".join("%s %d" % kv for kv in sorted(why.items())), time.time() - t0), flush=True)
    if a.dry or not cands:
        return 0
    t1 = time.time()
    got = bestof.judge_pool([(c[0], c[2], c[3]) for c in cands], "dtordraft", workers=a.workers or None)
    print("dtordraft: judged %d (skipped %d already-seen texts) in %.1f s" % (len(cands) - bestof.JUDGE_STATS.get("skipped", 0),
          bestof.JUDGE_STATS.get("skipped", 0), time.time() - t1), flush=True)
    per = {}
    for c, g in zip(cands, got):
        al = bestof.ALIGNED.get((g[0], bestof._key(g[4]))) if g else None
        per.setdefault(c[0], []).append((c, g, al))
    offers, nmatch = [], 0
    for w, lst in per.items():
        ok = [(c, g, al) for c, g, al in lst if better(g, al, best[w])]
        if not ok:
            continue
        c, g, al = min(ok, key=lambda x: (x[1][1] != "match", x[2] if isinstance(x[2], int) and x[2] >= 0 else 1 << 30, x[1][2]))
        nmatch += g[1] == "match"
        offers.append(g + (al,))
    kept = 0
    if offers and not a.no_offer:
        kept = bestof.offer(offers, "dtordraft")
    if a.no_offer:
        print("dtordraft: --no-offer: state not recorded; total %.1f s" % (time.time() - t0))
        return 0
    with open(STATE, "a", encoding="utf-8") as f:
        for c, g in zip(cands, got):
            f.write("%s\t%s\t%s\t%s\n" % (c[0], c[1], c[4], (g[1] + ":" + str(g[2])) if g else "-"))
    print("dtordraft: %d nearer (%d match), kept %s; total %.1f s" % (len(offers), nmatch, kept, time.time() - t0))
    return 0


if __name__ == "__main__":
    sys.exit(main())
