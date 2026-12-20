"""argrestore.py (g6t314): restore call arguments a draft dropped, for EVERY callee that reads more than the draft passes.

A draft (m2c / Ghidra / permuter) may call  sub_X();  or  _ZdlPv();  with fewer arguments than the callee takes and
match only on what is left in r0-r3: honesty / the typed prototypes refuse that. The callee's real count is
    max(paramcount.json count, registers r0-r3 the callee's entry can read (landlint_proto.reads_at, CFG dataflow),
        most arguments any bestof draft passes to it (landlint_proto.call_counts))       capped at 4
and argfill recovers each missing value from the game's code at the aligned bl (constant, own parameter, the previous
call's result, a [param,#k] field load, a value another call of the draft passes): what r0-r3 hold, written
explicitly. Named imports (_ZdlPv, _ZdaPv and every extern "C" name in imports.csv) are aligned by their stub /
code.bin address. landlint_proto.delete_args first restores the X(); _ZdlPv(); / if (E) { _ZdlPv(); shapes.

  python3 -I tools/g6/argrestore.py --stats [--status=match,differ] [--limit=N] [WHERE...]
        drafts with short calls / restored (no judging); writes the changed drafts to --out=DIR (where<TAB>path list)
  variants(text) -> [("ar", text)] for combine.py / make-variants --mods argrestore
"""
import csv
import json
import re
import sys
import time
from pathlib import Path

sys.path[:0] = [str(Path(__file__).resolve().parent), str(Path(__file__).resolve().parent.parent)]
import argfill  # noqa: E402
import landlint_proto  # noqa: E402

ROOT = Path(__file__).resolve().parents[2]
G6 = argfill.G6
LABEL = "ar"
ORIGIN = "argrestore"
_C = {}
GUARD = re.compile(r"^([ \t]*if \(([^;{}\n]+?) != 0\) \{[ \t]*\n[ \t]*)(sub_\w+)\(\s*\);", re.M)
# g6t1028: the same guard spelled  if (!(E == 0)) {  / if (E) {  and the callee's first 0-argument call anywhere on the
# block's first line (x = f();  _ZdlPv(f());): 180 of 416 0-argument variadic calls left after argfill
GUARD2 = re.compile(r"^([ \t]*if \((?:!\(([^;{}\n]+?) == 0\)|([^;{}\n]+?) != 0|([^;{}\n]+?))\) \{[ \t]*\n)([^\n]*)$", re.M)


def _pure(e):
    """an expression without calls, assignments or ++/-- (M2C_FIELD is a member-access macro, not a call)"""
    return landlint_proto._droppable(re.sub(r"\bM2C_FIELD\s*\(", "(", e))


def guard2(t, guard):
    """GUARD2: the first 0-argument call of a guard callee on the guarded block's first line gets r0 = the tested E"""
    def sub(m):
        e = (m.group(2) or m.group(3) or m.group(4) or "").strip()
        if not e or not _pure(e) or e.lstrip("!").isdigit() or \
                (m.group(4) and re.search(r"[<=!&|?]|(?<!-)>", e)):     # if (E): a plain value, never a comparison
            return m.group(0)
        line = m.group(5)
        c = re.search(r"(?<![\w:])(\w+)\(\s*\)", line)
        if not c or c.group(1) not in guard:
            return m.group(0)
        return m.group(1) + line[:c.start()] + "%s(%s)" % (c.group(1), e) + line[c.end():]
    return GUARD2.sub(sub, t)
NAMED = re.compile(r'^extern "C" [^\n;{}()]*?\b([A-Za-z_]\w*)\s*\([^;{}()]*\)\s*;', re.M)


def _imports():
    """({(module, name): judged stub address}, {name: (code.bin judged address, main address)})"""
    if "imp" not in _C:
        import config
        by_mod, home = {}, {}
        try:
            with open(ROOT / "config" / config.VERSION / "imports.csv", encoding="utf-8", newline="") as f:
                for r in csv.DictReader(f):
                    if r["tmodule"] != "code.bin" or not r["name"] or r["name"].startswith("sub_"):
                        continue
                    by_mod[(r["module"], r["name"])] = int(r["stub"], 16)
                    home[r["name"]] = (int(r["target"], 16), int(r["main"], 16))
        except OSError:
            pass
        _C["imp"] = (by_mod, home)
    return _C["imp"]


def counts():
    """{callee: most arguments any MATCHING bestof draft passes} (cached per best.tsv mtime): a matching draft sets
    up every register it passes (a differ draft's extra arguments prove nothing)"""
    if "cc" in _C:
        return _C["cc"]
    import bestof
    tsv = bestof.TSV
    cache = G6 / "cache" / "argrestore_counts2.json"
    key = "%d" % tsv.stat().st_mtime_ns
    try:
        d = json.loads(cache.read_text())
        if d.get("key") == key:
            _C["cc"] = d["cc"]
            return _C["cc"]
    except (OSError, ValueError):
        pass
    texts = []
    for r in bestof.table().values():
        if r["status"] != "match":
            continue
        try:
            texts.append(Path(r["path"]).read_text(encoding="utf-8", errors="replace"))
        except OSError:
            pass
    cc = {}
    for t in texts:
        for m in argfill.CALL.finditer(t):
            j = argfill.farfix._close(t, m.end() - 1)
            if j < 0:
                continue
            a = t[m.end():j]
            n = 0 if not a.strip() else len(argfill.farfix._top_split(a))
            line = t[t.rfind("\n", 0, m.start()) + 1:m.start()]
            if "extern" in line or "..." in a:
                continue
            cc[m.group(1)] = max(cc.get(m.group(1), 0), n)
    _C["cc"] = cc
    try:
        cache.write_text(json.dumps({"key": key, "cc": cc}))
    except OSError:
        pass
    return cc


def _need(mod, main, name):
    """arguments callee (mod, main address) takes: paramcount, entry register reads, other drafts' calls; <= 4"""
    e = landlint_proto.paramcount(mod, main)
    if e and e.get("wide"):
        return None
    n = e["count"] if e else 0
    if e and e.get("src") == "matched":
        import abipieces    # g6t1037: + an implicit this the matched head's count leaves out (DWARF side table)
        n += abipieces.receiver("%s:%X" % ("code.bin" if mod in (None, "main") else mod, main))
    if not e:       # reads_at is a may-read bound (an indirect call reads every live register): only without paramcount
        try:
            r = landlint_proto.reads_at(landlint_proto._where(mod, main))
        except Exception:   # noqa: a callee the CFG reader cannot place keeps the other bounds
            r = None
        if r:
            n = max(n, max(r) + 1)
    n = max(n, counts().get(name, 0))
    return min(n, 4)


def restore(text, stats=None):
    """text with every short call's missing arguments written from the game (unchanged when none is proven)"""
    mk = re.search(r"^//! (\S+)", text, re.M)
    if not mk:
        return text
    t = landlint_proto.delete_args(text)
    where = mk.group(1)
    mod = where.rpartition(":")[0] or "code.bin"
    g = argfill.game(where)
    if not g:
        return t
    by_mod, home = _imports()
    ren = {}
    for nm in set(NAMED.findall(t)) | ({"_ZdlPv", "_ZdaPv"} & set(re.findall(r"\b(_Zd[al]Pv)\s*\(", t))):
        if nm.startswith("sub_") or nm not in home:
            continue
        tgt = by_mod.get((mod, nm)) if mod != "code.bin" else home[nm][0]
        if tgt is None:
            continue
        km, ka = argfill._tkey(g, tgt)
        ph = "sub_%s_%08X" % ("main" if km == "code.bin" else km, ka)
        if ph in t:
            continue
        ren[nm] = (ph, home[nm][1])
    for nm, (ph, _) in ren.items():
        t = re.sub(r"\b%s(\s*\()" % re.escape(nm), ph + r"\1", t)
    over, guard, one = {}, set(), set()
    for c in argfill._calls(t, 0):
        name, (cm, ca), args = c[0], c[1], c[4]
        back = [nm for nm, (ph, _) in ren.items() if ph == name]
        if back:
            n = _need("code.bin", ren[back[0]][1], back[0])
        else:
            n = _need(cm, ca, name)
        if n is not None and len(args) < n:
            over["%s:%X" % (cm, ca)] = n
            if not args:
                guard.add(name)
                if n == 1:
                    one.add(name)
    if stats is not None:
        stats["short_callees"] += len(over)
    if over:
        argfill._pcount("code.bin", 0)
        base = argfill._PC["d"]
        d = dict(base)
        for k, n in over.items():
            d[k] = dict(base.get(k) or {}, count=max(n, (base.get(k) or {}).get("count", 0)))
        argfill._PC["d"] = d
        try:
            # g6t1032: partial: the proven leading arguments of a variadic call even when a later one is not provable
            # (111-row local sample: 7 better, 2 kept, -26 words, -1 aligned)
            t = argfill.fill(t, ld=True, stats=stats, zero=True, widen_own=True, fields=True, partial=True)
        except Exception:   # noqa: a draft argfill cannot read keeps its calls
            pass
        finally:
            argfill._PC["d"] = base
    if guard:       # what argfill cannot trace: the first call of  if (E != 0) {  gets r0 = the tested E (judged)
        g0 = t
        t = GUARD.sub(lambda m: "%s%s(%s);" % (m.group(1), m.group(3), m.group(2))
                      if m.group(3) in guard and landlint_proto._droppable(m.group(2)) else m.group(0), t)
        if one:     # g6t1028: one-argument callees only (a variadic call given 1 of 3 arguments is still short)
            t = guard2(t, one)
        if stats is not None:
            stats["guard"] += g0 != t
    for nm, (ph, _) in ren.items():
        t = t.replace(ph, nm)
    return t


def bucket(r):
    d = int(r["diffs"]) if r["status"] == "differ" and str(r["diffs"]).isdigit() else 999
    return "a<=5" if d <= 5 else "b<=20" if d <= 20 else "c<=64" if d <= 64 else "d>64/err"


def variants(text):
    new = restore(text)
    return [(LABEL, new)] if new != text else []


def main():
    import collections
    import bestof
    t0 = time.time()
    st = [a.split("=", 1)[1].split(",") for a in sys.argv if a.startswith("--status=")]
    st = set(st[0]) if st else {"match"}
    lim = [int(a[8:]) for a in sys.argv if a.startswith("--limit=")]
    out = [a[6:] for a in sys.argv if a.startswith("--out=")]
    only = [a for a in sys.argv[1:] if not a.startswith("--")]
    for a in sys.argv:
        if a.startswith("--list="):      # a where per line, first column, header line (argrestore --out's list.tsv)
            only += [ln.split("\t")[0] for ln in Path(a[7:]).read_text().splitlines()[1:] if ln.strip()]
    tab = bestof.table()
    rows = [tab[w] for w in only if w in tab] if only else [r for r in tab.values() if r["status"] in st]
    if "--unlanded" in sys.argv:        # rows not in a matched.csv ledger yet (landlint.listed)
        import landlint
        import match
        have = landlint.listed()
        rows = [r for r in rows if match.canon_where(r["where"]) not in have]
    if lim:
        rows = rows[:lim[0]]
    smp = [int(a[9:]) for a in sys.argv if a.startswith("--sample=")]
    if smp:     # N rows of each diffs bucket, spread evenly over the bucket's rows (sorted by where)
        by = {}
        for r in sorted(rows, key=lambda r: r["where"]):
            by.setdefault(bucket(r), []).append(r)
        rows = [b[i * len(b) // smp[0]] for b in by.values() for i in range(min(smp[0], len(b)))]
    counts()
    t1 = time.time()
    stats = collections.Counter()
    changed = []
    for r in rows:
        try:
            text = Path(r["path"]).read_text(encoding="utf-8", errors="replace")
        except OSError:
            continue
        s0 = stats["short"]
        new = restore(text, stats)
        stats["drafts_short"] += stats["short"] > s0
        if new != text:
            changed.append((r, new))
    if out:
        od = Path(out[0])
        od.mkdir(parents=True, exist_ok=True)
        with open(od / "list.tsv", "w", encoding="utf-8") as f:
            f.write("where\tstatus\tdiffs\tpath\n")
            for r, new in changed:
                p = od / bestof._fname(r["where"])
                p.write_text(new, encoding="utf-8", newline="\n")
                f.write("%s\t%s\t%s\t%s\n" % (r["where"], r["status"], r["diffs"], p))
    if "--judge" in sys.argv and changed:       # both games; the still-matching restored drafts -> DIR/keep/
        tj = time.time()
        got = bestof.judge_pool([(r["where"], re.search(r"^//! \S+ (\S+)", new, re.M).group(1), new)
                                 for r, new in changed], tag="argrestore")
        res, offers = collections.Counter(), []
        mwf = bestof._mw_flagged()      # g6t1059 rule D: a restore of a meaning-wrong kept row is offered farther too (offer bounds it)
        kd = Path(out[0]) / "keep" if out else None
        if kd:
            kd.mkdir(parents=True, exist_ok=True)
        for (r, new), g in zip(changed, got):
            ns = g[1] if g else "unjudged"
            res["%s->%s" % (r["status"], ns)] += 1
            if g and r["status"] == "match" and ns == "match" and kd:
                (kd / bestof._fname(r["where"])).write_text(new, encoding="utf-8", newline="\n")
            elif g and r["status"] != "match":
                b = bucket(r)
                res["%s rows" % b] += 1
                if ns == "match":
                    res["%s match" % b] += 1
                # g6t737: true words (the 64 cap made every row over 64 words look unchanged, so it was never offered)
                if bestof._words(ns, g[2], None) < bestof._words(r["status"], r["diffs"], None):
                    res["%s better" % b] += 1
                    res["%s words_closer" % b] += bestof._words(r["status"], r["diffs"], None) - bestof._words(ns, g[2], None)
                    offers.append(g)
                elif ns in ("differ", "match?") and mwf.get((r["where"], r.get("key"))):
                    res["%s ruleD-offer" % b] += 1
                    offers.append(tuple(g[:5]) + (bestof.ALIGNED.get((g[0], bestof._key(g[4]))),))
        if "--offer" in sys.argv and offers:     # the closer restored drafts become the bestof rows (origin argrestore)
            print("argrestore offer: %d kept of %d" % (bestof.offer(offers, ORIGIN), len(offers)))
        print("argrestore judge: %s (%.1f s)" % (dict(sorted(res.items())), time.time() - tj))
    print("argrestore: %d drafts (%s), %d with short calls, %d changed; %d short calls, %d filled (%d args); "
          "counts %.1f s, restore %.1f s" % (len(rows), ",".join(sorted(st)), stats["drafts_short"], len(changed),
                                             stats["short"], stats["filled"], stats["args"], t1 - t0, time.time() - t1))
    print("  not filled:", {k[4:]: v for k, v in stats.most_common() if k.startswith("why:")})


if __name__ == "__main__":
    main()
