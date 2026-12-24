"""g6t480: the last compiling draft of every drafter family per function, with its verdict.

bestof.offer() drops every draft that loses to the kept best, so splice.py (hunks between drafts of different drafters)
only ever saw drafts that had once been the best. This store keeps, per (function, family), the last differ/match draft:
one sqlite file, cache/sweep/drafts.db, text + key + origin + status + diffs + words + aligned, deduplicated by key
(one row per function and family; the same text offered again only refreshes its verdict).

Families: m2c (origin m2c), ghidra (origin ghidra), variant (Ghidra option variants: variants, nopflags),
permbest (origin permbest). Hooks: bestof.offer() records every row it is given before judging it against the best;
splice.drafts() reads alts().

  python3 -I tools/g6/draftstore.py backfill     # from best_history.tsv + best_hist/ (no recompiling)
  python3 -I tools/g6/draftstore.py stats
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib
import os
import sqlite3
import sys
import time
from pathlib import Path

G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
DB = G6 / "cache" / "sweep" / "drafts.db"
FAM = {"m2c": "m2c", "ghidra": "ghidra", "variants": "variant", "nopflags": "variant", "permbest": "permbest", "fuzzytwin": "twin", "ladder": "ladder"}


def _con():
    c = sqlite3.connect(str(DB), timeout=60)
    c.execute("create table if not exists d(w text, fam text, key text, origin text, status text, diffs int, "
              "words int, aligned int, t text, text text, primary key(w, fam))")
    # g6t2887: which version of the scorer measured d.aligned: a table of its own, an older tool writes d with exactly ten values
    c.execute("create table if not exists dv(w text, fam text, stamp text, primary key(w, fam))")
    return c


def _stamp(key, al):
    import aligned as m
    return "%d:%s:%s" % (m.VERSION, key, al)


def _ccon():
    """g6t648: family 'cand' = every compiled candidate of a function (words-worse ones too; the families table d keeps
    one per drafter family). One row per (function, text key); offsets = the text hunks (a, b, len(repl)) against the
    best at record time. Shared by combine --offset, splice and the ladder queue."""
    c = _con()
    c.execute("create table if not exists cand(w text, key text, label text, status text, diffs int, aligned int, "
              "offsets text, t text, text text, primary key(w, key))")
    return c


def record_cands(w, base, cands, label="cand"):
    """cands: [(label, status, diffs, aligned, text)] of function W against BASE text; returns the number stored."""
    import json
    c = _ccon()
    t = time.strftime("%Y-%m-%dT%H:%M:%S")
    n = 0
    for lab, st, d, al, text in cands:
        if text is None or st not in ("differ", "match"):
            continue
        a = 0
        m = min(len(base), len(text))
        while a < m and base[a] == text[a]:
            a += 1
        b = 0
        while b < m - a and base[-1 - b] == text[-1 - b]:
            b += 1
        off = json.dumps([a, len(base) - b, len(text) - b - a])
        c.execute("insert or replace into cand values(?,?,?,?,?,?,?,?,?)",
                  (w, hashlib.sha1(text.encode()).hexdigest()[:16], lab or label, st, _int(d) or 0, _int(al), off, t, text))
        n += 1
    c.commit()
    c.close()
    return n


def cand_sets(wheres=None):
    """{where: [(key, label, status, diffs, text)]}: the cand table plus the family table d (m2c, ghidra, variants ...)."""
    if not DB.exists():
        return {}
    c = _ccon()
    out = {}
    for w, key, lab, st, d, text in c.execute("select w, key, label, status, diffs, text from cand"):
        if wheres is None or w in wheres:
            out.setdefault(w, {})[key] = (key, lab, st, d, text)
    for w, key, lab, st, d, text in c.execute("select w, key, origin, status, diffs, text from d where status in ('differ','match')"):
        if wheres is None or w in wheres:
            out.setdefault(w, {}).setdefault(key, (key, lab, st, d, text))
    c.close()
    return {w: list(v.values()) for w, v in out.items()}


def family(origin):
    return FAM.get(origin.split(":")[-1] if origin else "")


def _int(v):
    try:
        return int(v)
    except (TypeError, ValueError):
        return None


def record(rows, origin, aligned=None):
    """rows: (where, status, diffs, size, text[, aligned]); keeps differ/match drafts of a drafter family."""
    fam = family(origin)
    if not fam:
        return 0
    n = 0
    t = time.strftime("%Y-%m-%dT%H:%M:%S")
    c = _con()
    for row in rows:
        where, status, diffs, size, text = row[:5]
        if text is None or status not in ("differ", "match", "match?"):
            continue
        key = hashlib.sha1(text.encode()).hexdigest()[:16]
        al = _int(row[5]) if len(row) > 5 else None
        if aligned:
            al = _int(aligned.get((where, key), al))
        d = _int(diffs) or 0
        if fam == "ladder":     # g6t646: every judged ladder try is stored, but only a better one (words, aligned) replaces the stored alternative
            old = c.execute("select words, aligned, key, (select stamp from dv where dv.w=d.w and dv.fam=d.fam) from d "
                            "where w=? and fam=?", (where, fam)).fetchone()
            if old and old[3] != _stamp(old[2], old[1]):
                old = (old[0], None)        # another version's number is unknown here: words decide
            nw = (d if status == "differ" else 0, al if al is not None else 10 ** 9)
            if old and (old[0] if old[0] is not None else 10 ** 9, old[1] if old[1] is not None else 10 ** 9) <= nw:
                continue
        c.execute("insert or replace into d values(?,?,?,?,?,?,?,?,?,?)",
                  (where, fam, key, origin, status, d, d if status == "differ" else 0, al, t, text))
        c.execute("insert or replace into dv values(?,?,?)", (where, fam, _stamp(key, al)))
        n += 1
    c.commit()
    c.close()
    return n


def alts(wheres=None):
    """{where: [(fam, key, origin, diffs, text)]}"""
    if not DB.exists():
        return {}
    c = _con()
    out = {}
    for w, fam, key, origin, diffs, text in c.execute("select w, fam, key, origin, diffs, text from d where status='differ'"):
        if wheres is None or w in wheres:
            out.setdefault(w, []).append((fam, key, origin, diffs, text))
    c.close()
    return out


def backfill():
    import csv
    import bestof
    sw = DB.parent
    last = {}
    for h in csv.DictReader(open(sw / "best_history.tsv", encoding="utf-8"), delimiter="\t"):
        for p in ("old", "new"):
            f = family(h.get(p + "_origin") or "")
            if f and h.get(p + "_status") in ("differ", "match"):
                last[(h["where"], f)] = (h[p + "_origin"], h[p + "_status"], h[p + "_diffs"], h[p + "_key"])
    B = bestof.table()
    for w, r in B.items():          # the kept best itself
        f = family(r["origin"])
        if f and r["status"] in ("differ", "match"):
            last[(w, f)] = (r["origin"], r["status"], r["diffs"], r["key"])
    c = _con()
    n = miss = 0
    for (w, f), (o, s, d, k) in last.items():
        p = sw / "best_hist" / (k + ".cpp")
        if not p.exists() and w in B and B[w]["key"] == k:
            p = Path(B[w]["path"])
        if not p.exists():
            miss += 1
            continue
        c.execute("insert or ignore into d values(?,?,?,?,?,?,?,?,?,?)",
                  (w, f, k, o, s, _int(d) or 0, _int(d) or 0, bestof.ALIGNED.get((w, k)), "backfill",
                   p.read_text(encoding="utf-8")))
        n += 1
    c.commit()
    c.close()
    print("backfilled", n, "missing text", miss)


def stats():
    c = _con()
    print(c.execute("select fam, count(*), sum(status='differ') from d group by fam").fetchall())
    print("rows with 2+ families:", c.execute("select count(*) from (select w from d where status='differ' group by w "
                                              "having count(*)>=2)").fetchone()[0])
    c.close()


if __name__ == "__main__":
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    {"backfill": backfill, "stats": stats}[sys.argv[1]]()
