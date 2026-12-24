"""lever status table (g6t172): cause class of every unmatched near function x the levers (tools) already tried on it.

  python3 -I tools/g6/levers.py table [--out farm/levers.tsv]    # rebuild the table, print cause x lever counts
  python3 -I tools/g6/levers.py why WHERE                        # cause, levers tried, which are parked
  python3 -I tools/g6/levers.py regq [--out cache/sweep/permbest_prio.tsv]   # permbest's REG/SCHED-only queue

cause classes: reg (registers only), order (schedule), imm (immediate/opcode), size (instruction count / stub),
pool (literal pool / data address), type (offsets, layouts), header (calls, import stubs, modes).
from farm/nearfix.tsv's bucket (nearfix.py scan writes the cause column too) and farm/difftax.tsv's signature.
tries: farm/levers_journal.tsv, one line per try (where, lever, outcome, time), appended with O_APPEND by the tools
(permbest: lever 'permute'; others call levers.record). A lever is PARKED for a function after PARK = 3 tries without a
win; and a lever is not applicable to a cause it cannot fix (FIXES): permbest does not spend CPU on type, header,
pool or size problems. levers.skip(where, lever) -> reason or None. A function reopens when its draft changes:
levers.reopen(where) (journal line 'reopen') or by deleting its lines.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import csv
import os
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
FARM = G6 / "farm"
JOURNAL = FARM / "levers_journal.tsv"
PARK = 3
FIXES = {                      # lever -> the causes it can close
    "permute": {"reg", "order", "imm"},
    "regfix": {"reg"},
    "typefix": {"type", "header"},
    "symfix": {"pool"},
    "ctorgen": {"pool", "type"},
}
BUCKET = {"reg": "reg", "sched": "order", "vtstore": "pool", "datalit": "pool", "symname": "pool", "import": "header",
          "size": "size", "short": "size"}
SIG = (("POOL_VALUE", "pool"), ("CALL", "header"), ("MODE", "header"), ("SHORT", "size"), ("OFFSET", "type"),
       ("SCHED", "order"), ("OP", "imm"), ("REG", "reg"), ("EXTRA", "size"), ("MISSING", "size"))


def cause_of(bucket="", signature=""):
    if bucket in BUCKET:
        return BUCKET[bucket]
    sig = signature or (bucket.partition(":")[2] if bucket.startswith("other:") else "")
    toks = set(sig.replace("-", "").split(","))
    for t, c in SIG:
        if t in toks:
            return c
    return "type" if bucket.startswith("other") else ""


_cache = {}


def causes():
    """{where: cause}, read once per process."""
    if "c" not in _cache:
        out = {}
        f = FARM / "nearfix.tsv"
        if f.exists():
            for r in csv.DictReader(open(f, encoding="utf-8"), delimiter="\t"):
                c = r.get("cause") or cause_of(r["bucket"])
                if c:
                    out[r["where"]] = c
        _cache["c"] = out
    return _cache["c"]


def tries():
    """{(where, lever): [tries since the last reopen, wins]}, read once per process."""
    if "t" not in _cache:
        t = collections.defaultdict(lambda: [0, 0])
        if JOURNAL.exists():
            for line in JOURNAL.read_text(encoding="utf-8").splitlines():
                c = line.split("\t")
                if len(c) < 3:
                    continue
                if c[1] == "reopen":
                    for k in [k for k in t if k[0] == c[0]]:
                        t[k] = [0, 0]
                    continue
                t[(c[0], c[1])][0] += 1
                t[(c[0], c[1])][1] += c[2].startswith(("win", "WIN", "match"))
        _cache["t"] = t
    return _cache["t"]


def record(where, lever, outcome):
    FARM.mkdir(parents=True, exist_ok=True)
    fd = os.open(str(JOURNAL), os.O_WRONLY | os.O_APPEND | os.O_CREAT, 0o644)
    try:
        os.write(fd, ("%s\t%s\t%s\t%d\n" % (where, lever, str(outcome)[:40].replace("\t", " "), time.time())).encode())
    finally:
        os.close(fd)


def reopen(where):
    record(where, "reopen", "")


def parked(where, lever):
    """'parked: ...' when the lever had PARK tries on this function without a win (since its last reopen), else None"""
    n, w = tries().get((where, lever), (0, 0))
    if n >= PARK and not w:
        return "parked: %s tried %d times" % (lever, n)
    return None


def skip(where, lever):
    """why this lever should not run on this function, or None."""
    c = causes().get(where)
    if c and lever in FIXES and c not in FIXES[lever]:
        return "cause %s: %s cannot fix it" % (c, lever)
    return parked(where, lever)


def regq(out):
    """g6t198: permbest's priority queue (cache/sweep/permbest_prio.tsv): the nearfix.py prio rows (farm/nearfix.tsv
    reg/sched singles) plus EVERY differ best draft (near or FAR) whose diffcluster hunks (cache/diffcluster/hunks.pkl,
    at the draft's current key) are all REG or SCHED; permute 'parked' ones left out. Ranked by words to go per byte
    (fewest first). bucket: reg / sched (nearfix: x3 time box in permbest), dc-reg / dc-sched / dc-mix (diffcluster)."""
    import pickle
    sys.path.insert(0, str(HERE))
    import diffcluster
    import workscope
    t0 = time.time()
    sw = G6 / "cache" / "sweep"
    best = {r["where"]: r for r in csv.DictReader(open(sw / "best.tsv", encoding="utf-8"), delimiter="\t")
            if r["status"] == "differ" and workscope.worth_work(r["where"])}      # g6t1537
    with open(G6 / "cache" / "diffcluster" / "hunks.pkl", "rb") as f:
        hk = pickle.load(f)
    t1 = time.time()
    rows, cnt = {}, collections.Counter()
    nf = FARM / "nearfix.tsv"
    for r in (csv.DictReader(open(nf, encoding="utf-8"), delimiter="\t") if nf.exists() else ()):
        if r["bucket"] in ("reg", "sched") and r["words"].isdigit() and r["where"] in best:
            rows[r["where"]] = (int(r["words"]), r["bucket"])
    cnt["nearfix"] = len(rows)
    for w, r in best.items():
        v = hk.get((w, r["key"], diffcluster.VERSION))
        if w in rows:
            continue
        if not v or v[2] or not v[0]:
            cnt["no hunks" if not v or not v[0] else "pair error"] += 1
            continue
        hs = v[0]
        kinds = {h[0] for h in hs}
        if not kinds <= {"REG", "SCHED"} or len(hs) >= diffcluster.MAXHUNKS:
            cnt["edit"] += 1
            continue
        rows[w] = (sum(h[4] for h in hs), "dc-reg" if kinds == {"REG"} else "dc-sched" if kinds == {"SCHED"} else "dc-mix")
    out_rows = []
    for w, (words, bk) in rows.items():
        if parked(w, "permute"):
            cnt["parked"] += 1
            continue
        sz = int(best[w]["size"] or 0) or 1
        out_rows.append((words / sz, words, sz, w, bk))
        cnt[bk] += 1
    # g6t438: register-only drafts (best.tsv aligned 0: same instructions, only registers differ; ALA's alloc class)
    # first, then the rest by words per byte
    out_rows.sort(key=lambda t: (best[t[3]].get("aligned") != "0", t[0], t[1], t[2], t[3]))
    text = "where\twords\tbucket\tsize\twords_per_byte\n" + "".join(
        "%s\t%d\t%s\t%d\t%.4f\n" % (w, words, bk, sz, rate) for rate, words, sz, w, bk in out_rows)
    Path(out).parent.mkdir(parents=True, exist_ok=True)
    Path(out).write_text(text, encoding="utf-8")       # one write: permbest re-reads it at every queue build
    print("levers regq: %d rows -> %s (%s); read %.1f s, total %.1f s" % (
        len(out_rows), out, ", ".join("%s %d" % kv for kv in sorted(cnt.items())), t1 - t0, time.time() - t0))
    try:
        import timing
        timing.log("levers.regq", time.time() - t0, 0, len(out_rows), "")
    except Exception:
        pass


def table(out):
    t = tries()
    cs = causes()
    wheres = set(cs) | {k[0] for k in t}
    rows = []
    cnt = collections.Counter()
    for w in sorted(wheres):
        lv = {k[1]: v for k, v in t.items() if k[0] == w}
        parked = sorted(l for l, (n, wn) in lv.items() if n >= PARK and not wn)
        rows.append((w, cs.get(w, ""), ",".join("%s:%d" % (l, v[0]) for l, v in sorted(lv.items())), ",".join(parked),
                     ",".join(sorted(l for l, f in FIXES.items() if cs.get(w) in f and l not in parked))))
        cnt[(cs.get(w, "?"), "parked" if parked else ("tried" if lv else "untried"))] += 1
    Path(out).parent.mkdir(parents=True, exist_ok=True)
    with open(out, "w", encoding="utf-8") as f:
        f.write("where\tcause\ttried\tparked\topen_levers\n")
        for r in rows:
            f.write("\t".join(r) + "\n")
    for (c, s), n in sorted(cnt.items()):
        print("%-8s %-8s %5d" % (c, s, n))
    print("levers table: %d functions -> %s" % (len(rows), out))


def main():
    a = sys.argv[1:]
    if a[:1] == ["table"]:
        table(a[a.index("--out") + 1] if "--out" in a else str(FARM / "levers.tsv"))
    elif a[:1] == ["regq"]:
        regq(a[a.index("--out") + 1] if "--out" in a else str(G6 / "cache" / "sweep" / "permbest_prio.tsv"))
    elif a[:1] == ["why"] and len(a) > 1:
        print(causes().get(a[1], "?"), {k[1]: v for k, v in tries().items() if k[0] == a[1]},
              [l for l in FIXES if skip(a[1], l)])
    else:
        print(__doc__)


if __name__ == "__main__":
    main()
