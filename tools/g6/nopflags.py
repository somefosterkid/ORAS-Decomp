"""nopflags (g6t196): the -O level a best draft is compiled at, read from the game's v6K NOPs.

What the game's NOPs are (docs/g6/IDIOMS.md g6t196, measured on both games, Rev 2):
  E320F000 (v6K nop) is armcc's own branch padding: it is in the object before linking (our compiles
  emit it in the same places), -O3 -Otime emits it and -O2 never does (0 of the 207 matched -O2
  functions has one; 351 matched -O3 ones do). armlink adds none: its only in-body change is idiom 7
  (a bl to a return-only function becomes mov r0,r0 = E1A00000) and idiom 5 (b to the next word).
So a draft tagged //@flags: O2 whose game function has a v6K NOP cannot match: it is -O3. And an -O3
draft whose object pads where the game has no NOP at all may be -O2. Both are tried as variants
(the flags line only; the C is not touched), judged exactly, and the better ones offered to bestof.

  python3 -I tools/g6/nopflags.py [--all] [--dry] [--jobs N]
      default: O2 drafts with game NOPs, plus O3 drafts whose diff hunks (diffcluster hunks.pkl) show
      a draft nop the game lacks; --all: every O3 differ draft of a NOP-free game function.
Rows: farm/nopflags.tsv; timing: logs (timing.log step nopflags).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import argparse
import collections
import csv
import os
import pickle
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
HUNKS = G6 / "cache" / "diffcluster" / "hunks.pkl"
FLAGS = re.compile(r"^//@flags:[ \t]*([\w.-]+)[^\n]*\n?", re.M)
UP = {"O2": None, "fpregO2": "fpreg", "O1": None, "O0": None}      # -> the -O3 set (None = default)
DOWN = {None: "O2", "fpreg": "fpregO2"}                             # -O3 set -> its -O2 twin


def with_flags(text, name):
    """text with its //@flags line set to name (None: no line = the default set)."""
    body = FLAGS.sub("", text, count=1)
    return body if name is None else "//@flags: %s\n%s" % (name, body)


def flagset(text):
    m = FLAGS.search(text)
    return m.group(1) if m else None


def game_nops(where, cache={}):
    """number of v6K NOPs in the game's function (main version), None when it is not an ARM function."""
    import config
    import functable
    import match
    mod, main = match.split_where(where)
    m = mod[:-4] if mod.endswith(".cro") else mod
    e = functable.table().get(m, {}).get(main)
    if not e or e[2] != "arm":
        return None
    name = mod if mod == "code.bin" or mod.endswith(".cro") else mod + ".cro"
    if name not in cache:
        cache[name] = config.Image(name, config.VERSION)
    img = cache[name]
    return sum(w == match.V6K_NOP for w in match.game_words(img, img.translate(main), main))


def draft_nop_hunks():
    """{(where, key)} whose diff hunks have a nop on the draft's side and none on the game's."""
    try:
        d = pickle.loads(HUNKS.read_bytes())
    except (OSError, pickle.UnpicklingError, EOFError):
        return set()
    out = set()
    for k, v in d.items():
        hs = v[0] if isinstance(v, tuple) and v else []
        for h in hs or []:
            if "nop " in h[2] + " " and "nop " not in h[1] + " ":
                out.add((k[0], k[1]))
                break
    return out


def variants(text):
    """[(label, new text)] for tools/g6/beam.py --variants: the draft under the other -O level when the game's NOP
    count says so (up: the draft is O2 but the game has v6K NOPs; down: O3 but none). One-marker drafts only: the
    flag line is the whole file's (g6t199)."""
    ms = re.findall(r"^//! (\S+) \S+", text, re.M)
    fs = flagset(text)
    if len(ms) != 1 or (fs not in UP and fs not in DOWN):
        return []
    n = game_nops(ms[0])
    if fs in UP and n:
        return [("nopflags_up", with_flags(text, UP[fs]))]
    if fs in DOWN and n == 0:
        return [("nopflags_down", with_flags(text, DOWN[fs]))]
    return []


def candidates(rows, every):
    """[(row, text, label, new text)]: the flags variant of each draft the NOP evidence points at."""
    t0 = time.time()
    hunks = set() if every else draft_nop_hunks()
    hk = {w for w, _ in hunks}
    out, seen = [], collections.Counter()
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        fs = flagset(text)
        if fs in UP:
            n = game_nops(r["where"])
            if n:
                out.append((r, "up", with_flags(text, UP[fs])))
                seen["up"] += 1
        elif fs in DOWN and (every or (r["where"], r["key"]) in hunks or r["where"] in hk):
            n = game_nops(r["where"])
            if n == 0:
                out.append((r, "down", with_flags(text, DOWN[fs])))
                seen["down"] += 1
    print("nopflags: %d rows -> %s (%.1f s)" % (len(rows), dict(seen), time.time() - t0), flush=True)
    return out


def run(a):
    import bestof
    import match
    import poolsize
    import timing
    t0 = time.time()
    rows = [r for r in bestof.table().values() if r["status"] in ("differ", "error")]
    cands = candidates(rows, a.all)
    if a.dry or not cands:
        for r, lab, _ in cands[:a.show]:
            print(" ", r["where"], lab, r["status"], r["diffs"])
        return
    work = G6 / "cache" / "nopflags" / "judge"
    work.mkdir(parents=True, exist_ok=True)
    jobs, keep = [], []
    for c in cands:
        r, lab, new = c
        # the row's own marker: a draft may hold several functions (the first marker is not always this row's)
        want = match.canon_where(r["where"])
        sym = next((s for w, s in re.findall(r"^//! (\S+) (\S+)", new, re.M) if match.canon_where(w) == want), None)
        if sym is None:
            continue
        q = work / ("%s_%s.cpp" % (re.sub(r"\W", "_", r["where"]), lab))
        jobs.append((str(q), [(want, sym)], new))
        keep.append(c)
    cands = keep
    n = a.jobs or poolsize.workers(150, len(jobs), share=0.25)
    t1 = time.time()
    res = match.check_parallel(jobs, workers=n)
    t2 = time.time()
    per = collections.defaultdict(collections.Counter)
    better, out = [], []
    for (r, lab, new), (results, tricks) in zip(cands, res):
        st, d = results[0][0], results[0][1]
        st = "match" if st in ("match", "match?") and not tricks else ("differ" if st in ("match", "match?") else st)
        old = (0 if r["status"] == "match" else 1 if r["status"] == "differ" else 2,
               int(r["diffs"]) if r["status"] == "differ" else 0)
        sc = (0 if st == "match" else 1 if st == "differ" else 2, d if st == "differ" else 0)
        c = per[lab]
        c["tried"] += 1
        out.append((r["where"], lab, st, d, r["status"], r["diffs"], r["size"]))
        if st in ("match", "differ") and sc < old:
            c["better"] += 1
            c["match"] += st == "match"
            if r["status"] == "differ":
                c["closer"] += 1
                c["words"] += old[1] - sc[1]
            better.append((r["where"], st, d if st == "differ" else 0, int(r["size"] or 0), new))
        elif sc > old:
            c["worse"] += 1
    kept = bestof.offer(better, "nopflags") if better and not a.no_offer else 0
    with open(G6 / "farm" / "nopflags.tsv", "w", newline="") as f:
        w = csv.writer(f, delimiter="\t")
        w.writerow(["where", "variant", "status", "diffs", "old_status", "old_diffs", "size"])
        w.writerows(sorted(out))
    msg = "; ".join("%s: %d tried, %d better, %d matches, %d closer by %d words, %d worse" % (
        k, c["tried"], c["better"], c["match"], c["closer"], c["words"], c["worse"]) for k, c in sorted(per.items()))
    timing.log("nopflags", t2 - t1, 0, len(jobs), "%s; %d kept" % (msg, kept))
    print("nopflags: %s; %d kept; %d workers, judge %.1f s, total %.1f s" % (msg, kept, n, t2 - t1, time.time() - t0))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    ap.add_argument("--all", action="store_true", help="every -O3 differ draft of a NOP-free game function")
    ap.add_argument("--dry", action="store_true", help="list the candidates only")
    ap.add_argument("--no-offer", action="store_true", help="judge, but offer nothing to bestof")
    ap.add_argument("--show", type=int, default=20)
    ap.add_argument("--jobs", type=int, default=0)
    run(ap.parse_args())


if __name__ == "__main__":
    main()
