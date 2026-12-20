"""g6t842 draftlearn: supervised drafter lessons from MATCHED functions.

    $G6_ROOT/venv/bin/python -I tools/g6/draftlearn.py sample [--n 300] [--seed 842] [--jobs 4] [--dir DIR]
    $G6_ROOT/venv/bin/python -I tools/g6/draftlearn.py explain [--dir DIR] [--flags] [--show KIND]

sample:  a size-stratified sample of matched game functions (config/as-rev2/matched.csv; ARM, not library, not a
         landed m2c draft) is drafted by today's m2c_draft (--learn-dump: every variant judged, nothing offered).
explain: each fresh draft against the matched source of the same function:
           verdict by source kind (m2c-derived / ghidra-derived / hand), the //@flags of the matched source,
           --flags: every missing draft judged again under fpreg / O2 / fpregO2 (what the flag set alone explains),
           feature table: how often a source form is in the matched source but not in the draft (and the reverse),
           edit signatures of the m2c-derived pairs (the edits that turned an m2c draft into a match),
           --show KIND: the compact line diffs of one kind (prelude stripped).
Findings of 12-18 (300 functions): 70 drafts match as drafted, 219 differ, 11 error; 69 of the 230 misses are matched
under //@flags fpreg/O2 (m2c_draft judged only the default set: flag_variants), 6 of 39 m2c-derived misses are the leaf
fall-through tail call (fallthrough_tail). Timing: sample ~45 s at 4 workers, explain --flags ~20 s."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import difflib
import os
import random
import re
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
ROOT = HERE.parent.parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
import workscope     # g6t852: learn_class (matched rows' scope)
CACHE = Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache")) / "draftlearn"
SKIP = re.compile(r"^(#|typedef|static inline|/\*|\*|extern|template|//)")
SKIPDIR = ("m2c", "nn", "netapp", "gflnet")
LIBNAME = re.compile(r"_ZN\d*(nn|nnsh|gl)|^svc|^nn_")
# source forms (name, regex) counted on the prelude-stripped body
FEATURES = [
    ("member access ->m_", r"->m_\w+"), ("M2C_FIELD / raw offset", r"M2C_FIELD|\*\(\w+ \*+\)\(\(u8 \*\)"),
    ("method definition Class::f", r"^\w[\w \*]*\b\w+::\w+\("), ("bool type", r"\bbool\b"), ("for loop", r"\bfor \("),
    ("while loop", r"\bwhile \("), ("do loop", r"\bdo \{"), ("goto", r"\bgoto \w+"), ("switch", r"\bswitch \("),
    ("ternary", r" \? "), ("C cast (s32)/(u32)", r"\((s32|u32|int|uint)\) ?[\w(*&]"), ("small cast (u8)/(s16)..", r"\((u8|s8|u16|s16)\) ?[\w(*&]"),
    ("pointer cast", r"\(\w+ \*+\) ?[\w(*&]"), ("float literal f", r"\d\.\d*f\b"), ("virtual call ->vf", r"->\w+\(|\(\*\*?\("),
    ("address-of local &", r"\(&\w+|, &\w+"), ("temp_ locals", r"\btemp_r\d|\bvar_r\d|\b[iu]Var\d"), ("extra copy local", r"\b\w+_c = |\bu8\* a_\d+ = "),
    ("early return", r"\breturn\b[^;]*;\s*\}\s*\S"), ("unsigned compare const U", r"\b\d+U\b|\b0x[0-9A-Fa-f]+U\b"), ("!= 0 / == 0", r"[!=]= 0\b"),
    ("! negation", r"!\w|!\("), ("static_cast", r"static_cast<"), ("struct copy *a = *b", r"\*\w+ = \*\w+;"), ("s64/u64", r"\b[su]64\b|longlong"),
]


def log(step, t0, n, note=""):
    print("%-12s %6.1f s  %d %s" % (step, time.time() - t0, n, note), flush=True)


def body(t):
    return [x.strip() for x in t.splitlines() if x.strip() and not SKIP.match(x.strip())]


def matched_rows():
    fn = {}
    with open(ROOT / "config" / "as-rev2" / "functions.csv", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            if r["main"]:
                fn[(r["module"], int(r["main"], 16))] = r
    out = {}
    with open(ROOT / "config" / "as-rev2" / "matched.csv", encoding="utf-8") as f:
        for r in csv.DictReader(f):
            mod, _, a = r["where"].rpartition(":")
            mod = mod or "code.bin"
            f_ = fn.get((mod, int(a, 16)))
            parts = r["source"].split("/")
            d = parts[2] if len(parts) > 3 else "(top)"
            if not f_ or d in SKIPDIR or f_["mode"] != "arm" or f_["library"] not in ("", "game", "game?", "unknown", "nw") \
                    or LIBNAME.search(r["symbol"]):
                continue
            w = ("%s:0x%08X" % (mod, int(a, 16))).replace("code.bin:", "")
            if workscope.learn_class(w) not in (None, *workscope.WORK_CLASSES):     # g6t852: matched-row scope
                continue
            out[w] = (int(f_["body"]), d, r["source"], mod, int(f_["start"], 16))
    return out


def sample(a):
    t0 = time.time()
    rows = matched_rows()
    rnd = random.Random(a.seed)
    pick = []
    for lo, hi, share in ((40, 100, 0.3), (100, 300, 0.43), (300, 1 << 20, 0.27)):
        c = sorted(w for w, r in rows.items() if lo <= r[0] < hi)
        rnd.shuffle(c)
        pick += c[:int(a.n * share + 0.5)]
    d = Path(a.dir)
    d.mkdir(parents=True, exist_ok=True)
    (d / "sample.txt").write_text("".join(w + "\n" for w in pick))
    (d / "index.tsv").write_text("")
    log("sample", t0, len(pick), "of %d matched game functions" % len(rows))
    t1 = time.time()
    subprocess.run(["nice", "-n", "19", sys.executable, "-I", str(HERE / "m2c_draft.py"), "--where", "@" + str(d / "sample.txt"),
                    "--jobs", str(a.jobs), "--learn-dump", str(d)], check=True, env=dict(os.environ, G6_NOQUIRK="1", M2C_FLAGVAR="0"))
    log("m2c_draft", t1, len(pick))


def load(d):
    var = collections.defaultdict(list)
    for ln in open(Path(d) / "index.tsv", encoding="utf-8"):
        w, mode, st, words, f = ln.rstrip("\n").split("\t")
        k = 0 if st in ("match", "hack") else int(words) if st == "differ" and words.isdigit() else 99999
        var[w].append((k, st, f))
    return var


def explain(a):
    t0 = time.time()
    rows, var, d = matched_rows(), load(a.dir), Path(a.dir)
    kinds, flags, feats, sigs, pairs = collections.Counter(), collections.Counter(), collections.Counter(), collections.Counter(), []
    for w, vs in sorted(var.items()):
        if w not in rows:
            continue
        s = (ROOT / rows[w][2]).read_text(encoding="utf-8", errors="replace")
        kind = "m2c" if "//m2c-draft" in s else "ghidra" if "Ghidra's names" in s else "hand"
        fl = (re.findall(r"^//@flags: *(\S+)", s, re.M) or ["-"])[0]
        k, st, f = min(vs)
        res = "match" if k == 0 else "error" if k >= 99999 else "differ"
        kinds[kind, res] += 1
        if res == "match":
            continue
        flags[kind, fl] += 1
        if res == "error":
            continue
        dt = (d / f).read_text(encoding="utf-8", errors="replace")
        pairs.append((w, kind, fl, k, vs, s, dt))
        db, sb = "\n".join(body(dt)), "\n".join(body(s))
        for name, rx in FEATURES:
            hd, hs = bool(re.search(rx, db, re.M)), bool(re.search(rx, sb, re.M))
            if hs and not hd:
                feats[name, kind, "source only"] += 1
            if hd and not hs:
                feats[name, kind, "draft only"] += 1
        if kind == "m2c" or a.show == kind:
            df = [x for x in difflib.unified_diff(body(dt), body(s), lineterm="", n=0) if x[:1] in "+-" and x[:3] not in ("+++", "---")]
            if a.show == kind:
                print("==", w, "words", k, "flags", fl, "\n" + "\n".join(x[:150] for x in df[:a.lines]))
            if kind == "m2c":
                for x in df:
                    sig = re.sub(r"0x[0-9A-Fa-f]+|\b\d+\b", "N", re.sub(r"\b(sub|f|data)_\w+", "SYM", x))
                    sig = re.sub(r"\b(arg\d|temp_\w+|var_\w+|sp\w+|a_N)\b", "v", sig)
                    sigs[sig[:90]] += 1
    n = sum(kinds.values())
    print("draft verdict by source kind (%d functions):" % n)
    for (kind, res), c in sorted(kinds.items()):
        print("  %-7s %-6s %4d" % (kind, res, c))
    print("flags of the matched source where the draft misses:")
    for (kind, fl), c in sorted(flags.items()):
        print("  %-7s %-8s %4d" % (kind, fl, c))
    print("source forms (differing pairs: %d): form / kind / side / functions" % len(pairs))
    for (name, kind, side), c in sorted(feats.items(), key=lambda x: -x[1])[:a.top]:
        print("  %4d  %-28s %-6s %s" % (c, name, kind, side))
    print("edit signatures of m2c-derived pairs (draft line -, matched line +), top %d:" % a.top)
    for sig, c in sigs.most_common(a.top):
        if c > 1:
            print("  %4d  %s" % (c, sig))
    log("explain", t0, len(pairs))
    if a.flags:
        import match
        t1 = time.time()
        jobs, meta = [], []
        (d / "fl").mkdir(exist_ok=True)
        for w, kind, fl, k, vs, s, dt in pairs:
            for _, st, f in vs:
                if st != "differ":
                    continue
                t = (d / f).read_text(encoding="utf-8", errors="replace")
                if "//@flags" in t:
                    continue
                nm = t.split("\n", 1)[0].split()[2]
                for F in ("fpreg", "O2", "fpregO2"):
                    jobs.append((str(d / "fl" / (F + "_" + f)), [(w, nm)], "//@flags: %s\n" % F + t))
                    meta.append((w, fl, F, k))
        res = match.check_parallel(jobs, workers=a.jobs)
        bestf = {}
        for (w, fl, F, k), rr in zip(meta, res):
            st, words = rr[0][0][0], rr[0][0][1]
            k2 = 0 if st in ("match", "hack") else words if st == "differ" else 99999
            if (w, fl, k) not in bestf or k2 < bestf[w, fl, k][0]:
                bestf[w, fl, k] = (k2, F)
        out, gain = collections.Counter(), 0
        for (w, fl, k), (k2, F) in bestf.items():
            out[fl, "match" if k2 == 0 else "closer" if k2 < k else "no gain"] += 1
            gain += max(0, k - k2)
        print("the same drafts under fpreg / O2 / fpregO2 (source flags, result, functions); %d words closer:" % gain)
        for (fl, r), c in sorted(out.items()):
            print("  %-8s %-8s %4d" % (fl, r, c))
        log("flags", t1, len(jobs), "judged")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("cmd", choices=("sample", "explain"))
    ap.add_argument("--n", type=int, default=300)
    ap.add_argument("--seed", type=int, default=842)
    ap.add_argument("--jobs", type=int, default=min(4, __import__("poolsize").workers(300)))
    ap.add_argument("--dir", default=str(CACHE / "s1"))
    ap.add_argument("--flags", action="store_true")
    ap.add_argument("--show", help="m2c | ghidra | hand: print the line diffs of that kind")
    ap.add_argument("--lines", type=int, default=8)
    ap.add_argument("--top", type=int, default=30)
    a = ap.parse_args()
    {"sample": sample, "explain": explain}[a.cmd](a)


if __name__ == "__main__":
    main()
