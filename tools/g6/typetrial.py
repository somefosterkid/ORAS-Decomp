"""judge-driven type trials over a draft's own declarations (g6t167; ported from BW's type_trial / decl_fix).

  python3 -I tools/g6/typetrial.py [--rows WHERE ...] [--all] [--min-diffs 1] [--max-diffs 40] [--cap 40] [--limit N]
                                   [--jobs N] [--dry] [--json OUT] [--no-offer]

Rows: cache/sweep/best.tsv status differ (CLOSE and FAR: 1..--max-diffs words) whose farm/difftax.tsv signature has WIDTH
(ldrb/ldrsb/ldrh/ldrsh/uxth/sxth/strd... differences); --all takes every differ row. Every draft is mutated in its OWN
declarations only (never a shared header), one edit per variant:
  ret    the return type of the draft function or of a draft-local prototype
  param  a non-pointer parameter's type of those (callee widths and signedness: u8 s8 u16 s16 u32 s32 bool)
  global const added to / removed from a draft-local global; its integer type
  local  an integer local (or for-init) retyped; int locals become a draft enum when the draft has one
  ref    a pointer parameter of a draft-local prototype becomes a reference when every call passes &lvalue (the & is dropped)
Round 1 judges the single edits (at most --cap per draft, round-robin over the kinds), round 2 combines the winners (all
improving edits, and the best pairs). All variants of all rows are judged in ONE batch (match.check_parallel, object cache).
A winner goes to bestof (judged on both games, kept when it beats the kept draft: tools/g6/bestof.py offer_near); a match
is written to --json as sweep-land tuples. A win from an edit that is not a local needs the real declaration to change:
farm/typetrial_asks.tsv (where, symbol, kind, name, old, new, diffs before->after) is the header-change ask list.
A draft already tried (same key) is skipped: cache/sweep/typetrial_seen.tsv. Timing: logs/timings.tsv step typetrial.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import itertools
import json
import os
import re
import resource
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE.parent))
sys.path.insert(0, str(HERE))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SW = G6 / "cache" / "sweep"
INTW = (r"(?:(?:unsigned|signed)\s+)?(?:char|short|int|long)|u8|s8|u16|s16|u32|s32|bool|byte|ushort|uint|ulong|sbyte"
        r"|undefined[124]?")
T = r"(?:%s)" % INTW
ALT = ["u8", "s8", "u16", "s16", "u32", "s32", "bool"]
WORKER_MB = 300


def mem_jobs():
    try:
        avail = next(int(l.split()[1]) for l in open("/proc/meminfo") if l.startswith("MemAvailable")) // 1024
    except (OSError, StopIteration):
        avail = 8192
    return max(1, min(16, len(os.sched_getaffinity(0)) or 4, int(avail / 2 / (WORKER_MB * 1.5))))


def cpu_s():
    a, b = resource.getrusage(resource.RUSAGE_SELF), resource.getrusage(resource.RUSAGE_CHILDREN)
    return a.ru_utime + a.ru_stime + b.ru_utime + b.ru_stime


def split_args(s):
    out, depth, cur, i0 = [], 0, 0, 0
    for i, c in enumerate(s):
        if c in "([{":
            depth += 1
        elif c in ")]}":
            depth -= 1
        elif c == "," and depth == 0:
            out.append((i0, i))
            i0 = i + 1
    out.append((i0, len(s)))
    return out


class Edit:
    def __init__(self, kind, name, old, new, spans, local):
        self.kind, self.name, self.old, self.new, self.spans, self.local = kind, name, old, new, spans, local   # spans [(a, b, text)]

    def __repr__(self):
        return "%s:%s %s->%s" % (self.kind, self.name, self.old, self.new)


def alts(cur):
    return [t for t in ALT if t != cur]


def edits_of(text):
    """every single edit of the draft's own declarations, by kind."""
    E = []
    enums = re.findall(r"\benum\s+(\w+)\s*\{", text)
    protos = {}
    lines, pos, depth = [], 0, 0
    for ln in text.splitlines(True):
        lines.append((pos, ln, depth))
        depth += ln.count("{") - ln.count("}")
        pos += len(ln)
    fn_re = re.compile(r'^(?P<pre>(?:extern\s+"C"\s+|extern\s+|static\s+|inline\s+)*)(?P<ret>%s)\s+(?P<name>\w+)\s*\((?P<params>[^)]*)\)' % T)
    gl_re = re.compile(r'^(?P<pre>(?:extern\s+(?:"C"\s+)?|static\s+)?)(?P<const>const\s+)?(?P<t>%s)\s+(?P<name>\w+)(?:\[[^\]]*\])?\s*(?:=[^;]*)?;' % T)
    loc_re = re.compile(r"^(?P<ind>\s+)(?P<t>%s)\s+(?P<name>\w+)\s*(?:=|;)" % T)
    for_re = re.compile(r"\bfor\s*\(\s*(?P<t>%s)\s+(?P<name>\w+)\s*=" % T)
    for p, ln, d in lines:
        if ln.startswith(("//", "#", "typedef")):
            continue
        if d == 0:
            m = fn_re.match(ln)
            if m:
                local = False
                name = m.group("name")
                E += [Edit("ret", name, m.group("ret"), a, [(p + m.start("ret"), p + m.end("ret"), a)], local) for a in alts(m.group("ret"))]
                ps = m.group("params")
                base = p + m.start("params")
                for i, (a, b) in enumerate(split_args(ps)):
                    pm = re.match(r"^(\s*)(?:const\s+)?(%s)(\s+\w+\s*)$" % T, ps[a:b])
                    if pm:
                        s0 = base + a + pm.start(2)
                        E += [Edit("param", "%s#%d" % (name, i + 1), pm.group(2), x, [(s0, s0 + len(pm.group(2)), x)], local)
                              for x in alts(pm.group(2))]
                    rm = re.match(r"^(\s*)((?:const\s+)?\w+)\s*\*\s*(\w+)\s*$" % (), ps[a:b])
                    if rm and ln.rstrip().endswith(";"):
                        protos.setdefault(name, []).append((i, base + a, base + b, rm))
                continue
            m = gl_re.match(ln)
            if m and "(" not in ln.split("=")[0]:
                name = m.group("name")
                if m.group("const"):
                    s0 = p + m.start("const")
                    E.append(Edit("global", name, "const", "", [(s0, p + m.end("const"), "")], False))
                else:
                    s0 = p + m.start("t")
                    E.append(Edit("global", name, "", "const", [(s0, s0, "const ")], False))
                E += [Edit("global", name, m.group("t"), a, [(p + m.start("t"), p + m.end("t"), a)], False) for a in alts(m.group("t"))]
        else:
            m = loc_re.match(ln) or for_re.search(ln)
            if m:
                s0, s1 = p + m.start("t"), p + m.end("t")
                cur = m.group("t")
                E += [Edit("local", m.group("name"), cur, a, [(s0, s1, a)], True) for a in alts(cur)]
                if cur in ("int", "s32", "uint", "u32"):
                    E += [Edit("local", m.group("name"), cur, "enum " + en, [(s0, s1, "enum " + en)], True) for en in enums]
    # pointer -> reference when every call passes &lvalue
    for name, plist in protos.items():
        calls = [m for m in re.finditer(r"(?<![\w.>])%s\s*\(" % re.escape(name), text)]
        calls = [c for c in calls if not text[text.rfind("\n", 0, c.start()) + 1:c.start()].lstrip().startswith(("extern", "static"))
                 and not re.match(r"^\S", text[text.rfind("\n", 0, c.start()) + 1:])]
        for i, a, b, rm in plist:
            spans, ok = [(a + rm.start(2), b, rm.group(2).strip() + " &" + rm.group(3))], bool(calls)
            spans[0] = (a + rm.start(2), a + rm.end(), rm.group(2).strip() + " &" + rm.group(3))
            for c in calls:
                j, depth = c.end(), 1
                while j < len(text) and depth:
                    depth += {"(": 1, ")": -1}.get(text[j], 0)
                    j += 1
                inner = text[c.end():j - 1]
                parts = split_args(inner)
                if i >= len(parts):
                    ok = False
                    break
                a0, b0 = parts[i]
                am = re.match(r"^(\s*)&(\s*[\w.\[\]>\-]+\s*)$", inner[a0:b0])
                if not am:
                    ok = False
                    break
                spans.append((c.end() + a0, c.end() + b0, am.group(1) + am.group(2).strip()))
            if ok:
                E.append(Edit("ref", "%s#%d" % (name, i + 1), "*", "&", spans, False))
    return E


def apply(text, edits):
    spans = sorted((s for e in edits for s in e.spans), key=lambda s: (s[0], s[1]), reverse=True)
    last = len(text) + 1
    for a, b, t in spans:
        if b > last:
            return None     # overlapping edits
        text = text[:a] + t + text[b:]
        last = a
    return text


def pick(E, cap):
    """at most cap edits, round-robin over the kinds."""
    by = {}
    for e in E:
        by.setdefault(e.kind, []).append(e)
    out = []
    for grp in itertools.zip_longest(*by.values()):
        out += [e for e in grp if e is not None]
    return out[:cap]


SIGNW = re.compile(r"(?:MISSING|EXTRA):(?:sxt[bh]|uxt[bh]|ldrs[bh])\b|WIDTH|OP:\w+->(?:sxt|uxt)[bh]\b|OP:(?:sxt|uxt)[bh]->"
                   r"|COND:(?:lo|hs|ls|hi)->(?:lt|ge|le|gt)\b|COND:(?:lt|ge|le|gt)->(?:lo|hs|ls|hi)\b")


def read_tsv(p):
    rows = [l.rstrip("\n").split("\t") for l in open(p, encoding="utf-8")]
    return [dict(zip(rows[0], r)) for r in rows[1:]]


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--rows", nargs="*", default=[], help="only these WHEREs")
    ap.add_argument("--rows-file", default="", help="only the WHEREs of this TSV's first column (header line)")
    ap.add_argument("--all", action="store_true", help="every differ row, not only the WIDTH signatures")
    ap.add_argument("--min-diffs", type=int, default=1)
    ap.add_argument("--max-diffs", type=int, default=40)
    ap.add_argument("--cap", type=int, default=40, help="single-edit variants per draft")
    ap.add_argument("--limit", type=int, default=0)
    ap.add_argument("--jobs", type=int, default=0)
    ap.add_argument("--dry", action="store_true", help="only count the variants")
    ap.add_argument("--json", default="", help="write the matches (sweep land tuples) here")
    ap.add_argument("--no-offer", action="store_true")
    ap.add_argument("--retry", action="store_true", help="ignore the tried-draft cache")
    a = ap.parse_args()
    t0, c0 = time.time(), cpu_s()
    import bestof
    import match
    import timing
    jobs = a.jobs or mem_jobs()
    tax = {}
    tp = G6 / "farm" / "difftax.tsv"
    if tp.exists():
        tax = {r["where"]: r["signature"] for r in read_tsv(tp)}
    # g6t308: difftax.tsv is not refreshed for every row (0 of the 498 orange signwidth/sched rows of
    # farm/orangetax.tsv were in it), so those rows never passed the WIDTH filter. orangetax's buckets and
    # fineparts count too: a sign/width opcode delta (sxtb/uxth/ldrsb.., signed<->unsigned condition) or signwidth.
    op = G6 / "farm" / "orangetax.tsv"
    if op.exists():
        for r in read_tsv(op):
            if SIGNW.search(r.get("buckets", "")) or "signwidth" in r.get("fineparts", ""):
                tax[r["where"]] = tax.get(r["where"], "") + ",WIDTH"
    if a.rows_file:
        a.rows += [l.split("\t")[0] for l in open(a.rows_file, encoding="utf-8").read().split("\n")[1:] if l.strip()]
    done_f = SW / "typetrial_seen.tsv"
    seen = set(l.split("\t")[0] for l in open(done_f)) if done_f.exists() and not a.retry else set()
    matched = bestof.matched()
    import workscope
    rows = []
    for w, r in sorted(bestof.table().items()):
        if r["status"] != "differ" or w in matched or not r["diffs"] or r["key"] in seen:
            continue
        if a.rows and w not in a.rows:
            continue
        if not a.rows and not workscope.worth_work(w):         # g6t1537
            continue
        d = int(r["diffs"])
        if not a.rows and not (a.min_diffs <= d <= a.max_diffs):
            continue
        if not a.rows and not a.all and "WIDTH" not in tax.get(w, ""):
            continue
        if Path(r["path"]).exists():
            rows.append(r)
    if a.limit:
        rows = rows[:a.limit]
    work = G6 / "tmp" / ("typetrial-%d" % os.getpid())
    work.mkdir(parents=True, exist_ok=True)
    jobsl, meta = [], []      # meta: (row idx, edits)
    info = []
    for ri, r in enumerate(rows):
        text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        m = re.search(r"^//!\s+(\S+)\s+(\S+)", text, re.M)
        sym = m.group(2) if m else ""
        singles = pick(edits_of(text), a.cap)
        info.append(dict(r=r, text=text, sym=sym, singles=singles, base=int(r["diffs"])))
        for vi, e in enumerate(singles):
            t = apply(text, [e])
            if t and t != text:
                p = work / ("r%04d_s%03d.cpp" % (ri, vi))
                p.write_text(t, encoding="utf-8")
                jobsl.append((str(p), [(r["where"], sym)]))
                meta.append((ri, [e], t, str(p)))
    print("typetrial: %d drafts, %d single variants, jobs %d" % (len(rows), len(jobsl), jobs), flush=True)
    if a.dry or not jobsl:
        return 0

    def judge(js):
        res = match.check_parallel(js, workers=jobs)
        return [r[0][0] if r and r[0] else ("error", 0, 0, 0) for r in res]

    res1 = judge(jobsl)
    scored = {}   # ri -> [(rank, status, diffs, edits, text)]
    n_comp = 0
    for (ri, es, t, p), (st, d, _, _) in zip(meta, res1):
        if st == "error":
            continue
        n_comp += 1
        scored.setdefault(ri, []).append((bestof.rank(st, d), st, d, es, t))
    # round 2: combine the improving edits
    jobs2, meta2 = [], []
    for ri, lst in scored.items():
        i0 = info[ri]
        base_rank = bestof.rank("differ", i0["base"])
        good = sorted((x for x in lst if x[0] < base_rank), key=lambda x: x[0])
        combos = []
        if len(good) >= 2:
            combos.append([e for x in good for e in x[3]])
            combos += [good[i][3] + good[j][3] for i, j in itertools.combinations(range(min(len(good), 4)), 2)]
        for ci, es in enumerate(combos[:7]):
            t = apply(i0["text"], es)
            if t and t != i0["text"]:
                p = work / ("r%04d_c%03d.cpp" % (ri, ci))
                p.write_text(t, encoding="utf-8")
                jobs2.append((str(p), [(i0["r"]["where"], i0["sym"])]))
                meta2.append((ri, es, t, str(p)))
    if jobs2:
        for (ri, es, t, p), (st, d, _, _) in zip(meta2, judge(jobs2)):
            if st != "error":
                scored.setdefault(ri, []).append((bestof.rank(st, d), st, d, es, t))
    better = matches = words = 0
    offers, asks, hits, rep = [], [], [], []
    outdir = SW / "typetrial"
    outdir.mkdir(parents=True, exist_ok=True)
    for ri, i0 in enumerate(info):
        r = i0["r"]
        lst = scored.get(ri)
        if not lst:
            continue
        best = min(lst, key=lambda x: (x[0], len(x[3])))
        if best[0] >= bestof.rank("differ", i0["base"]):
            continue
        better += 1
        words += i0["base"] - (0 if best[1] == "match" else best[2])
        rep.append("%s %s->%s %s" % (r["where"], i0["base"], "MATCH" if best[1] == "match" else best[2], ", ".join(map(repr, best[3]))))
        offers.append((r["where"], i0["sym"], best[4]))
        for e in best[3]:
            if not e.local:
                asks.append((r["where"], i0["sym"], e.kind, e.name, e.old, e.new, "%s->%s" % (i0["base"], best[2])))
        if best[1] == "match":
            matches += 1
            mod, _, off = r["where"].rpartition(":")
            fp = outdir / ("%s.cpp" % r["where"].replace(":", "_"))
            fp.write_text(best[4], encoding="utf-8")
            hits.append(([mod or "code.bin", int(off, 16)], i0["sym"], r["where"], str(fp)))
    kept = judged = 0
    if offers and not a.no_offer:
        kept, judged = bestof.offer_near([(w, s, t) for w, s, t in offers], "typetrial")
    if hits and a.json:
        Path(a.json).write_text(json.dumps(hits))
    if asks:
        with open(G6 / "farm" / "typetrial_asks.tsv", "a", encoding="utf-8") as f:
            f.write("".join("\t".join(x) + "\n" for x in asks))
    with open(done_f, "a") as f:
        f.write("".join("%s\t%s\n" % (i0["r"]["key"], i0["r"]["where"]) for i0 in info))
    for l in rep:
        print("  " + l)
    wall, cpu = time.time() - t0, cpu_s() - c0
    note = "drafts %d variants %d compiled %d better %d matches %d words %d offered-kept %d asks %d" % (
        len(rows), len(jobsl) + len(jobs2), n_comp, better, matches, words, kept, len(asks))
    timing.log("typetrial", wall, cpu, len(rows), note)
    print("typetrial: %s; %.1f s wall %.1f cpu-s" % (note, wall, cpu))
    return 0


if __name__ == "__main__":
    sys.exit(main())
