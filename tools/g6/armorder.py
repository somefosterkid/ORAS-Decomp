#!/usr/bin/env python3
"""Order of the arms: case groups, if/else, early returns and ?: of kept drafts, tried exhaustively.

structsearch proposes a case order only when its layout forecast finds one, and only on rows of
100 aligned and more; here every order is compiled (at most --cap per function) and judged by
aligned distance.  The meaning guard is asked for every accepted step; the offer goes through bestof.

  armorder.py pack OUT.json [WHERE|WHERE=FILE..] [--rows F] [--min 1]
  armorder.py run  OUT.json OUTDIR [--jobs 8]
  armorder.py offer OUTDIR [--jobs 4]
  armorder.py count OUT.json            rows with each arm shape (no compiles)
"""
import argparse, collections, itertools, json, multiprocessing, os, sys, tempfile, time
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import structsearch as SS          # noqa: E402

ORIGIN = "armorder"
PASS_VERSION = 1       # passrecord.py reads this line
STOP = {"(", "[", "{", "}", ";", ",", "=", "+=", "-=", "*=", "/=", "%=", "|=", "&=", "^=", "<<=", ">>=",
        "return", "?", ":"}


def ternary(S, q):
    """(cond start, ':' index, end) of the ?: at token q, or None"""
    s, a, depth = S.s, q, 0
    while a > 0:
        t = s[a - 1]
        if t in (")", "]"):
            depth += 1
        elif depth and t in ("(", "["):
            depth -= 1
        elif not depth and t in STOP:
            break
        a -= 1
    depth = nest = 0
    colon = None
    i = q + 1
    while i < len(s):
        t = s[i]
        if t in ("(", "["):
            depth += 1
        elif t in (")", "]") and depth:
            depth -= 1
        elif not depth and colon is None:
            if t == "?":
                nest += 1
            elif t == ":" and nest:
                nest -= 1
            elif t == ":":
                colon = i
            elif t in (";", "{", "}"):
                return None
        elif not depth and t in (")", "]", ";", ",", "}", ":"):
            break
        i += 1
    if colon is None or a >= q or i <= colon + 1:
        return None
    return a, colon, i


def moves(S):
    """[(shape, Move)]: single changes of arm order, most frequent gainers first"""
    import structmoves as M
    from srctree import Move
    out = [("ifelse", m) for m in M.swap(S) if m]
    for sw in S.stmts:
        if sw.kind != "switch":
            continue
        gr = M.groups(S, sw)
        n = len(gr)
        if n < 2:
            continue
        ident = tuple(range(n))
        if n <= 4:
            perms = list(itertools.permutations(ident))
        else:
            perms = [ident[::-1]]
            for i in range(n):
                rest = ident[:i] + ident[i + 1:]
                perms += [(i,) + rest, rest + (i,)]
                if i + 1 < n:
                    perms.append(ident[:i] + (i + 1, i) + ident[i + 2:])
        for p in dict.fromkeys(perms):
            if p != ident:
                out.append(("cases", M.recase(S, sw, gr, list(p))))
    for st in S.stmts:
        if st.kind != "if" or st.up is None or not st.lists:
            continue
        li, then = st.up, st.lists[0]
        rest = li.items[st.i + 1:]
        if not rest or not then.items or any(x.kind == "label" for x in rest):
            continue
        last, end = then.items[-1], rest[-1]
        if S.s[last.a] != "return" or S.s[end.a] != "return":
            continue
        out.append(("earlyret", Move("swap", [(st.a, end.b, "if (%s) { %s\n}\n%s" % (
            S.neg(st.cond), S.inner(li, st.i + 1), S.inner(then)))])))
    for q, t in enumerate(S.s):
        if t != "?":
            continue
        r = ternary(S, q)
        if r:
            a, c, e = r
            out.append(("ternary", Move("swap", [(a, e, "%s ? %s : %s" % (
                S.neg((a, q)), S.text(c + 1, e), S.text(q + 1, c)))])))
    return out


def key(S, mv):
    return "\0".join(S.text(a, b) + "\1" + n for a, b, n in mv.edits)


def search(row, cap):
    import srctree
    first = row.judge([srctree.Src("\n".join(row.fn.body), row.params).pretty()])[0]
    if first is None:
        return dict(where=row.where, error=row.J.err or "does not compile")
    st, spent, dead, steps, refused = first, 0, set(), [], []
    while spent < cap:
        todo = []
        for shape, mv in moves(st.S):
            k = key(st.S, mv)
            if k in dead or len(todo) + spent >= cap:
                continue
            body = row.compose(st, [mv])
            if body:
                todo.append((shape, k, body))
        if not todo:
            break
        spent += len(todo)
        got = []
        for (shape, k, _), new in zip(todo, row.judge([b for _, _, b in todo])):
            if new is None or new.D >= st.D:
                dead.add(k)
            else:
                got.append((new.D, len(got), shape, k, new))
        for D, _, shape, k, new in sorted(got):
            why = row.guard(new)
            if why:
                refused.append([shape, "; ".join(why)[:200]])
                dead.add(k)
                continue
            steps.append([shape, st.D - D])
            st = new
            dead.add(k)         # the same swap again would undo it
            break
        else:
            break
    out = dict(where=row.where, start=first.D, end=st.D, tries=spent, steps=steps, refused=refused)
    if st.D < first.D:
        out["text"] = row.whole(st.body)
    return out


def shapes(item):
    """Counter of the arm shapes of one draft (no compile)"""
    import srctree, twinforms
    fn = twinforms.Func(item["text"], item["sym"])
    S = srctree.Src("\n".join(fn.body))
    return collections.Counter(s for s, _ in moves(S))


def one(job):
    item, a = job
    try:
        os.nice(19 - os.nice(0))
    except OSError:
        pass
    sys.setrecursionlimit(5000)
    try:
        if not shapes(item):
            return dict(where=item["where"], none=True)
        with tempfile.TemporaryDirectory(dir="/dev/shm", prefix="armorder-") as ram:
            row = SS.Row(item, a, ram)
            return search(row, a.cap)
    except (Exception, SystemExit) as e:        # noqa: one broken draft must not end the pass
        return dict(where=item["where"], error=repr(e)[:300])


def pack(a):
    import bestof, match
    from workscope import in_work_scope
    given = dict(w.split("=", 1) for w in a.where if "=" in w)      # g6t1951: WHERE=FILE packs that draft (as structsearch)
    want = {w.split("=", 1)[0] for w in a.where} | (set(Path(a.rows).read_text().split()) if a.rows else set())
    out = []
    for w, r in bestof.table().items():
        al = r.get("aligned") or ""
        if want and w not in want or w not in given and (r["status"] != "differ" or not al.isdigit()):
            continue
        if not want and not (int(al) >= a.min and in_work_scope(w)):
            continue
        try:
            path = given.get(w) or r["path"]
            text = Path(path).read_text(encoding="utf-8", errors="replace")
            if not any(x in text for x in ("switch", "else", "?", "return")):
                continue
            sym = match.marker_symbol(path, w)
        except OSError:
            continue
        if sym:
            out.append(dict(where=w, sym=sym, aligned=int(al) if al.isdigit() else 1 << 20, text=text, row={k: r[k] for k in r if isinstance(k, str)}))
    Path(a.out).write_text(json.dumps(out))
    print("pack: %d rows, aligned %d" % (len(out), sum(r["aligned"] for r in out)))


def count(a):
    n, rows, bad = collections.Counter(), collections.Counter(), 0
    for i in json.loads(Path(a.pack).read_text()):
        try:
            c = shapes(i)
        except Exception:       # noqa
            bad += 1
            continue
        n.update(c)
        rows.update(dict.fromkeys(c, 1))
        if c:
            rows["any"] += 1
    print("rows by shape:", dict(rows), "variants:", dict(n), "unparsed:", bad)


def run(a):
    items = json.loads(Path(a.pack).read_text())
    out = Path(a.outdir)
    out.mkdir(parents=True, exist_ok=True)
    t0, stat, tot = time.time(), collections.defaultdict(lambda: [0, 0]), collections.Counter()
    with multiprocessing.get_context("fork").Pool(a.jobs, maxtasksperchild=20) as pool, \
            open(out / "rows.jsonl", "w", encoding="utf-8") as f:
        for r in pool.imap_unordered(one, [(i, a) for i in items], chunksize=1):
            t = r.pop("text", None)
            if t:
                (out / (r["where"].replace(":", "_") + ".cpp")).write_text(t, encoding="utf-8")
            f.write(json.dumps(r) + "\n")
            tot["rows"] += 1
            tot["error"] += "error" in r
            tot["none"] += "none" in r
            tot["tries"] += r.get("tries", 0)
            tot["refused"] += len(r.get("refused", ()))
            if r.get("end", 0) < r.get("start", 0):
                tot["closer"] += 1
                tot["gain"] += r["start"] - r["end"]
                for s, g in r["steps"]:
                    stat[s][0] += 1
                    stat[s][1] += g
    print(dict(tot), "wall %.0f s" % (time.time() - t0))
    print("steps by shape [count, aligned gained]:", dict(stat))


def offer(a):
    import bestof, match, passrecord
    out = Path(a.outdir)
    items = []
    for p in sorted(out.glob("*.cpp")):
        w = p.stem.replace("_", ":", 1) if not p.stem.startswith("0x") else p.stem
        items.append((w, match.marker_symbol(str(p), w), p.read_text(encoding="utf-8")))
    names = [w for w, _, _ in items]
    before = {w: dict(r) for w, r in bestof.table().items() if w in names}
    res = bestof.judge_pool(items, ORIGIN, workers=a.jobs)
    bestof.offer([r for r in res if r], ORIGIN)
    done = [json.loads(l) for l in (out / "rows.jsonl").read_text().splitlines()]
    tab = bestof.table()
    passrecord.add([tab[r["where"]] for r in done if r["where"] in tab and "error" not in r], ORIGIN)
    after = bestof.table()
    num = lambda r, c: int(r[c]) if (r.get(c) or "").isdigit() else 0
    moved = [w for w in names if w in before and after[w].get("key") != before[w].get("key")]
    print("offered %d kept %d aligned %+d words %+d matches %d" % (
        len(items), len(moved), sum(num(after[w], "aligned") - num(before[w], "aligned") for w in moved),
        sum(num(after[w], "diffs") - num(before[w], "diffs") for w in moved),
        sum(after[w]["status"] == "match" for w in moved)))
    print("not kept:", " ".join(w for w in names if w not in moved)[:600])
    print("reasons:", dict(bestof.REASONS))


def main():
    ap = argparse.ArgumentParser(description=__doc__, formatter_class=argparse.RawDescriptionHelpFormatter)
    sp = ap.add_subparsers(dest="cmd", required=True)
    p = sp.add_parser("pack")
    p.add_argument("out")
    p.add_argument("where", nargs="*")
    p.add_argument("--rows")
    p.add_argument("--min", type=int, default=1)
    c = sp.add_parser("count")
    c.add_argument("pack")
    r = sp.add_parser("run")
    r.add_argument("pack")
    r.add_argument("outdir")
    r.add_argument("--jobs", type=int, default=8)
    r.add_argument("--cap", type=int, default=60, help="most variants per function")
    o = sp.add_parser("offer")
    o.add_argument("outdir")
    o.add_argument("--jobs", type=int, default=4)
    a = ap.parse_args()
    dict(pack=pack, count=count, run=run, offer=offer)[a.cmd](a)


if __name__ == "__main__":
    main()
