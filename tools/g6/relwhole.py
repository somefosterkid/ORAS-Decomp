#!/usr/bin/env python3
"""relwhole (g6t8085): matched relatives for WHOLE-function rewriting.

  relwhole.py tried  DIR          when each row was last shown to a model and what it was shown -> DIR/tried.pkl
  relwhole.py score  DIR [--jobs 8]   coverage of every open row by matched functions -> DIR/score.pkl, counts on stdout

Coverage: share of the open function's GAME instructions (registers, addresses and offsets neutral) that lie in a run of
K or more also in the relative's GAME code; rare runs weigh more in the ranking. Unlike neartwin/fuzzytwin (ratio of two
whole functions) a big relative that holds a part of the function counts, and unlike exemplar it sums over the whole body."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections, csv, datetime, json, math, os, pickle, random, re, sys, time
from concurrent.futures import ProcessPoolExecutor
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path[:0] = [str(HERE), str(ROOT / "tools")]
import match, aligned, functable, spotref

G6 = Path(f"{_G6_ROOT}")
SWEEP = G6 / "cache" / "sweep"
K, SHORT = 5, {0: "<200", 1: "200-499", 2: "500+"}
WHERE = r"(?:[A-Za-z]\w*:)?0x[0-9A-F]{8}"
OPEN = re.compile(r"^(?:######## |== )(%s)\s+(?:aligned|rev2)" % WHERE)
SHOWN = re.compile(r"^(?:---- )?(?://\s*)?solved (?:sibling )?(%s)[ :(]" % WHERE)
REF = re.compile(r"\bsub_(?:main|Dll\w+?)_[0-9A-F]{8}\b")
CALL = re.compile(r"(?:->|\.|::)\s*([A-Za-z_]\w*)\s*\(")
BOILER = re.compile(r"\s*(#define (M2C_|GLUE_F64|D?MULTU?_HI|CLZ\(|REVERSE_BITS)|typedef \w+\s+M2C_|template <class T, class U> static inline T M2C_)")
DIRTY = re.compile(r"M2C_|\buVar\d|\bparam_\d|m2c-draft")


def norm(w):
    return w.replace("code.bin:", "")


def size_band(b):
    return 0 if b < 200 else 1 if b < 500 else 2


def tried(d):
    t0, last, shown, n = time.time(), {}, collections.defaultdict(set), 0

    def see(w, t):
        last[w] = max(last.get(w, 0), t)

    for top in (G6 / "tmp",):
        for dp, _, files in os.walk(top):
            if dp.startswith(str(G6 / "tmp" / "g6t8085")):
                continue
            for f in files:
                if not f.endswith((".txt", ".jsonl")):
                    continue
                p = os.path.join(dp, f)
                try:
                    st = os.stat(p)
                    if st.st_size > 3_000_000:
                        continue
                    text = open(p, errors="replace").read()
                    if f.endswith(".jsonl"):
                        text = "\n".join(json.loads(l).get("text", "") for l in text.splitlines() if l.startswith('{"row"'))
                except (OSError, ValueError, AttributeError, TypeError):
                    continue
                if "######## " not in text and "== " not in text[:2000]:
                    continue
                n += 1
                cur = None
                for l in text.split("\n"):
                    if l[:2] in ("##", "=="):
                        m = OPEN.match(l)
                        if m:
                            cur = norm(m.group(1)); see(cur, st.st_mtime)
                    elif cur and "solved " in l[:24]:
                        m = SHOWN.match(l)
                        if m:
                            shown[cur].add(norm(m.group(1)))
    for name, iw, it in (("cache/sweep/hand_attempts.tsv", 0, 2), ("state/retry_tried.tsv", 0, 2)):
        p = G6 / name if name.startswith("state") else G6 / name
        for l in open(p, errors="replace"):
            c = l.rstrip("\n").split("\t")
            if len(c) > it and c[it].replace(".", "").isdigit():
                see(norm(c[iw]), float(c[it]))
    pickle.dump({"last": last, "shown": dict(shown)}, open(Path(d) / "tried.pkl", "wb"))
    print("tried: %d package files, %d rows ever tried, %d with a relative shown, %.0f s" % (n, len(last), len(shown), time.time() - t0))


def game_tokens(job):
    where, thumb = job
    try:
        image, addr, main = match.locate(where)
        module = image.name[:-4] if image.name.endswith(".cro") else image.name
        entry = functable.table().get(module, {}).get(main)
        code = image.bytes(addr, image.translate_end(entry[0]) - addr)
        d = match.disasm(code, addr, thumb)
        skip = aligned.pool_offsets(d, addr, thumb)
        return where, [spotref.loose(spotref.token(d[x])) for x in sorted(d) if x not in skip]
    except (Exception, SystemExit):
        return where, None


def klass(sym):
    m = re.match(r"_ZNK?", sym or "")
    if not m:
        return ""
    q, parts = m.end(), []
    while q < len(sym) and sym[q].isdigit():
        z = re.match(r"\d+", sym[q:]).group(0)
        parts.append(sym[q + len(z):q + len(z) + int(z)]); q += len(z) + int(z)
    return "::".join(parts if sym[q:q + 1] in ("C", "D") else parts[:-1])


def segment(text, where):
    """(first line index, end index) of the //! segment of where, or the whole file"""
    L = text.split("\n")
    marks = [i for i, l in enumerate(L) if l.startswith("//!")]
    for n, i in enumerate(marks):
        if re.match(r"//!\s+(?:code\.bin:)?%s\b" % re.escape(where), L[i]):
            return i, marks[n + 1] if n + 1 < len(marks) else len(L)
    return 0, len(L)


def meta(path, where, sym):
    try:
        text = Path(path).read_text(errors="replace")
    except OSError:
        return "", set(), True
    a, b = segment(text, where)
    body = "\n".join(text.split("\n")[a:b])
    own = sym or ""
    return klass(own), {x for x in REF.findall(body) if x not in own} | set(CALL.findall(body)), bool(DIRTY.search(body))


def load_rows():
    scope = {norm(r["where"]): r for r in csv.DictReader(open(ROOT / "config" / "scope.tsv"), delimiter="\t")}
    best = {norm(r["where"]): r for r in csv.DictReader(open(SWEEP / "best.tsv"), delimiter="\t")}
    done = {}
    for path, wanted in spotref.sources().items():
        for w, sym in wanted:
            done[norm(w)] = (path, sym)
    opened = {w: r for w, r in best.items() if w not in done and r["status"] == "differ" and w in scope
              and scope[w]["class"] in ("game", "lib-nw") and r["aligned"].isdigit() and 1 <= int(r["aligned"]) <= 40}
    return scope, best, done, opened


def matched_times():
    out = {}
    for r in csv.DictReader(open(SWEEP / "best_history.tsv"), delimiter="\t"):
        w = norm(r["where"])
        if r["new_status"] == "match" and w not in out:
            out[w] = datetime.datetime.fromisoformat(r["time"]).timestamp()
    return out


def grams(toks):
    return [hash("\n".join(toks[i:i + K])) for i in range(len(toks) - K + 1)]


def score(d, jobs):
    t0 = time.time()
    scope, best, done, opened = load_rows()
    todo = [(w, scope.get(w, {}).get("mode") == "thumb") for w in list(done) + list(opened)]
    import hashlib
    with ProcessPoolExecutor(jobs) as ex:
        toks = {w: t for w, t in ex.map(game_tokens, todo, chunksize=64) if t}
    print("game code of %d matched, %d open: %.0f s" % (len(done), len(opened), time.time() - t0))
    sets = {w: set(grams(toks[w])) for w in done if w in toks}
    post = collections.defaultdict(list)
    for w, s in sets.items():
        for g in s:
            post[g].append(w)
    N = len(sets)
    idf = lambda g: math.log(N / (1 + len(post.get(g, ()))))
    info = {w: meta(done[w][0], w, done[w][1]) for w in sets}
    out = {}
    for w, r in sorted(opened.items()):
        if w not in toks:
            continue
        t = toks[w]
        gs = grams(t)
        acc = collections.defaultdict(float)
        for g in set(gs):
            p = post.get(g, ())
            if len(p) <= 800:
                v = idf(g)
                for o in p:
                    acc[o] += v
        try:
            sym = match.marker_symbol(r["path"], w) or match.marker_symbol(r["path"], "code.bin:" + w)
        except (Exception, SystemExit):
            sym = ""
        cl, calls, _ = meta(r["path"], w, sym)
        for o in acc:
            if cl and info[o][0] == cl:
                acc[o] *= 1.2
        cands = []
        for o in sorted(acc, key=lambda o: (-acc[o], o))[:60]:
            val = {}
            for i, g in enumerate(gs):
                if g in sets[o]:
                    for j in range(i, i + K):
                        val[j] = max(val.get(j, 0), idf(g))
            ocl, ocalls, dirty = info[o]
            jac = len(calls & ocalls) / len(calls | ocalls) if calls and ocalls else 0
            boost = (1 + 0.15 * bool(cl and cl == ocl) + 0.3 * jac) * (0.7 if dirty else 1)
            cands.append((sum(val.values()) * boost, len(val) / len(t), o, val, boost))
        cands.sort(key=lambda c: (-c[0], c[2]))
        picked = cands[:1]
        have = dict(picked[0][3]) if picked else {}
        while picked and len(picked) < 3:
            add = [(sum(v - have.get(j, 0) for j, v in c[3].items() if v > have.get(j, 0)) * c[4], c) for c in cands if c not in picked]
            if not add:
                break
            gain, c = max(add, key=lambda x: (x[0], x[1][2]))
            if gain < 0.15 * sum(have.values()):
                break
            picked.append(c); have.update(c[3])
        out[w] = {"aligned": int(r["aligned"]), "body": int(scope[w]["body"]), "n": len(t), "cover": max([c[1] for c in cands] or [0]),
                  "rel": [(c[2], c[1]) for c in picked], "sig": hashlib.sha1("\n".join(t).encode()).hexdigest()[:12]}
    pickle.dump({"rows": out, "src": {o: done[o] for v in out.values() for o, _ in v["rel"]}}, open(Path(d) / "score.pkl", "wb"))
    report(d, out, time.time() - t0)


def news(w, rel, T, when):
    """(matched after the last try on w, never shown in a package of w)"""
    last = T["last"].get(w)
    return bool(last and when.get(rel, 0) > last), rel not in T["shown"].get(w, ())


def report(d, out, secs):
    T, when = pickle.load(open(Path(d) / "tried.pkl", "rb")), matched_times()
    print("scored %d open rows (1-40 off, game/lib-nw) in %.0f s; rows never tried by a model: %d" % (
        len(out), secs, sum(w not in T["last"] for w in out)))
    print("size\trows\t>=30%\t>=50%\t>=70%\t| of >=50%: top relative matched after last try / never shown / row never tried")
    for b in (0, 1, 2, None):
        R = [(w, v) for w, v in out.items() if b is None or size_band(v["body"]) == b]
        half = [(w, v) for w, v in R if v["cover"] >= .5 and v["rel"]]
        nw = [news(w, v["rel"][0][0], T, when) for w, v in half]
        print("%s\t%d\t%s\t| %d / %d / %d" % ("all" if b is None else SHORT[b], len(R), "\t".join(
            str(sum(v["cover"] >= c for _, v in R)) for c in (.3, .5, .7)), sum(a for a, _ in nw), sum(s for _, s in nw),
            sum(w not in T["last"] for w, _ in half)))
    for c in (.3, .5, .7):
        R = [(w, v) for w, v in out.items() if v["cover"] >= c]
        nw = [[news(w, r, T, when) for r, f in v["rel"]] for w, v in R]
        print(">=%d%%: rows with a chosen relative matched after last try %d, never shown %d, neither %d" % (
            c * 100, sum(any(a for a, _ in x) for x in nw), sum(any(s for _, s in x) for x in nw), sum(not any(a or s for a, s in x) for x in nw)))




if __name__ == "__main__":
    a = sys.argv[1:]
    opt = lambda k, v: int(a[a.index(k) + 1]) if k in a else v
    if a[0] == "tried":
        tried(a[1])
    elif a[0] == "score":
        score(a[1], opt("--jobs", 8))
    else:
        print(__doc__)
