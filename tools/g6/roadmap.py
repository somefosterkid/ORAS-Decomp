"""roadmap (g6t474): segment the unmatched game-scope functions by what blocks them, weighted by game words.
    python3 -I tools/g6/roadmap.py [--out farm/roadmap.tsv] [--top 15]
One pass over data other tools already cached (nothing is compiled or disassembled here):
  farm/farcause.tsv            the unmatched pool: status, body, origin            (farcause.py)
  cache/sweep/best.tsv         kept best draft: words off (diffs), aligned, path   (bestof.py)
  cache/sweep/farclass.tsv     bucket ALA..ALD, main cause, regonly words          (farclass.py)
  cache/sweep/verdicts.tsv     symbol name, compile/refusal reason                 (sweep.py)
  cache/m2c_cover_fam.json     drafter family of the kept draft by key             (m2c_cover.py)
  cache/sweep/blkcopy_sites.jsonl  stack block sites without a real type           (blkcopy.py)
  cache/twins_<stamp>.pkl      normalized code of every scope function             (twinxfer.load_all)
Words of a row: best diffs for a differ row, body/4 for an error row (the ledger rule of g6t459).
Per row it writes one line (farm/roadmap.tsv) and prints the segment tables used by docs/g6/ROADMAP_*.md:
family, untyped-access density (raw offset reads in the draft text), Unk_ classes named, size tier, near tier,
program (code.bin / CRO), symbol kind, exact-code twin groups (same tokens) and shape groups (same mnemonics and
registers, numbers dropped), each split by whether a member is already matched."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse, collections, csv, hashlib, json, os, re, sys, time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SW = G6 / "cache" / "sweep"
RAW = re.compile(r"\*\s*\(\s*[\w ]+\*+\s*\)\s*\(")          # *(T *)(base + off): Ghidra/m2c untyped access
MF = re.compile(r"M2C_FIELD\s*\(")
UNK = re.compile(r"\bUnk_\w+")
FLD = re.compile(r"->\s*(?:m_|field_|unk)[0-9A-Fa-f_]+\b")    # placeholder member names
NUM = re.compile(r"#?-?0x[0-9a-f]+|#-?\d+|\+[0-9a-f]+$|=\S+")


def iv(x):
    try:
        return int(x)
    except (TypeError, ValueError):
        return 0


def rows(p):
    with open(p, encoding="utf-8", newline="") as f:
        return list(csv.DictReader(f, delimiter="\t"))


def tier(v, cuts, names):
    for c, n in zip(cuts, names):
        if v <= c:
            return n
    return names[-1]


def text_stats(path):
    try:
        t = Path(path).read_text(encoding="utf-8", errors="replace")
    except OSError:
        return 0, 0, 0, 0, 0
    return len(RAW.findall(t)), len(MF.findall(t)), len(set(UNK.findall(t))), len(FLD.findall(t)), t.count("\n")


def twin_groups(pool_w):
    sys.path.insert(0, str(HERE))
    import twinxfer
    fns = twinxfer.load_all()
    have = twinxfer.matched()
    ex, sh, mn = (collections.defaultdict(list) for _ in range(3))
    for w, v in fns.items():
        toks = v[0] if isinstance(v, (tuple, list)) and v and isinstance(v[0], (list, tuple)) else v
        if len(toks) < 6:
            continue
        ex[hashlib.sha1("\n".join(toks).encode()).digest()[:8]].append(w)
        sh[hashlib.sha1("\n".join(NUM.sub("N", t) for t in toks).encode()).digest()[:8]].append(w)
        if len(toks) >= 10:
            mn[hashlib.sha1(" ".join(t.split(" ")[0] for t in toks).encode()).digest()[:8]].append(w)
    out = {}
    for name, g in (("ex", ex), ("sh", sh), ("mn", mn)):
        for k, ws in g.items():
            if len(ws) < 2:
                continue
            um = [w for w in ws if w in pool_w]
            if not um:
                continue
            anym = any(w in have for w in ws)
            for w in um:
                out.setdefault(w, {})[name] = (k.hex(), len(ws), len(um), anym)
    return out, len(fns)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default=str(G6 / "farm" / "roadmap.tsv"))
    ap.add_argument("--top", type=int, default=15)
    a = ap.parse_args()
    T = [time.time()]
    best = {r["where"]: r for r in rows(SW / "best.tsv")}
    fc = {r["where"]: r for r in rows(SW / "farclass.tsv")}
    vd = {r["where"]: r for r in rows(SW / "verdicts.tsv")}
    pool = rows(G6 / "farm" / "farcause.tsv")
    sys.path.insert(0, str(HERE))
    import handasm                      # g6t539: hand-written assembly rows are not part of the words-left pool
    hand = handasm.load()
    asm_rows = [r for r in pool if handasm.canon(r["where"]) in hand]
    pool = [r for r in pool if handasm.canon(r["where"]) not in hand]
    asm_words = sum(iv((best.get(r["where"]) or {}).get("diffs")) if r["status"] == "differ" else iv(r["body"]) // 4 for r in asm_rows)
    print("buckets (closeness.pct_line, aligned/body words, else words): ALA <= 10%, ALB <= 25%, ALC <= 50%, ALD > 50%, ALN no compiling draft")
    print("handasm (config/g6/handasm.txt): %d rows, %d words left out of the pool" % (len(asm_rows), asm_words))
    fam = json.loads((G6 / "cache" / "m2c_cover_fam.json").read_text())
    blk = collections.Counter()
    try:
        with open(SW / "blkcopy_sites.jsonl") as f:
            for l in f:
                d = json.loads(l)
                if d.get("kind") == "none":
                    blk[d["where"]] += 1
    except OSError:
        pass
    cls = {}
    try:
        for r in rows(SW / "classmap.tsv"):
            if r["kind"] == "this" and r["confidence"] in ("med", "high"):
                cls.setdefault(r["where"], r["class"])
    except OSError:
        pass
    T.append(time.time())
    tw, nfn = twin_groups({r["where"] for r in pool})
    T.append(time.time())
    out = []
    for r in pool:
        w = r["where"]
        b = best.get(w) or {}
        st = r["status"]
        body = iv(r["body"])
        words = iv(b.get("diffs")) if st == "differ" and b else body // 4
        al = iv(r.get("aligned") or b.get("aligned")) if st == "differ" else 0
        f = fc.get(w) or {}
        v = vd.get(w) or {}
        raw, mf, unk, fld, lines = text_stats(b.get("path") or "")
        t = tw.get(w, {})
        name = v.get("name") or ""
        why = (v.get("why") or "")
        out.append(dict(
            where=w, prog="CRO" if ":" in w else "code.bin", mod=w.rpartition(":")[0] or "code.bin", status=st,
            body=body, words=words, aligned=al, bucket=f.get("bucket") or ("ERR" if st == "error" else "-"),
            main=f.get("main") or ("error" if st == "error" else "-"), origin=r.get("origin") or b.get("origin") or "-",
            family=fam.get(b.get("key") or "", "?"), regonly=iv(f.get("regonly")), raw=raw, m2cfield=mf, unk=unk,
            fld=fld, lines=lines, blknone=blk.get(w, 0),
            named="mangled" if name.startswith("_Z") else ("unk-class" if name.startswith("Unk_") else "sub"),
            why=re.sub(r"(?<![\w.])/\S+/\S+", "<log>", why)[:40],
            ex=t.get("ex", ("", 0, 0, False))[0], ex_n=t.get("ex", ("", 0, 0, False))[1],
            ex_um=t.get("ex", ("", 0, 0, False))[2], ex_m=int(t.get("ex", ("", 0, 0, False))[3]),
            sh=t.get("sh", ("", 0, 0, False))[0], sh_n=t.get("sh", ("", 0, 0, False))[1],
            sh_um=t.get("sh", ("", 0, 0, False))[2], sh_m=int(t.get("sh", ("", 0, 0, False))[3]),
            mn=t.get("mn", ("", 0, 0, False))[0], mn_um=t.get("mn", ("", 0, 0, False))[2],
            mn_m=int(t.get("mn", ("", 0, 0, False))[3]), cls=cls.get(w, "")))
    T.append(time.time())
    with open(a.out, "w", encoding="utf-8", newline="") as f:
        wr = csv.DictWriter(f, list(out[0]), delimiter="\t")
        wr.writeheader()
        wr.writerows(out)

    def show(title, key, n=a.top):
        d = collections.defaultdict(lambda: [0, 0, 0])
        for r in out:
            k = key(r)
            if k is None:
                continue
            d[k][0] += 1
            d[k][1] += r["words"]
            d[k][2] += r["aligned"]
        print("## " + title)
        print("%-34s %6s %8s %8s" % ("segment", "fns", "words", "aligned"))
        for k, x in sorted(d.items(), key=lambda kv: -kv[1][1])[:n]:
            print("%-34s %6d %8d %8d" % (str(k)[:34], *x))
    tot = sum(r["words"] for r in out)
    print("roadmap: %d unmatched game rows, %d words, %d aligned; %d scope fns normalized" % (
        len(out), tot, sum(r["aligned"] for r in out), nfn))
    show("status", lambda r: r["status"])
    show("program x bucket", lambda r: r["prog"] + " " + r["bucket"])
    show("family of the kept draft x bucket", lambda r: r["family"] + " " + r["bucket"], 20)
    show("size tier (game words)", lambda r: tier(r["body"] // 4, (8, 40, 160, 400, 1000),
                                                  ("a<=8", "b9-40", "c41-160", "d161-400", "e401-1000", "f>1000")))
    show("near tier (words off)", lambda r: tier(r["words"], (2, 8, 24, 80, 250),
                                                 ("a<=2", "b3-8", "c9-24", "d25-80", "e81-250", "f>250")) if r["status"] == "differ" else "error")
    show("regonly share (differ rows; regonly words / words)", lambda r: None if r["status"] != "differ" or not r["words"] else tier(
        100 * r["regonly"] // r["words"], (10, 50, 90), ("a<=10%", "b11-50%", "c51-90%", "d>90%")))
    show("untyped accesses per draft (raw *(T*)(p+off) + M2C_FIELD)", lambda r: tier(
        r["raw"] + r["m2cfield"], (0, 3, 10, 30), ("a 0", "b 1-3", "c 4-10", "d 11-30", "e >30")))
    show("untyped density x bucket", lambda r: ("typed" if r["raw"] + r["m2cfield"] == 0 else "untyped") + " " + r["bucket"])
    show("Unk_ classes named in the draft", lambda r: tier(r["unk"], (0, 2, 5), ("a 0", "b 1-2", "c 3-5", "d >5")))
    show("stack block sites without a type (blkcopy NONE)", lambda r: "has" if r["blknone"] else "none")
    show("symbol kind", lambda r: r["named"])
    show("error rows: reason", lambda r: r["why"] if r["status"] == "error" else None)
    show("module (top)", lambda r: r["mod"], 25)
    show("exact-code twin group (all scope fns)", lambda r: "none" if not r["ex_n"] else (
        "twin matched" if r["ex_m"] else "all unmatched, group %s" % tier(r["ex_um"], (2, 4, 9), ("2", "3-4", "5-9", "10+"))))
    show("shape group (numbers dropped)", lambda r: "none" if not r["sh_n"] else (
        "sibling matched" if r["sh_m"] else "all unmatched, group %s" % tier(r["sh_um"], (2, 4, 9), ("2", "3-4", "5-9", "10+"))))
    show("this-class (classmap med/high)", lambda r: "none" if not r["cls"] else (
        "Unk_ blob class" if r["cls"].startswith("Unk_") else "RTTI-named class") + (
        ", >10 untyped accesses" if r["raw"] + r["m2cfield"] > 10 else ", <=10 untyped"))
    cw = collections.Counter()
    for r in out:
        if r["cls"]:
            cw[r["cls"]] += r["words"]
    acc, line = 0, []
    for i, (c, w) in enumerate(cw.most_common()):
        acc += w
        if i + 1 in (10, 25, 50, 100, 200):
            line.append("top %d = %d" % (i + 1, acc))
    print("## words per this-class: %d classes, %d words; %s" % (len(cw), sum(cw.values()), "; ".join(line)))
    print("   " + ", ".join("%s %d" % cw_ for cw_ in cw.most_common(12)))
    show("aligned-near (aligned <= 4) x words", lambda r: None if r["status"] != "differ" or r["aligned"] > 4 else (
        "words <= 8" if r["words"] <= 8 else "words > 8 (register cascade)"))
    show("near (<= 8 words) x register-only share", lambda r: None if r["status"] != "differ" or r["words"] > 8 else (
        "regonly >= 90%" if r["regonly"] * 10 >= 9 * max(1, r["words"]) else "has non-register diffs"))
    top = sorted(out, key=lambda r: -r["words"])
    for n in (34, 100, 200, 500, 1000):
        print("## top %d rows: %d words (%d error rows, %d Ghidra-family, %d with > 30 untyped accesses)" % (
            n, sum(r["words"] for r in top[:n]), sum(r["status"] == "error" for r in top[:n]),
            sum(r["family"] == "ghidra" for r in top[:n]), sum(r["raw"] + r["m2cfield"] > 30 for r in top[:n])))
    print("## words/body and aligned/body by family x size (differ rows)")
    for famn in ("ghidra", "m2c"):
        for lo, hi in ((9, 40), (41, 160), (161, 400), (401, 10 ** 9)):
            s_ = [r for r in out if r["family"] == famn and r["status"] == "differ" and lo <= r["body"] // 4 <= hi]
            bw = sum(r["body"] // 4 for r in s_) or 1
            print("   %-7s %4d-%-6s %5d fns  body %7d  words/body %.2f  aligned/body %.2f" % (
                famn, lo, hi if hi < 10 ** 8 else "", len(s_), bw, sum(r["words"] for r in s_) / bw,
                sum(r["aligned"] for r in s_) / bw))
    for nm in ("ex", "sh", "mn"):
        g = collections.defaultdict(list)
        for r in out:
            if r[nm]:
                g[r[nm]].append(r)
        ng = len(g)
        allw = sum(x["words"] for rs in g.values() for x in rs)
        rep = sum(min(x["words"] for x in rs) for rs in g.values())
        far = sum(max(x["words"] for x in rs) - min(x["words"] for x in rs) for rs in g.values() if len(rs) > 1)
        print("## %s groups: %d groups, %d rows, %d words; one representative per group = %d words "
              "(propagation covers %d); closest-vs-farthest draft spread inside groups %d words" % (
                  nm, ng, sum(len(v) for v in g.values()), allw, rep, allw - rep, far))
        print("   cross-module groups: %d (rows %d)" % (
            sum(1 for rs in g.values() if len({x["mod"] for x in rs}) > 1),
            sum(len(rs) for rs in g.values() if len({x["mod"] for x in rs}) > 1)))
    T.append(time.time())
    print("time: load %.1f s, twins %.1f s, text %.1f s, tables %.1f s -> %s" % (
        T[1] - T[0], T[2] - T[1], T[3] - T[2], T[4] - T[3], a.out))


if __name__ == "__main__":
    main()
