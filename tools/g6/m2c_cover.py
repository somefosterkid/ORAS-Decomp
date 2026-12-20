"""m2c coverage census (g6t440): every game-scope function by the furthest stage m2c reached, weighted by game words.

    M2C_STATUS_TSV=S.tsv python3 -I tools/g6/m2c_draft.py --all      # status per picked function
    python3 -I tools/g6/m2c_cover.py S.tsv [--top 25] [--classes] [--list CLASS]

Classes: match / differ (m2c's own verdict), then why m2c has no compiled draft: error:<compiler class>,
cxx:<C++ cleanup refusal>, m2c_error:<m2c's last line>, skip:<sdk/unnamed, no asm, not picked: body outside
--min..--max>. Each row also carries the kept best draft (cache/sweep/best.tsv): its family (m2c/ghidra/other by
the draft text, cached by key in cache/m2c_cover_fam.json), status and aligned-diff bucket (contrast.bucket).
The opportunity: unmatched rows whose kept draft is not m2c-family because m2c has no compiled draft.
M2C_STATUS_ONLY=1 stops m2c_draft after the C++ cleanup (stage cxx_ok; no judge, m2c output cached).
    M2C_ERRDUMP=DIR python3 -I tools/g6/m2c_draft.py --where @LIST; python3 -I tools/g6/m2c_cover.py --blockers DIR [--class '#75']
(g6t776): per function the draft with the fewest error classes; single-class blockers = rows one class fix compiles.

g6t440 baseline (12-16, 14,373 game rows, 13,785 unmatched = 1.26M words; m2c_draft --all 3998 s at load 120,
judge 380 s, quirk pass ~55 min of it; census 31 s): no compiled m2c draft on 5,705 rows / 852k words:
not picked (body outside --min 12..--max 800) 1,348 rows 497k words (1,112 kept Ghidra); compile error 2,467 rows
201k (#167 argument type 1,406 rows 117k, #513 176 / 16k, #75 140 / 12k); C++ cleanup refused 1,594 rows 143k
(stack slot spN 718 / 68k, M2C_ERROR 396 / 31k, unkspN 141 / 15k, SECOND_REG 155 / 14k); no asm 122 / 8k."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import collections
import json
import os
import sys
import time

HERE = os.path.dirname(os.path.abspath(__file__))
sys.path.insert(0, HERE)
import contrast

G6 = os.environ.get("G6_ROOT", f"{_G6_ROOT}")
FAMC = os.path.join(G6, "cache", "m2c_cover_fam.json")


def coarse(st, detail):
    if st in ("match", "differ", "cxx_ok"):
        return st
    d = detail
    if st == "error":
        d = d.split(":")[0] + ":" + d.split(":", 1)[-1][:40] if ":" in d else d
    return "%s:%s" % (st, d[:48])


def load(status_tsv):
    t0 = time.time()
    scope = {contrast.canon(r["where"]): int(r["body"]) for r in contrast.tsv(os.path.join(contrast.ROOT, "config", "scope.tsv"))
             if r["class"] in WORK_CLASSES}
    import ghidra_run
    q = ghidra_run.queue_rows()
    where = {(m, s): contrast.canon(r["where"]) for (m, s), r in q.items()}
    st = {}
    for ln in open(status_tsv):
        m, s, rank, stt, det = (ln.rstrip("\n").split("\t") + [""] * 5)[:5]
        w = where.get((m, int(s, 16)))
        if w:
            st[w] = (stt, det)
    try:
        fam = json.load(open(FAMC))
    except Exception:
        fam = {}
    best, n = {}, 0
    for r in contrast.tsv(os.path.join(G6, "cache", "sweep", "best.tsv")):
        w = contrast.canon(r["where"])
        if w not in scope:
            continue
        f = fam.get(r["key"])
        if f is None:
            try:
                f = contrast.family(open(r["path"], errors="replace").read())
            except OSError:
                f = "?"
            fam[r["key"]] = f
            n += 1
        best[w] = dict(r, fam=f)
    if n:
        json.dump(fam, open(FAMC + ".tmp", "w"))
        os.replace(FAMC + ".tmp", FAMC)
    rows = []
    for w, body in scope.items():
        words = max(body // 4, 1)
        stt, det = st.get(w, ("skip", "not in queue/picked"))
        b = best.get(w)
        bk = "none"
        if b:
            bk = b["status"]
            if b["status"] == "differ" and b["aligned"].isdigit():
                bk = contrast.bucket(dict(al=min(int(b["aligned"]), words), words=words))
        rows.append(dict(where=w, words=words, m2c=coarse(stt, det), bfam=b["fam"] if b else "-", bstat=bk,
                         borigin=b["origin"] if b else "-", diffs=int(b["diffs"]) if b and b["diffs"].isdigit() else -1))
    print("load: %d game rows, %d statuses, %d families parsed, %.1f s" % (len(rows), len(st), n, time.time() - t0), file=sys.stderr)
    return rows


def table(rows, key, top):
    c, w = collections.Counter(), collections.Counter()
    for r in rows:
        c[key(r)] += 1
        w[key(r)] += r["words"]
    for k, v in w.most_common(top):
        print("  %-70s rows %6d words %8d" % (k, c[k], v))


ERRLINE = __import__("re").compile(r'line (\d+): Error:\s+(#\d+): ([^\n]*)')


def err_classes(log):
    """[(class, line, message)] of a compile log; #167 split by direction (int->ptr, ptr->int, ptr->ptr)"""
    import re
    out = []
    for m in ERRLINE.finditer(log or ""):
        code = m.group(2)
        mm = re.search(r'argument of type "([^"]+)" is incompatible with parameter of type "([^"]+)"', m.group(3))
        if code == "#167" and mm:
            code = "#167 %s->%s" % ("ptr" if mm.group(1).endswith("*") else "int", "ptr" if mm.group(2).endswith("*") else "int")
        out.append((code, int(m.group(1)), m.group(3)))
    return out


def blockers(d):
    """g6t776: per function of an M2C_ERRDUMP directory (F.cpp + F.cpp.err per error draft), its draft with the fewest
    error classes -> {function: (draft file, [(class, line, message)])}; the context drafts (_this, _q*) of one
    function are one function"""
    import re
    fn = {}
    for f in sorted(os.listdir(d)):
        if not f.endswith(".cpp") or not os.path.exists(os.path.join(d, f + ".err")):
            continue
        if re.search(r"_q\w+\.cpp$", f):
            continue        # g6t797: a quirk variant exists only for a draft that compiled: not a blocker of the function
        es = err_classes(open(os.path.join(d, f + ".err"), encoding="utf-8", errors="replace").read())
        base = re.sub(r"(_(this|none)(_r\d+)?)?(_q\w+)?\.cpp$", "", f)      # g6t822: _none_r7 (the +r7 variant of a context-free draft) is the same function
        k = (len({c for c, _, _ in es}), len(es))
        if base not in fn or k < fn[base][0]:
            fn[base] = (k, f, es)
    return {b: (f, es) for b, (k, f, es) in fn.items()}


def blocker_report(d, cls=None, n=5):
    """the census m2c compile-coverage work is sized by: functions whose best draft has exactly one error class
    (single-class blockers: a fix of that class compiles them), then any-class counts; --class C lists C's single rows"""
    bl = blockers(d)
    single, anyc, hist = collections.Counter(), collections.Counter(), collections.Counter()
    for b, (f, es) in bl.items():
        cs = {c for c, _, _ in es}
        hist[min(len(cs), 5)] += 1
        anyc.update(cs)
        if len(cs) == 1:
            single[next(iter(cs))] += 1
    print("functions %d; error classes in the best draft %s" % (len(bl), dict(sorted(hist.items()))))
    print("single-class blockers: %s" % single.most_common(20))
    print("any class: %s" % anyc.most_common(20))
    if cls:
        shown = 0
        for b, (f, es) in bl.items():
            if {c for c, _, _ in es} != {cls} or shown >= n:
                continue
            shown += 1
            src = open(os.path.join(d, f), encoding="utf-8", errors="replace").read().split("\n")
            print("==", f)
            for c, ln, msg in sorted(set(es))[:4]:
                print("   ", msg[:110], "\n      >>", src[ln - 1].strip()[:160] if 0 < ln <= len(src) else "?")
    return single, anyc


def main():
    a = sys.argv[1:]
    if a and a[0] == "--blockers":       # g6t776: m2c_cover.py --blockers ERRDUMP_DIR [--class C] [--n N]
        blocker_report(a[1], a[a.index("--class") + 1] if "--class" in a else None, int(a[a.index("--n") + 1]) if "--n" in a else 5)
        return
    top = int(a[a.index("--top") + 1]) if "--top" in a else 25
    rows = load(a[0])
    open_ = [r for r in rows if r["bstat"] != "match"]
    print("game rows %d (%d words); unmatched %d (%d words)" % (len(rows), sum(r["words"] for r in rows), len(open_),
                                                                 sum(r["words"] for r in open_)))
    print("unmatched by m2c stage (coarse):")
    table(open_, lambda r: r["m2c"].split(":")[0] + (":" + (r["m2c"].split(":") + [""])[1][:30] if r["m2c"].startswith(("skip", "cxx")) else ""), top)
    print("unmatched by m2c stage x kept family:")
    table(open_, lambda r: "%s | best %s" % (r["m2c"].split(":")[0], r["bfam"]), top)
    print("unmatched, no compiled m2c draft, by class:")
    table([r for r in open_ if r["m2c"] not in ("match", "differ", "cxx_ok")], lambda r: r["m2c"], top)
    print("unmatched by bucket x m2c compiled:")
    table(open_, lambda r: "%s | m2c %s" % (r["bstat"], "yes" if r["m2c"] in ("match", "differ", "cxx_ok") else "no"), top)
    if "--list" in a:
        cl = a[a.index("--list") + 1]
        for r in open_:
            if r["m2c"].startswith(cl):
                print("%s\t%d\t%s\t%s\t%s" % (r["where"], r["words"], r["m2c"], r["bfam"], r["bstat"]))


if __name__ == "__main__":
    main()
