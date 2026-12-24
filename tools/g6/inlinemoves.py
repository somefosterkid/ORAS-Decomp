#!/usr/bin/env python3
"""inlinemoves.py (g6t2528): put calls of the inline functions inlinegroups.py found into the kept drafts that write them out.

  linkiter  p != &list->m_head, p == (list + 4)   -> nw::ut::LinkIter<T>(p) != nw::ut::LinkIter<T>(..)     only where p = next of p
  flagbit   ((x & K) >> S) == 0                   -> !nw::ut::IsFlagBitOn<u32>(x, K, S)
  flag      (~x & K) == 0, (x & K) == K           -> nw::ut::CheckFlag<u32>(x, K)
  resptr    F != 0 ? p + K + F : 0 (F the field at p + K), ResOffset<T>(f)  -> nw::gfx::ResOffsetOr<T>(&F, 0)

  inlinemoves.py run PACK.json OUTDIR [--jobs N] [--sample N]     PACK from structsearch.py pack
  inlinemoves.py offer OUTDIR                                     structsearch.py's offer, origin inlinemoves
Each place alone, then the closer ones together; bestof's guard is asked before a draft is written."""
import argparse
import json
import random
import re
import sys
import tempfile
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent)]
import setflow                  # noqa: E402
import structsearch as SS       # noqa: E402

NUM = r"(?:0x[0-9A-Fa-f]+|\d+)U?"
ARG = r"(?:[^(),;{}?]|\((?:[^(),;{}?]|\([^(),;{}?]*\))*\))+?"       # an operand without a comma of its own
FIELD = r"M2C_FIELD\((?:[^();{}?]|\((?:[^();{}?]|\((?:[^();{}?]|\([^();{}?]*\))*\))*\))*\)"
VAL = r"(?:%s|\w+(?:->\w+|\.\w+)*)" % FIELD
END = r"(?:\(\w+ \+ %s\)|\((?:\w+ )?\w+ \*+\) ?\(\w+ \+ %s\)|&\w+(?:->|\.)\w+)" % (NUM, NUM)
CMP = re.compile(r"\b(?P<p>\w+) (?P<o>[!=]=) (?P<e>%s)" % END)
BIT = re.compile(r"\(\(u32\) \((?P<x>%s) & (?P<k>%s)\) >> (?P<s>%s)\) (?P<o>[!=]=) 0\b" % (VAL, NUM, NUM))
NOTALL = re.compile(r"\(~(?P<x>%s) & (?P<k>%s)\) (?P<o>[!=]=) 0(?:U|x0)?\b" % (VAL, NUM))
ALL = re.compile(r"\((?P<x>%s) & (?P<k>%s)\) (?P<o>[!=]=) (?P=k)(?!\w)" % (VAL, NUM))
TERN = re.compile(r"\((?P<f>M2C_FIELD\((?P<b>\w+), s32 \*, (?P<k>%s)\)) != 0\) \? (?P=b) \+ (?P=k) \+ (?P=f) : (?:0|NULL)(?!\w)" % NUM)
RES = re.compile(r"\bnw::gfx::ResOffset<(?P<t>[\w:]+(?: \w+)?)>\((?P<a>&?[\w.>-]+)\)")
FLAG_H, ITER_H, RES_H = "nw_ut_Flag_g6t897.h", "nw_ut_LinkIter_g6t2528.h", "nw_gfx_ResPtr.h"


def node_type(body, p):
    """T of the declaration T *p, when p steps to its own next node somewhere"""
    d = re.search(r"(?:^|[(,;{]|\bfor \()\s*(?:const )?((?:unsigned )?[A-Za-z_][\w:]*(?: ?\*)*?) ?\* ?%s\b\s*[;,=)]" % re.escape(p), body, re.M)
    q = re.escape(p)
    step = re.search(r"\b%s = (?:%s->\w+;|M2C_FIELD\(%s, [\w ]+\*+, 0\);|(?:\([\w ]+\*+\) ?)?\*%s;)" % (q, q, q, q), body)
    return d.group(1).strip() if d and step else None


def edits(text, lo, hi):
    """[(kind, start, end, new text, header)] inside text[lo:hi]"""
    body, out = text[lo:hi], []
    for m in CMP.finditer(body):
        t = node_type(body, m["p"])
        if t:
            i = "nw::ut::LinkIter<%s>" % t
            out.append(("linkiter", m.start(), m.end(), "%s(%s) %s %s(%s)" % (i, m["p"], m["o"], i, m["e"]), ITER_H))
    for m in BIT.finditer(body):
        out.append(("flagbit", m.start(), m.end(), "%snw::ut::IsFlagBitOn<u32>(%s, %s, %s)" % ("!" * (m["o"] == "=="), m["x"], m["k"], m["s"]), FLAG_H))
    for r in (NOTALL, ALL):
        for m in r.finditer(body):
            out.append(("flag", m.start(), m.end(), "%snw::ut::CheckFlag<u32>(%s, %s)" % ("!" * (m["o"] == "!="), m["x"], m["k"]), FLAG_H))
    for m in TERN.finditer(body):
        out.append(("resptr", m.start(), m.end(), "nw::gfx::ResOffsetOr<u8>(&%s, 0)" % m["f"], RES_H))
    for m in RES.finditer(body):
        out.append(("resptr", m.start(), m.end(), "nw::gfx::ResOffsetOr<%s>(%s, 0)" % (m["t"], m["a"]), RES_H))
    return [(k, a + lo, b + lo, n, h) for k, a, b, n, h in sorted(out, key=lambda e: e[1])]


def apply(text, es):
    last = len(text)
    for _, a, b, n, _ in sorted(es, key=lambda e: -e[1]):
        if b <= last:
            text, last = text[:a] + n + text[b:], a
    for h in sorted({e[4] for e in es}):
        if '"%s"' % h not in text:
            i = text.index('#include "types.h"') + len('#include "types.h"')
            text = text[:i] + '\n#include "%s"' % h + text[i:]
    return text


def places(item):
    import regtrace
    t = item["text"]
    s = regtrace.body_span(t, item["sym"])
    if not s or '#include "types.h"' not in t:
        return []
    ls = t.split("\n")
    return edits(t, len("\n".join(ls[:s[0]])), len("\n".join(ls[:s[1] + 1])))


class State:
    def __init__(self, text):
        self.text = text


def one(job):
    item, a = job
    t0 = SS.Row.cpu()
    rec = dict(where=item["where"], refused=[], tries=0)
    with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="inlinemoves-") as ram:
        try:
            R = SS.Row(item, a, ram)
            es = places(dict(item, text=R.text))[:40]
            hole, held = setflow.unset_text(R.text), []

            def D(ts):              # g6t2537: None also for a text that leaves a local unset on a path or drops an extension of the game
                out = []
                for t, r in zip(ts, R.J.many(ts)):
                    d, to = SS.align(R.J.game, r[0])[:2] if r else (None, None)
                    if r:
                        held.append(setflow.places(R.J.game, r[0], to))
                        if setflow.lost(R.J.game, held[-1], held[0]) or setflow.unset_text(t) - hole:
                            d = None
                    out.append(d)
                return out
            base = D([R.text])[0]
            if base is None:
                return dict(rec, error="does not compile")
            rec.update(start=base, end=base, kinds=[], stat={})
            ds = D([apply(R.text, [e]) for e in es])
            for e, d in zip(es, ds):
                s = rec["stat"].setdefault(e[0], [0, 0, 0])
                s[0] += 1
                s[1] += d is None
                s[2] += d is not None and d < base
            good = [e for e, d in zip(es, ds) if d is not None and d < base]
            kinds = sorted({e[0] for e in es})
            sets = [good] + [[e] for e in good] + [[e for e in es if e[0] == k] for k in kinds] + [es]
            sets = [s for s in sets if s]
            texts = [apply(R.text, s) for s in sets]
            rec["tries"] = len(es) + len(sets)
            best = sorted((d, len(s), n) for n, (d, s) in enumerate(zip(D(texts), sets)) if d is not None and d < base)
            for d, _, n in best:
                why = R.guard(State(texts[n]))
                if why:
                    rec["refused"].append("; ".join(why)[:200])
                    continue
                rec.update(end=d, text=texts[n], kinds=sorted({e[0] for e in sets[n]}))
                break
        except (Exception, SystemExit) as e:        # noqa: one row must not stop the pool
            return dict(rec, error=repr(e)[:300])
    rec["cpu"] = round(SS.Row.cpu() - t0, 2)
    return rec


def run(a):
    import multiprocessing
    import poolsize
    t0 = time.time()
    items = [i for i in json.loads(Path(a.pack).read_text()) if places(i)]
    print("%d drafts have a place" % len(items))
    if a.sample:
        random.seed(a.seed)
        items = random.sample(items, min(a.sample, len(items)))
    a.noguard = False
    out = Path(a.outdir)
    out.mkdir(parents=True, exist_ok=True)
    SS.prime(items)
    stat, recs = {}, []
    with multiprocessing.get_context("fork").Pool(poolsize.cap(a.jobs, SS.RSS_MB, len(items) or 1), maxtasksperchild=8) as pool, open(out / "rows.jsonl", "a") as f:
        for r in pool.imap_unordered(one, [(i, a) for i in items]):
            t = r.pop("text", None)
            if t:
                (out / (r["where"].replace(":", "_") + ".cpp")).write_text(t, encoding="utf-8")
            f.write(json.dumps(r) + "\n")
            recs.append(r)
            for k, v in r.get("stat", {}).items():
                stat[k] = [x + y for x, y in zip(stat.get(k, [0, 0, 0]), v)]
    ok = [r for r in recs if "error" not in r]
    gain = {}
    for r in ok:
        if r["end"] < r["start"]:
            g = gain.setdefault("+".join(r["kinds"]), [0, 0])
            g[0] += 1
            g[1] += r["start"] - r["end"]
    print("%d rows, %d errors, %d closer, %d to 0, %d points, %d with a refusal, CPU %.1f min, wall %.0f s" % (
        len(recs), len(recs) - len(ok), sum(r["end"] < r["start"] for r in ok), sum(r["end"] == 0 for r in ok),
        sum(r["start"] - r["end"] for r in ok), sum(bool(r["refused"]) for r in ok), sum(r["cpu"] for r in ok) / 60, time.time() - t0))
    print("places, not compiling, closer alone:", stat)
    print("rows, points by kind:", gain)


def main():
    p = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    s = p.add_subparsers(dest="cmd", required=True)
    r = s.add_parser("run")
    r.add_argument("pack")
    r.add_argument("outdir")
    r.add_argument("--jobs", type=int, default=14)
    r.add_argument("--sample", type=int, default=0)
    r.add_argument("--seed", type=int, default=1)
    r.set_defaults(fn=run, walk=0)
    o = s.add_parser("offer")
    o.add_argument("outdir")
    o.add_argument("--jobs", type=int, default=8)
    o.set_defaults(fn=SS.offer)
    a = p.parse_args()
    SS.ORIGIN = SS.PASS = "inlinemoves"
    a.fn(a)


if __name__ == "__main__":
    main()
