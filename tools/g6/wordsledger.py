"""g6t675: per-cause ledger of the WORDS / ALIGNED movement between two progress lines (bin/words.py calls ledger()).
Each cause prints aligned/capped/raw. Each row of cache/sweep/best.tsv gets a class (scope = differ and counted, error, hack, matched, hand, other); the
snapshot of the last run (cache/sweep/words_snap.json) is compared with the current rows and every change of the
capped-words sum (and raw words, aligned) is booked to exactly one cause, so the sum of the causes is the delta:
  kept        a different draft with fewer words replaced the kept one (a real improvement)
  swap_worse  a different draft with more words took the row (a stub correction, a demote, a fallback to ghidra)
  nop_o3      swap_worse by keep rule A (g6t792): an -O3 draft forced over a low-flag one on a game-NOP row (correction)
  fconv       swap_worse by the g6t821 float-bits correction (origin fconv): the game moves the bits, the old draft converted
  rejudge     the same draft (same key) judged again with other words (header/judge/flag change)
  err2differ  an error row (counted 0) compiles again and its words count        differ2err  the reverse
  hack2differ / differ2hack  hack rows (HACK field) entering/leaving the count
  new / removed  row appeared in / vanished from best.tsv (scope change)
  matched     the row matched (ledger) and left the count        unmatched  the reverse"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import json, os, sys, time

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import ledger as ledgers  # noqa: E402
import statedb  # noqa: E402

NOP_CORRECTION = {"nopO3", "nopflags"}      # g6t792: origins of the rule-A swaps (bestof nopkeep), booked as nop_o3

FCONV_CORRECTION = {"fconv"}                # g6t821: origin of the meaning-correct float-bits drafts (bestof FCONV_ORIGIN)

def classify(r, done, hand, canon):
    w = canon(r["where"])
    if w in hand:
        return "hand"
    if w in done:
        return "matched"
    st = r["status"]
    if st == "differ" and r["diffs"].isdigit():
        return "scope"
    return {"error": "error", "hack": "hack"}.get(st, "other")

def row_state(r, cls):
    d = int(r["diffs"]) if cls == "scope" else 0
    a = (int(r["aligned"]) if (r.get("aligned") or "").strip().isdigit() else d) if cls == "scope" else 0
    return [cls, min(d, 64), d, a, r["key"], r.get("origin", "")]

def ledger(prev, cur):
    """prev, cur: {where: [cls, capped, raw, aligned, key]} (prev may be None) -> {cause: [capped, raw, aligned]}"""
    out = {}
    def add(c, p, n):
        v = out.setdefault(c, [0, 0, 0])
        for i in range(3):
            v[i] += n[i] - p[i]
    z = [0, 0, 0]
    for w in set(prev) | set(cur):
        p, n = prev.get(w), cur.get(w)
        pc, nc = (p[0] if p else None), (n[0] if n else None)
        pv, nv = (p[1:4] if p else z), (n[1:4] if n else z)
        if pc != "scope" and nc != "scope":
            continue
        if pc == "scope" and nc == "scope":
            if p[4] == n[4]:
                c = "rejudge"
            else:
                c = "kept" if n[1] < p[1] or (n[1] == p[1] and n[3] < p[3]) else "swap_worse"
                if c == "swap_worse" and len(n) > 5 and n[5] in NOP_CORRECTION:
                    c = "nop_o3"        # g6t792 keep rule A: an -O3 draft forced over a low-flag one (correction)
                if c == "swap_worse" and len(n) > 5 and n[5] in FCONV_CORRECTION:
                    c = "fconv"         # g6t821: float->int conversion the game lacks, replaced by the bit move (correction)
        elif nc == "scope":
            c = {"error": "err2differ", "hack": "hack2differ", "matched": "unmatched", None: "new"}.get(pc, "other_in")
        else:
            c = {"error": "differ2err", "hack": "differ2hack", "matched": "matched", None: "removed"}.get(nc, "other_out")
        if pv != nv:
            add(c, pv, nv)
    return {k: v for k, v in out.items() if any(v)}

def fmt(led, dt):
    # g6t729 (, aligned first): printed aligned/capped/raw (stored [capped, raw, aligned])
    return " LEDGER %ds " % dt + " ".join("%s %+d/%+d/%+d" % (k, v[2], v[0], v[1]) for k, v in sorted(led.items())) if led else ""

def run(rows, done, hand, canon, snap=f"{_G6_ROOT}/cache/sweep/words_snap.json", hist=f"{_G6_ROOT}/logs/words_ledger.tsv", totals=None):
    """rows: best.tsv dicts; returns the text to append to the progress line; updates the snapshot and the history file"""
    now = int(time.time())
    cur = {}
    for r in rows:
        cur[canon(r["where"])] = row_state(r, classify(r, done, hand, canon))
    db = snap == os.path.join(os.environ.get("G6_ROOT", f"{_G6_ROOT}"), "cache/sweep/words_snap.json")      # else a test's own file

    def oldfile():
        s = json.load(open(snap))
        return dict(s["rows"], **{"": s["t"]})
    try:
        old = statedb.load("words_snap", oldfile) if db else oldfile()
        prev = dict(old)
        t0 = prev.pop("")
    except Exception:
        old, prev, t0 = None, None, now
    led = ledger(prev, cur) if prev is not None else {}
    if db:
        statedb.save("words_snap", dict(cur, **{"": now}), old)     # g6t1423: only the rows that moved (was 1.5 MB each time)
    else:
        ledgers.atomic(snap, json.dumps({"t": now, "rows": cur}).encode())
    try:
        with open(hist, "a") as f:
            f.write("%d\t%s\t%s\n" % (now, "\t".join(str(x) for x in (totals or [])), fmt(led, now - t0).strip()))
    except OSError:
        pass
    return fmt(led, now - t0)
