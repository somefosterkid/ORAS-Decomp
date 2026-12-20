"""claims: which worker owns which unit of work (tools/g6/queues.py) or shared file, so 25
workers never edit the same lines. one sqlite file (WAL), $G6_ROOT/queues/claims.sqlite.

  python -I tools/g6/claim.py next ID [battle|field|main]   # take the next free unit, print it
  python -I tools/g6/claim.py nextshare ID                  # the easiest free share of 3-5 functions (tools/g6/shares.py)
  python -I tools/g6/claim.py nextshare ID --tier 1|2|3 [--float]     # the ladder (tools/g6/ladder.py): T1 Haiku shares of 2-3, T2 Sonnet 3-5, T3 Opus groups
  python -I tools/g6/claim.py giveup ID WHERE "reason" [--src FILE [--root DIR]]      # a function you could not match: the next tier gets it, with your reason
  python -I tools/g6/claim.py stats                         # per tier: shares handed, functions handed/matched, give-ups
  python -I tools/g6/claim.py take ID KEY                   # a unit, or file:include/x/Y.h, class:ns::Y
  python -I tools/g6/claim.py release ID KEY|all            # give it back (after your branch is merged)
  python -I tools/g6/claim.py done ID UNIT|SHARE            # finished (a share: its functions count as tried): not handed out again
  python -I tools/g6/claim.py who KEY                       # the owner (exit 1 when free)
  python -I tools/g6/claim.py list [ID]                     # the claims held
  python -I tools/g6/claim.py funcs UNIT [N]                # the unit's queued functions still not in your ledger

exit 1 when a take/next fails (held by someone else, nothing left).
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os as _ws_os, sys as _ws_sys; _ws_sys.path.insert(0, _ws_os.path.dirname(_ws_os.path.abspath(__file__))); from workscope import WORK_CLASSES  # g6t800: one work-scope rule (game + lib-nw)
import csv
import os
import struct
import sqlite3
import sys
import time
from pathlib import Path

R = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
Q = Path(os.environ.get("G6_QUEUES", R / "queues"))
ROOT = Path(__file__).resolve().parent.parent.parent


def db():
    """the claims database; WAL is set once (switching it races under load, so retry)."""
    Q.mkdir(parents=True, exist_ok=True)
    c = sqlite3.connect(Q / "claims.sqlite", timeout=60, isolation_level=None)
    for i in range(600):
        try:
            if c.execute("PRAGMA journal_mode").fetchone()[0] != "wal":
                c.execute("PRAGMA journal_mode=WAL")
            c.execute("CREATE TABLE IF NOT EXISTS claims (key TEXT PRIMARY KEY, worker TEXT, state TEXT, t REAL)")
            # the ladder: kind handed | giveup | tried, tier 0 = a pre-ladder worker (ladder.py --backfill)
            c.execute("CREATE TABLE IF NOT EXISTS attempts (fn TEXT, worker TEXT, tier INTEGER, kind TEXT, reason TEXT, t REAL)")
            c.execute("CREATE INDEX IF NOT EXISTS attempts_fn ON attempts (fn)")
            c.execute("CREATE TABLE IF NOT EXISTS handed (worker TEXT, share TEXT, tier INTEGER, funcs TEXT, t REAL)")
            return c
        except sqlite3.OperationalError:
            time.sleep(0.1)
    raise SystemExit("claims.sqlite stays locked")


def units(queue=None):
    with open(Q / "units.tsv", encoding="utf-8") as f:
        return [r for r in csv.DictReader(f, delimiter="\t") if queue in (None, r["queue"])]


def take(c, worker, key):
    c.execute("BEGIN IMMEDIATE")
    row = c.execute("SELECT worker, state FROM claims WHERE key=?", (key,)).fetchone()
    if row and row[0] != worker:
        c.execute("ROLLBACK")
        print(f"{key}: held by {row[0]} ({row[1]})")
        return False
    c.execute("INSERT OR REPLACE INTO claims VALUES (?, ?, 'open', ?)", (key, worker, time.time()))
    c.execute("COMMIT")
    print(f"{key}: yours")
    return True


def fragments(match, rows):
    """{where: reason} of the queued ARM functions that jump (b, beq...) from their listed body to
    an address past it that is no function start: Ghidra cut one function in two, the listed size
    is shorter than the code that runs on (the judge wants the whole function). a function that
    ends in a tail call to a real function start is no fragment."""
    import functable
    out, images, starts = {}, {}, {}
    for r in rows:
        module, _ = match.split_where(r["where"])
        body = int(r["body"])
        if body < 8 or r["mode"] == "thumb":
            continue
        if module not in images:
            image = images[module] = match.config.Image(module, match.config.VERSION)
            table = functable.table().get(module[:-4] if module.endswith(".cro") else module, {})
            starts[module] = {image.translate(a) for a in table}
        image, known = images[module], starts[module]
        start = int(r["rev2"], 16)
        try:
            words = struct.unpack(f"<{body // 4}I", image.bytes(start, body // 4 * 4))
        except struct.error:
            continue
        for i, w in enumerate(words):
            if (w >> 24) & 0xF != 0xA or w >> 28 == 0xF:
                continue
            imm = w & 0xFFFFFF
            imm = imm - 0x1000000 if imm & 0x800000 else imm
            target = start + i * 4 + 8 + (imm << 2)
            if start + body <= target < start + body + 0x1000 and target not in known:
                out[r["where"]] = f"fragment (branches to {target:08X} past its listed end {start + body:08X}, no function start there)"
                break
    return out


def split_rows(match, rows):
    """the queue files are written once; a start added later (tools/g6/addstart.py, config/<main>/
    starts.d) cuts the row that holds it: that row keeps the bytes up to the new start, the new
    start becomes a row of the same unit (Rev 2 address and size moved along, other fields kept).
    A row already there is left alone, so a regenerated queue is not split twice."""
    import functable
    extra = functable.worker_starts()
    if not extra:
        return rows
    have = {match.split_where(r["where"]) for r in rows}
    out = list(rows)
    for module, starts in extra.items():
        mine = sorted((match.split_where(r["where"])[1], i) for i, r in enumerate(rows)
                      if match.split_where(r["where"])[0] == module and r["mode"] == "arm")
        for at, mode in sorted(starts):
            if mode != "arm" or (module, at) in have:
                continue
            for addr, i in mine:
                r = out[i]
                body = int(r["body"])
                if addr < at < addr + body:
                    cut = at - addr
                    new = dict(r)
                    new["where"] = f"{module}:0x{at:08X}"
                    new["rev2"] = f"{int(r['rev2'], 16) + cut:08X}"
                    new["body"] = str(body - cut)
                    r["body"] = str(cut)
                    out.append(new)
                    have.add((module, at))
                    break
    return out


def ledger_done():
    sys.path.insert(0, str(ROOT / "tools"))
    import match
    done = set()
    for led in (ROOT / "config/as-v1.4/matched.csv", R / "oras/config/as-v1.4/matched.csv"):
        if led.exists():
            for r in csv.DictReader(open(led, encoding="utf-8", newline="")):
                try:
                    done.add(match.split_where(r["where"]))
                except SystemExit:
                    pass
    return match, done


class Shapes:
    """lazy per-function structural flags (fragflags.py) for nextshare; names from functions.csv, words from the image."""
    def __init__(self, match):
        sys.path.insert(0, str(ROOT / "tools"))
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import scope
        import config
        self.match, self.scope, self.config = match, scope, config
        self.rows = {}
        for r in scope.read_csv("functions.csv"):
            if r["kind"] != "stub" and r["main"]:
                self.rows[(r["module"], int(r["main"], 16))] = r
        self.images = {}
        self.memo = {}

    def name(self, w):
        r = self.rows.get(self.match.split_where(w))
        return (r.get("name") or "") if r else ""

    def flags(self, w):
        if w in self.memo:
            return self.memo[w]
        import fragflags
        key = self.match.split_where(w)
        r = self.rows.get(key)
        fl = []
        if r:
            img = self.images.get(key[0])
            if img is None:
                img = self.images[key[0]] = self.config.Image(key[0], self.scope.VER)
            st = int(r["start"], 16)
            raw = img.data[st - img.base: st - img.base + int(r["body"])]
            fl = fragflags.flags(fragflags.words_of(raw), self.name(w))
        self.memo[w] = fl
        return fl


    def vfp_words(self, w):
        """(VFP words, words) of the function body (g6w309: shares of float code that never reach the bigfloat flag)."""
        import fragflags
        key = self.match.split_where(w)
        r = self.rows.get(key)
        if not r:
            return 0, 0
        img = self.images.get(key[0])
        if img is None:
            img = self.images[key[0]] = self.config.Image(key[0], self.scope.VER)
        st = int(r["start"], 16)
        words = fragflags.words_of(img.data[st - img.base: st - img.base + int(r["body"])])
        return sum(1 for x in words if fragflags.is_vfp_insn(x)), len(words)

    def big_frame(self, w, limit=0x200):
        """g6t390: the prologue allocates a frame of >= limit bytes (big struct locals)."""
        import fragflags
        key = self.match.split_where(w)
        r = self.rows.get(key)
        if not r:
            return False
        img = self.images.get(key[0])
        if img is None:
            img = self.images[key[0]] = self.config.Image(key[0], self.scope.VER)
        st = int(r["start"], 16)
        for x in fragflags.words_of(img.data[st - img.base: st - img.base + min(int(r["body"]), 48)]):
            if x & 0xFFFFF000 == 0xE24DD000:
                v, rot = x & 0xFF, (x >> 8 & 0xF) * 2
                return ((v >> rot | v << (32 - rot)) & 0xFFFFFFFF if rot else v) >= limit
        return False

    def floaty(self, ws):
        """a float-pool share: half of its functions are bigfloat, or VFP words are >= 15% of the share's code."""
        if sum(1 for w in ws if "bigfloat" in self.flags(w)) * 2 >= len(ws):
            return True
        vn = [self.vfp_words(w) for w in ws]
        v, n = sum(a for a, _ in vn), sum(b for _, b in vn)
        return n >= 100 and v * 100 >= n * 15


def hopeless(ws, best, limit=30):
    """g6t247: every function of the share has a best draft (bestof) more than limit words off: a hand rewrite
    job, not a tier 1-2 share."""
    rows = [best.get(w) for w in ws]
    return bool(rows) and all(r and r["status"] != "match" and int(r["diffs"] or 0) > limit for r in rows)


def by_diff(ws, best):
    """g6t268: a share's functions smallest best-draft diff first (no draft = last), stable otherwise."""
    def key(w):
        r = best.get(w)
        return int(r["diffs"] or 0) if r and r.get("status") != "match" and r.get("diffs") not in (None, "") else (0 if r and r.get("status") == "match" else 10 ** 6)
    return sorted(ws, key=key)


def vec_dominated(ws, best):
    """g6t247: at least half of the share's functions have a best draft built on the array constructor helpers
    (__aeabi_vec_ctor / vec_new ...: the runtime's own loops, a different job)."""
    n = 0
    for w in ws:
        r = best.get(w)
        try:
            t = Path(r["path"]).read_text(encoding="utf-8", errors="replace") if r else ""
        except OSError:
            t = ""
        n += any(x in t for x in ("vec_ctor", "vec_new", "vec_dtor", "vec_delete", "vec_cctor"))
    return n * 2 >= max(1, len(ws))


def fn_cost(w, best, shp):
    """g6t390: how far a function is from a match, for handing out closest first: best draft diffs (words), a function
    with no draft 40, > 50 words off 100; float-stack-argument functions and big struct frames (sub sp >= 0x200) +100."""
    r = best.get(w)
    if r and r.get("status") == "match":
        return 0.0
    try:
        d = int(r["diffs"]) if r and r.get("diffs") not in (None, "") else 40
    except ValueError:
        d = 40
    try:
        al = int(r.get("aligned") or 0) if r else 0
    except ValueError:
        al = 0
    cost = (100 if d > 50 else d) - min(al, 500) / 1000.0
    if "floatstack" in shp.flags(w) or shp.big_frame(w):
        cost += 100
    return cost


def share_cost(ws, best, shp):
    return sum(fn_cost(w, best, shp) for w in ws) / max(1, len(ws))


NOT_GAME = ("online", "online-touch", "sdk", "sdk-svc", "sdk-ipc", "thumb-runtime")


def out_of_scope():
    """g6t310: canonical wheres config/scope.tsv classes as online / online-touch / SDK (tools/g6/scope.py). A share
    file older than the scope table must not hand them out (g6w335 got NEX code), so nextshare drops them."""
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import scope
    p = ROOT / "config" / "scope.tsv"
    if not p.exists():
        return set()
    with open(p, encoding="utf-8", newline="") as f:
        return {scope.canon(r["where"]) for r in csv.DictReader(f, delimiter="\t") if r["class"] not in WORK_CLASSES}   # g6t800: workscope (veneer/fragment/pawn too)


def nextshare_tier(c, worker, tier, float_pool=False):
    """a free share of the ladder tier (queues/shares_tN.tsv, tools/g6/ladder.py); functions a worker of this tier or
    a higher one already gave up are left out; what a lower tier gave up comes with its reasons."""
    p = Q / f"shares_t{tier}.tsv"
    if not p.exists():
        print(f"no {p.name}: run python -I tools/g6/shares.py")
        return 1
    with open(p, encoding="utf-8") as f:
        shares = list(csv.DictReader(f, delimiter="\t"))
    match, done = ledger_done()
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import shapetag
    import ladder
    stuck = shapetag.read_queues(Q)
    c.execute("BEGIN IMMEDIATE")
    held_open = {k for (k,) in c.execute("SELECT key FROM claims WHERE state='open'")}
    held_done = {k for (k,) in c.execute("SELECT key FROM claims WHERE state='done'")}
    top = {}                                    # where -> highest tier that gave it up
    reasons = {}
    for fn, t, r, wk in c.execute("SELECT fn, tier, reason, worker FROM attempts WHERE kind='giveup' ORDER BY t"):
        top[fn] = max(top.get(fn, -1), t)
        reasons.setdefault(fn, []).append((t, wk, r))
    tried = {fn for (fn,) in c.execute("SELECT fn FROM attempts WHERE kind='tried' AND tier>=?", (tier,))}
    shp = Shapes(match)
    import bestof
    best = bestof.table()
    import scope
    oos = out_of_scope()

    def dtor_heavy(sh):                      # g6w191: shares that are mostly destructor chains come last
        names = [shp.name(w) for w in sh["wheres"].split(",")]
        return sum(1 for n in names if n.endswith(("D0Ev", "D1Ev", "D2Ev"))) * 2 >= max(1, len(names))
    shares = sorted(shares, key=lambda sh: (dtor_heavy(sh), share_cost(sh["wheres"].split(","), best, shp) if tier < 3 else 0))  # g6t390: closest first; stable
    skipped = []
    for sh in shares:
        ws = [w for w in sh["wheres"].split(",") if match.split_where(w) not in done and shapetag.canon(w) not in stuck
              and scope.canon(w) not in oos]
        ws = [w for w in ws if top.get(w, -1) < max(tier, 1) or (tier == 3 and top.get(w, -1) < 3)]
        ws = [w for w in ws if w not in tried]
        bad = {w: [f for f in shp.flags(w) if f in ("fragment", "nopstart") or f.startswith("swallow")] for w in ws}
        skipped = [(w, f) for w, f in bad.items() if f]
        ws = [w for w in ws if not any(f in ("fragment", "nopstart") for f in bad[w])]
        if tier > 1:
            ws = [w for w in ws if "func:" + w not in held_open]
        else:
            ws = [w for w in ws if "func:" + w not in held_open and "func:" + w not in held_done]
        if len(ws) < min(2, int(sh["funcs"])) or sh["share"] in held_open:
            continue
        # g6t237: shares of mostly large float functions (vpush d8+, vstm/vldm on sp) make tier 1-2 workers quit early:
        # they leave the normal queue and come out only with --float (the float pool)
        floaty = shp.floaty(ws)
        if floaty != float_pool and tier < 3:
            continue
        if tier < 3 and not float_pool and (hopeless(ws, best) or vec_dominated(ws, best)):
            continue                         # g6t247: all best drafts > 30 words off, or array-constructor shares
        ws = by_diff(ws, best)
        now = time.time()
        keys = [sh["share"], f"shareunit:{sh['unit']}:{ws[0]}"] + ["func:" + w for w in ws]
        if any(k in held_open for k in keys):
            continue
        c.executemany("INSERT OR REPLACE INTO claims VALUES (?, ?, 'open', ?)", [(k, worker, now) for k in keys])
        c.execute("INSERT INTO handed VALUES (?, ?, ?, ?, ?)", (worker, sh["share"], tier, ",".join(ws), now))
        c.executemany("INSERT INTO attempts VALUES (?, ?, ?, 'handed', '', ?)", [(w, worker, tier, now) for w in ws])
        c.execute("COMMIT")
        print(f"{sh['share']}\t{sh['unit']}\t{len(ws)} functions\t{sh['bytes']} B\tscore {sh['score']}\ttier {tier} ({ladder.MODEL[tier]})\t{sh['why']}")
        for w, f in skipped:
            if not any(x in ("fragment", "nopstart") for x in f):
                continue
            print(f"  SKIPPED {w}: {'/'.join(f)} (no prologue / nop-split start: addstart.py it or leave it)")
        for w in ws:
            tr = reasons.get(w, [])
            fl = [f for f in bad[w] if f.startswith("swallow")] + [f for f in ("dtor", "floatstack", "lockclass") if f in shp.flags(w)]
            note = ""
            if fl:
                note = "   [" + " ".join(fl) + ": " + ("size runs into the next function, addstart.py" if any(f.startswith("swallow") for f in fl) else ("softfp float arguments on the stack: unmodelled" if "floatstack" in fl else "NEX/lock class unmodelled" if "lockclass" in fl else "destructor chain")) + "]"
            print("  " + w + note + "".join(f"\n    tried by {ladder.MODEL.get(t, t)} {wk}: {r}" for t, wk, r in tr[-2:]))
        print(f"context: python3 -I tools/g6/ctxpack.py {ws[0]}")
        print(f'a function you cannot match: python3 -I tools/g6/claim.py giveup {worker} WHERE "reason"')
        return 0
    c.execute("ROLLBACK")
    print(f"no free share in tier {tier}")
    return 1


def stats(c):
    """per tier: shares handed, functions handed, matched since (by the tier that was the last to get it), give-ups."""
    sys.path.insert(0, str(Path(__file__).resolve().parent))
    import ladder
    match, done = ledger_done()
    sh, fh, last = {}, {}, {}
    for w, share, tier, funcs, t in c.execute("SELECT worker, share, tier, funcs, t FROM handed ORDER BY t"):
        sh[tier] = sh.get(tier, 0) + 1
        fl = [x for x in funcs.split(",") if x]
        fh[tier] = fh.get(tier, 0) + len(fl)
        for x in fl:
            last[x] = tier
    matched, gave, gf = {}, {}, {}
    for x, tier in last.items():
        try:
            if match.split_where(x) in done:
                matched[tier] = matched.get(tier, 0) + 1
        except SystemExit:
            pass
    for fn, tier in c.execute("SELECT fn, tier FROM attempts WHERE kind='giveup'"):
        gave[tier] = gave.get(tier, 0) + 1
    print("tier\tmodel\tshares\tfunctions handed\tmatched\tgive-ups\tmatched/handed")
    for t in sorted(set(sh) | set(gave)):
        print(f"{t}\t{ladder.MODEL.get(t, t)}\t{sh.get(t, 0)}\t{fh.get(t, 0)}\t{matched.get(t, 0)}\t{gave.get(t, 0)}\t"
              + (f"{matched.get(t, 0) / fh[t]:.2f}" if fh.get(t) else "-"))
    open_n = c.execute("SELECT COUNT(*) FROM claims WHERE state='open' AND key LIKE 'share:%'").fetchone()[0]
    print(f"open shares: {open_n}; tier 0 = give-ups imported from NEXT.txt (pre-ladder)")


def main():
    a = sys.argv[1:]
    if not a or a[0] not in ("next", "nextshare", "take", "release", "done", "who", "list", "funcs", "giveup", "stats"):
        raise SystemExit(__doc__)
    cmd, c = a[0], db()
    if cmd == "next":
        worker, queue = a[1], (a[2] if len(a) > 2 else None)
        c.execute("BEGIN IMMEDIATE")
        held = {k for (k,) in c.execute("SELECT key FROM claims")}
        # a unit with a share claimed in it belongs to the share's worker until released
        held |= {k.split(":", 2)[1] for k in held if k.startswith("shareunit:")}
        free = [u for u in units(queue) if u["unit"] not in held]
        if not free:
            c.execute("ROLLBACK")
            print("nothing left" + (f" in {queue}" if queue else ""))
            return 1
        u = free[0]
        c.execute("INSERT INTO claims VALUES (?, ?, 'open', ?)", (u["unit"], worker, time.time()))
        c.execute("COMMIT")
        print(f"{u['unit']}\t{u['queue']}\t{u['funcs']} functions\t{u['bytes']} B\t{u['first']}-{u['last']}")
        return 0
    if cmd == "stats":
        stats(c)
        return 0
    if cmd == "giveup":
        if len(a) < 4:
            raise SystemExit(__doc__)
        src = ""
        if "--src" in a:                        # g6t139: the attempt itself is offered to bestof (judged on both games)
            i = a.index("--src")
            src = a[i + 1]
            a = a[:i] + a[i + 2:]
        root = ""                                # g6t190: the worktree whose headers the draft uses (default: where claim.py runs)
        if "--root" in a:
            i = a.index("--root")
            root = a[i + 1]
            a = a[:i] + a[i + 2:]
        worker, where, reason = a[1], a[2], " ".join(a[3:])
        sys.path.insert(0, str(Path(__file__).resolve().parent))    # g6t310: before bestof (ModuleNotFoundError under -I)
        if src and not root:                     # g6w306/g6t294: the tree whose WORKING include/ has every header the draft names
            import bestof
            root = bestof.draft_root(src, worker)
        import ladder
        w = ladder.where_of(*ladder.canon(where))
        row = c.execute("SELECT tier FROM handed WHERE worker=? ORDER BY t DESC LIMIT 1", (worker,)).fetchone()
        tier = row[0] if row else 2             # a worker not handed by tier: counts as a Sonnet
        c.execute("INSERT INTO attempts VALUES (?, ?, ?, 'giveup', ?, ?)", (w, worker, tier, reason[:300], time.time()))
        print(f"giveup: {w} at tier {tier} ({ladder.MODEL.get(tier, tier)}): {reason}")
        if src:
            import bestof
            k, n = bestof.offer_giveup(w, src, root=root)
            wt = f"{_G6_ROOT}/wt-" + worker          # g6t386: not judged: retry with the worker's own worktree headers
            if not n and Path(wt).is_dir() and Path(wt).resolve() != Path(root or ".").resolve():
                print(f"giveup --src: retrying under the worker's worktree {wt} (headers there)")
                k, n = bestof.offer_giveup(w, src, root=wt)
            if not n:
                print(f"giveup --src: WARNING nothing judged; the attempt is recorded but NOT offered (pass --root DIR of the tree holding the draft's headers)")
            print(f"giveup --src {src}: {n} judged, {k} kept by bestof")
        return 0
    if cmd == "nextshare" and "--tier" in a:
        return nextshare_tier(c, a[1], int(a[a.index("--tier") + 1]), "--float" in a)
    if cmd == "nextshare":
        worker = a[1]
        with open(Q / "shares.tsv", encoding="utf-8") as f:
            shares = list(csv.DictReader(f, delimiter="\t"))
        sys.path.insert(0, str(ROOT / "tools"))
        import match
        done = set()
        for led in (ROOT / "config/as-v1.4/matched.csv", R / "oras/config/as-v1.4/matched.csv"):
            if led.exists():
                for r in csv.DictReader(open(led, encoding="utf-8", newline="")):
                    try:
                        done.add(match.split_where(r["where"]))
                    except SystemExit:
                        pass
        sys.path.insert(0, str(Path(__file__).resolve().parent))
        import shapetag
        stuck = shapetag.read_queues(Q)        # unsolved shapes (tools/g6/shapetag.py): not handed out
        c.execute("BEGIN IMMEDIATE")
        held = {k for (k,) in c.execute("SELECT key FROM claims")}
        shp = Shapes(match)
        import bestof
        best = bestof.table()
        import scope
        oos = out_of_scope()

        def floaty(ws):
            return shp.floaty(ws)

        def dtor_heavy(sh):                  # g6w191: mostly destructor chains come last
            names = [shp.name(w) for w in sh["wheres"].split(",")]
            return sum(1 for n in names if n.endswith(("D0Ev", "D1Ev", "D2Ev"))) * 2 >= max(1, len(names))
        shares = sorted(shares, key=lambda sh: (dtor_heavy(sh), share_cost(sh["wheres"].split(","), best, shp)))  # g6t390: closest first
        for sh in shares:
            ws = sh["wheres"].split(",")
            if sh["share"] not in held and all(match.split_where(w) in done for w in ws):
                # every function already in the ledger: mark the share done, never hand it out
                c.execute("INSERT INTO claims VALUES (?, 'ledger', 'done', ?)", (sh["share"], time.time()))
                held.add(sh["share"])
                continue
            if sh["share"] in held or sh["unit"] in held:
                continue
            ws = [w for w in ws if match.split_where(w) not in done]
            ws = [w for w in ws if shapetag.canon(w) not in stuck and scope.canon(w) not in oos]
            bad = {w: shp.flags(w) for w in ws}
            skipped = [(w, f) for w, f in bad.items() if "fragment" in f or "nopstart" in f]
            ws = [w for w in ws if w not in dict(skipped)]
            if not ws or any("func:" + w in held for w in ws):
                continue
            if "--float" in a:               # g6t247: the plain command filters like tiers 1-2: float pool only with --float
                if not floaty(ws):
                    continue
            elif floaty(ws) or hopeless(ws, best) or vec_dominated(ws, best):
                continue
            ws = by_diff(ws, best)
            now = time.time()
            keys = [sh["share"], f"shareunit:{sh['unit']}:{ws[0]}"] + ["func:" + w for w in ws]
            if any(k in held for k in keys):
                continue
            c.executemany("INSERT INTO claims VALUES (?, ?, 'open', ?)", [(k, worker, now) for k in keys])
            c.execute("COMMIT")
            print(f"{sh['share']}\t{sh['unit']}\t{len(ws)} functions\t{sh['bytes']} B\tscore {sh['score']}\t{sh['why']}")
            for w, f in skipped:
                print(f"  SKIPPED {w}: {'/'.join(f)} (no prologue / nop-split start: addstart.py it or leave it)")
            for w in ws:
                fl = [f for f in bad[w] if f.startswith("swallow") or f in ("dtor", "floatstack", "lockclass")]
                print("  " + w + (f"   [{' '.join(fl)}]" if fl else ""))
            print(f"context: python3 -I tools/g6/ctxpack.py {ws[0]}")
            return 0
        c.execute("ROLLBACK")
        print("no free share")
        return 1
    if cmd == "take":
        return 0 if take(c, a[1], a[2]) else 1
    if cmd in ("release", "done"):
        worker, key = a[1], a[2]
        if cmd == "release":
            q = "DELETE FROM claims WHERE worker=?" + ("" if key == "all" else " AND key=?")
            n = c.execute(q + " AND state='open'", (worker,) if key == "all" else (worker, key)).rowcount
        else:
            n = c.execute("UPDATE claims SET state='done', t=? WHERE worker=? AND key=?", (time.time(), worker, key)).rowcount
            if key.startswith("share:"):
                # a share: every function of it was tried (matched, or given up with giveup)
                row = c.execute("SELECT tier, funcs FROM handed WHERE worker=? AND share=? ORDER BY t DESC LIMIT 1", (worker, key)).fetchone()
                if row:
                    now = time.time()
                    for w in row[1].split(","):
                        c.execute("UPDATE claims SET state='done', t=? WHERE worker=? AND key=?", (now, worker, "func:" + w))
                        c.execute("INSERT INTO attempts VALUES (?, ?, ?, 'tried', '', ?)", (w, worker, row[0], now))
        print(f"{cmd}: {n} claim(s)")
        return 0 if n else 1
    if cmd == "who":
        row = c.execute("SELECT worker, state FROM claims WHERE key=?", (a[1],)).fetchone()
        print(f"{a[1]}: {row[0]} ({row[1]})" if row else f"{a[1]}: free")
        return 0 if row else 1
    if cmd == "list":
        q = "SELECT key, worker, state, t FROM claims" + (" WHERE worker=?" if len(a) > 1 else "") + " ORDER BY worker, t"
        for k, w, s, t in c.execute(q, a[1:2]):
            print(f"{w}\t{s}\t{k}\t{time.strftime('%m-%d %H:%M', time.localtime(t))}")
        return 0
    if cmd == "funcs":
        unit, n = a[1], int(a[2]) if len(a) > 2 else 40
        mod = unit.partition("@")[0]
        u = [x for x in units() if x["unit"] == unit]
        if not u:
            raise SystemExit(f"no unit {unit}")
        t0 = time.time()
        sys.path.insert(0, str(ROOT / "tools"))
        import match
        # what is done: the v1.4 ledger of this worktree and of the main repo (merged work of the
        # others), and what matches on the judged version (carried rows): addresses compared as
        # (module, address), whatever spelling the rows use (0x.., code.bin:0x.., f_/sub_ names)
        done = set()
        for led in (ROOT / "config/as-v1.4/matched.csv", R / "oras/config/as-v1.4/matched.csv",
                    ROOT / "config" / match.config.VERSION / "matched.csv"):
            if led.exists():
                for r in csv.DictReader(open(led, encoding="utf-8", newline="")):
                    try:
                        done.add(match.split_where(r["where"]))
                    except SystemExit:
                        pass
        with open(Q / f"{u[0]['queue']}.tsv", encoding="utf-8") as f:
            rows = [r for r in csv.DictReader(f, delimiter="\t") if r["unit"] == unit]
        rows = split_rows(match, rows)
        before = len(rows)
        rows = [r for r in rows if match.split_where(r["where"]) not in done]
        flags = fragments(match, rows)
        listed = [r["where"] for r in rows]
        for r in rows:
            r["flag"] = flags.get(r["where"], "")
        print(f"{unit} ({mod}): {len(rows)} left ({before - len(rows)} already in a ledger), "
              f"{sum(1 for r in rows if r['flag'])} flagged fragment; {time.time() - t0:.2f} s")
        for r in rows[:n]:
            print("\t".join(r[k] for k in ("where", "body", "mode", "class", "name", "status")) + (f"\t{r['flag']}" if r["flag"] else ""))
        return 0


if __name__ == "__main__":
    sys.exit(main() or 0)
