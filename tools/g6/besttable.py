"""besttable.py (g6t1417): the score table (cache/sweep/best.tsv, one row per function) kept in a small database.

Before: every accepted draft rewrote the whole 3.1 MB table on disk for one changed row. Now
  cache/sweep/best.db      SQLite, WAL: the only truth. One changed row = one 1 KB page appended to best.db-wal.
  cache/sweep/best.tsv     a link to /dev/shm/g6best/best.tsv: the same text table as ever for the ~360 files that read it.
  cache/sweep/best.lock    a link to /dev/shm/g6best/best.lock: the same lock as ever. After a reboot its folder is gone, so
                           an OLD tool (a worktree branched before this file) cannot take the lock and stops before it
                           reads a missing table as an empty one; ensure() (bestof's import) rebuilds both.
The switch is the presence of best.db: without it nothing here is used (test folders).

Rules of the module
  - every write runs under best.lock (the caller's, as before); write() stores only the rows that differ.
  - RAM file "state": emptied before the commit, the stat signatures of best.tsv + best.db + best.db-wal after the renewal.
    A process killed in between leaves it empty ("dirty"): table() then reads the database, the next writer renews the copy.
  - an old tool replaces the link by its own complete file (os.replace). That file was made under best.lock from the copy in
    RAM, so file minus copy = exactly its changes: they are stored in the database and the link comes back (takeover).
    A damaged file, or one that drops over DROP_MAX rows, is not taken: it is kept as best.tsv.foreign-TIME and logged.
  - commits are safe against kill -9; a power cut can lose the last commits, never the table (synchronous=NORMAL).

  python3 -I tools/g6/besttable.py status | check | ensure
  python3 -I tools/g6/besttable.py export FILE         # the table as text, from the database
  python3 -I tools/g6/besttable.py on | off            # the switch, both ways; each checks every row and column
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv
import fcntl
import gc
import hashlib
import io
import json
import os
import random
import shutil
import sqlite3
import sys
import time
from pathlib import Path

LIVE = _g6_os.path.dirname(_G6_REPO) + "/cache/sweep"
DROP_MAX = 1500          # rows one write may remove (the largest honest one, bestof.retire_matched on 12-19, removed 962)
PAGE = 1024
OPEN_WAIT = 1800         # seconds one process keeps asking for the database
CKPT = 2048              # pages in the WAL before SQLite copies them back (2 MB)


class Refused(RuntimeError):
    pass


# ---- places
def active(tsv):
    return os.path.exists(os.path.join(os.path.dirname(tsv), "best.db"))


def ram(tsv):
    d = os.path.realpath(os.path.dirname(tsv))
    top = os.environ.get("G6_BEST_RAM", "/dev/shm")
    return os.path.join(top, "g6best" if d == LIVE else "g6best-" + hashlib.md5(d.encode()).hexdigest()[:10])


def _p(tsv, name):
    return os.path.join(os.path.dirname(tsv), name)


def _log(tsv, what, text):
    with open(_p(tsv, "best.db.log"), "a", encoding="utf-8") as f:
        f.write("%s\t%s\t%d\t%s\t%s\n" % (time.strftime("%Y-%m-%dT%H:%M:%S"), os.environ.get("G6_AGENT", ""), os.getpid(), what, text))


def _stamp():
    return "%s-%06d" % (time.strftime("%m%dT%H%M%S"), time.time_ns() // 1000 % 1000000)


def _swap_link(path, target):
    tmp = "%s.lnk%d" % (path, os.getpid())
    if os.path.lexists(tmp):
        os.unlink(tmp)
    os.symlink(target, tmp)
    os.replace(tmp, path)


def _put(path, text):
    tmp = "%s.new%d" % (path, os.getpid())
    try:
        with open(tmp, "w", encoding="utf-8", newline="\n") as f:
            f.write(text)
        os.replace(tmp, path)
    except OSError:
        if os.path.exists(tmp):
            os.unlink(tmp)
        raise


# ---- the text table: (columns, {where: tuple of strings})
def parse(text):
    """strict: a cut or damaged table raises ValueError"""
    if not text.endswith("\n"):
        raise ValueError("no line end at the end")
    lines = text[:-1].split("\n")
    cols = lines[0].split("\t")
    if cols[0] != "where" or len(set(cols)) != len(cols) or not all(cols):
        raise ValueError("header %r" % lines[0][:80])
    rows = {}
    for l in lines[1:]:
        r = tuple(l.split("\t"))
        if len(r) != len(cols) or not r[0] or r[0] in rows:
            raise ValueError("row %r" % l[:80])
        rows[r[0]] = r
    return cols, rows


def dump(cols, rows):
    return "".join("\t".join(r) + "\n" for r in [cols] + [rows[w] for w in sorted(rows)])


def _read(path):
    with open(path, encoding="utf-8", newline="") as f:
        return f.read()


def _dicts(text):
    """{where: row}, the rows csv.DictReader gives. g6t4057: a text without quotes, \r and odd rows (all since best.db) is split by
    hand with the garbage collector off, a third of the CPU: every tool that asks for one row reads the 31k"""
    lines = text[:-1].split("\n")
    cols = lines[0].split("\t")
    if '"' not in text and "\r" not in text and text[-1:] == "\n" and len(set(cols)) == len(cols) and "where" in cols:
        n, at, out, on = len(cols), cols.index("where"), {}, gc.isenabled()
        gc.disable()        # it looks at all the new dicts again and again
        try:
            for l in lines[1:]:
                r = l.split("\t")
                if len(r) != n:
                    break
                out[r[at]] = dict(zip(cols, r))
            else:
                return out
        finally:
            if on:
                gc.enable()
    return {r["where"]: r for r in csv.DictReader(io.StringIO(text, newline=""), delimiter="\t")}


def _one(text, where):
    """the row of WHERE in the table's text or None, without making the others. The text as _dicts() splits it, else by _dicts()"""
    if '"' in text or "\r" in text or text[-1:] != "\n" or not text.startswith("where\t"):
        return _dicts(text).get(where)
    i = text.rfind("\n" + where + "\t") + 1        # the last one counts, as in a dict
    if not i:
        return _dicts(text).get(where) if "\n" + where + "\n" in text else None        # a row of one column
    cols, r = text[:text.index("\n")].split("\t"), text[i:text.index("\n", i)].split("\t")
    return dict(zip(cols, r)) if len(r) == len(cols) else _dicts(text).get(where)


# ---- the database
def _open(path):
    """one short connection, alone (locking_mode=EXCLUSIVE: no best.db-shm file that would be written to disk too)"""
    end = time.time() + OPEN_WAIT
    while time.time() < end:
        # no wait inside SQLite (timeout=0): it keeps the shared lock while it waits for the exclusive one, and then many
        # processes hold each other up for good (12-24: 33 of them for 10 minutes, after a writer was killed)
        c = sqlite3.connect(Path(path).as_uri() + "?mode=rw", uri=True, isolation_level=None, timeout=0)     # never makes an empty one (off() took it away)
        try:
            c.setconfig(sqlite3.SQLITE_DBCONFIG_NO_CKPT_ON_CLOSE, True)     # else every short process copies the WAL back
            c.execute("pragma locking_mode=exclusive")
            c.execute("pragma journal_mode=wal")
            c.execute("pragma synchronous=normal")
            c.execute("pragma wal_autocheckpoint=%d" % CKPT)
            c.execute("begin immediate")
            return c
        except sqlite3.OperationalError as e:
            c.close()
            if "locked" not in str(e) and "busy" not in str(e):
                raise
            time.sleep(random.uniform(0.02, 0.2))
    raise Refused("besttable: %s stays locked" % path)


def _db(tsv):
    c = _open(_p(tsv, "best.db"))
    try:
        cur = c.execute('select * from best')
        cols = [d[0] for d in cur.description]
        rows = {r[0]: r for r in cur}
        c.execute("rollback")
    finally:
        c.close()
    return cols, rows


def _q(c):
    return '"%s"' % c.replace('"', '""')


def _commit(tsv, cols, ups, dels):
    c = _open(_p(tsv, "best.db"))
    try:
        have = [r[1] for r in c.execute("pragma table_info(best)")]
        for n in cols:
            if n not in have:
                c.execute("alter table best add column %s text not null default ''" % _q(n))
        if ups:
            c.executemany("insert into best(%s) values(%s) on conflict(\"where\") do update set %s" % (
                ",".join(map(_q, cols)), ",".join("?" * len(cols)), ",".join("%s=excluded.%s" % (_q(n), _q(n)) for n in cols[1:])), ups)
        c.executemany('delete from best where "where"=?', [(w,) for w in dels])
        c.execute("commit")
    finally:
        c.close()


# ---- the copy in RAM
def _sig(*paths):
    out = []
    for p in paths:
        try:
            s = os.stat(p)
            out.append([s.st_mtime_ns, s.st_size, s.st_ino])
        except OSError:
            out.append(None)
    return out


def _link(p):
    """where the link points; "" = a plain file, None = nothing there. One system call: an old tool may put its file there at any time"""
    try:
        return os.readlink(p)
    except FileNotFoundError:
        return None
    except OSError:
        return ""


def _state(tsv):
    """clean | dirty (killed or running writer: the database is right) | foreign (an old tool's file stands at best.tsv) |
    edited (somebody wrote into the copy in place) | gone"""
    r = ram(tsv)
    to = _link(tsv)
    if to == "":
        return "foreign"
    if to != r + "/best.tsv" or not os.path.exists(to):
        return "gone"
    try:
        s = json.loads(_read(r + "/state"))
    except (OSError, ValueError):
        return "dirty"
    t, d = _sig(r + "/best.tsv"), _sig(_p(tsv, "best.db"), _p(tsv, "best.db-wal"))
    return "dirty" if s[1:] != d else "clean" if s[:1] == t else "edited"


def _dirty(tsv):
    """an empty state file = dirty (emptying it needs no room)"""
    open(ram(tsv) + "/state", "w").close()


def _publish(tsv, cols, rows):
    """renew the copy; without room in RAM the table goes to disk as before (the next writer brings the link back)"""
    r = ram(tsv)
    try:
        os.makedirs(r, exist_ok=True)
        _put(r + "/best.tsv", dump(cols, rows))
        _put(r + "/state", json.dumps(_sig(r + "/best.tsv", _p(tsv, "best.db"), _p(tsv, "best.db-wal"))))
        if _link(tsv) != r + "/best.tsv":
            _swap_link(tsv, r + "/best.tsv")
    except OSError as e:
        print("besttable: no room in RAM (%s): best.tsv written to disk" % e, file=sys.stderr)
        _put(tsv, dump(cols, rows))


def _delta(base, theirs):
    """what THEIRS changed against BASE -> (columns, rows to store, wheres to drop). Refused: it drops too many rows"""
    bc, b = base
    tc, t = theirs
    cols = bc + [c for c in tc if c not in bc]
    if tc != bc:                                    # columns the other writer does not know keep their value
        ix = {c: i for i, c in enumerate(tc)}
        old = ("",) * len(cols)
        b = {w: r + ("",) * (len(cols) - len(bc)) for w, r in b.items()}
        t = {w: tuple(r[ix[c]] if c in ix else b.get(w, old)[i] for i, c in enumerate(cols)) for w, r in t.items()}
    dels = [w for w in b if w not in t]
    if len(dels) > DROP_MAX:
        raise Refused("besttable: refused, the new table drops %d of %d rows" % (len(dels), len(b)))
    return cols, [r for w, r in t.items() if b.get(w) != r], dels


def _apply(cols, table, ups, dels):
    tc, t = table
    t = {w: r + ("",) * (len(cols) - len(tc)) for w, r in t.items()} if len(cols) > len(tc) else dict(t)
    t.update((r[0], r) for r in ups)
    for w in dels:
        t.pop(w, None)
    return cols, t


def _merged(tsv, state):
    """the true table for a state other than clean -> (columns, rows, changes to store or None, reason a file was refused)"""
    db = _db(tsv)
    if state not in ("foreign", "edited"):
        return db + (None, None)
    r = ram(tsv) + "/best.tsv"
    try:
        theirs = parse(_read(tsv if state == "foreign" else r))
        base = parse(_read(r)) if state == "foreign" and os.path.exists(r) else db
        d = _delta(base, theirs)
    except (ValueError, OSError, Refused) as e:
        return db + (None, str(e) or type(e).__name__)
    if d[0][:len(db[0])] != db[0]:                  # a new column: the database's order leads
        return db + (None, "columns %s" % d[0])
    return _apply(d[0], db, d[1], d[2]) + (d, None)


def reconcile(tsv):
    """under best.lock: bring database, copy and link together -> the state found"""
    state = _state(tsv)
    if state == "clean":
        return state
    ensure(tsv)
    cols, rows, d, bad = _merged(tsv, state)
    _dirty(tsv)
    if bad:
        aside = "%s.foreign-%s" % (tsv, _stamp())
        if state == "foreign":
            os.link(tsv, aside)
        else:
            shutil.copyfile(ram(tsv) + "/best.tsv", aside)
        _log(tsv, "REFUSED", "%s kept as %s" % (bad, aside))
        print("besttable: a table written by another tool was NOT taken over (%s); it is kept as %s" % (bad, aside), file=sys.stderr)
    elif d and (d[1] or d[2] or len(d[0]) > len(_header(tsv))):
        _commit(tsv, *d)
        _log(tsv, "takeover", "%s: %d rows stored, %d dropped: %s" % (state, len(d[1]), len(d[2]), " ".join([r[0] for r in d[1]][:20] + ["-" + w for w in d[2]][:20])))
    # link first, then the copy: a kill in between leaves "dirty" (= the database), never a file to take over twice
    _swap_link(tsv, ram(tsv) + "/best.tsv")
    _publish(tsv, cols, rows)
    return state


def _header(tsv):
    c = _open(_p(tsv, "best.db"))
    try:
        return [r[1] for r in c.execute("pragma table_info(best)")]
    finally:
        c.close()


def ensure(tsv):
    """after a reboot: folder, lock and copy again. The folder appears complete (rename), so nobody can take the lock early"""
    r = ram(tsv)
    if not active(tsv) or os.path.exists(r + "/best.tsv"):
        return False
    with open(_p(tsv, "best.db.lock"), "a") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        if os.path.exists(r + "/best.tsv") or not active(tsv):
            return False
        cols, rows = _db(tsv)
        new = r if os.path.isdir(r) else "%s.new%d" % (r, os.getpid())
        os.makedirs(new, exist_ok=True)
        _put(new + "/best.tsv", dump(cols, rows))
        _put(new + "/state", json.dumps(_sig(new + "/best.tsv", _p(tsv, "best.db"), _p(tsv, "best.db-wal"))))
        if new != r:
            os.rename(new, r)
        _log(tsv, "rebuilt", "%d rows into %s" % (len(rows), r))
    return True


# ---- what the tools call
def table(tsv):
    """{where: row dict}, as csv.DictReader gave it. Never {} for a table that cannot be read (an error instead)"""
    tsv = str(tsv)
    try:
        return _table(tsv)
    except (sqlite3.Error, OSError):
        if active(tsv):
            raise
        return _dicts(_read(tsv))       # off() ran meanwhile: best.tsv is the plain file again


def peek(tsv, where):
    """the row of WHERE as the file at tsv has it now (a reader that opened best.tsv by itself), None when there is none"""
    return _one(_read(str(tsv)), where)


def row(tsv, where):
    """table(tsv).get(where) at a tenth of its cost: the plain file, or the copy in RAM while it is clean (g6t4057)"""
    tsv = str(tsv)
    try:
        if not active(tsv) or _state(tsv) == "clean":
            return peek(tsv, where)
    except OSError:             # off() or a reboot just now
        pass
    return table(tsv).get(where) if active(tsv) else None


def _table(tsv):
    ensure(tsv)
    for i in range(3):
        state = _state(tsv)
        if state == "clean":
            return _dicts(_read(tsv))
        try:
            with open(_p(tsv, "best.lock"), "a") as lk:         # nobody writes: put it right for the plain readers too
                fcntl.flock(lk, fcntl.LOCK_EX | fcntl.LOCK_NB)
                reconcile(tsv)
        except BlockingIOError:
            cols, rows, _, _ = _merged(tsv, _state(tsv))        # a writer (maybe our own caller) holds the lock
            return _dicts(dump(cols, rows))
    cols, rows, _, _ = _merged(tsv, _state(tsv))
    return _dicts(dump(cols, rows))


def write(tsv, t, cols):
    """store {where: row dict}: only the rows that differ. The caller holds best.lock. -> rows changed"""
    tsv, cols = str(tsv), list(cols)
    ensure(tsv)
    reconcile(tsv)
    base = parse(_read(ram(tsv) + "/best.tsv"))
    new = {w: tuple(str(t[w].get(c, "")) for c in cols) for w in t}
    for w, r in new.items():
        if r[0] != w or any("\t" in x or "\n" in x or "\r" in x for x in r):
            raise Refused("besttable: refused, bad row %r" % (r,))
    cols, ups, dels = _delta(base, (cols, new))
    if not ups and not dels and cols == base[0]:
        return 0
    _dirty(tsv)
    _commit(tsv, cols, ups, dels)
    _publish(tsv, *_apply(cols, base, ups, dels))
    return len(ups) + len(dels)


# ---- the switch
def _users(ino):
    """other processes that have the lock file INO = (device, inode) open: waiting for it or holding it"""
    out = []
    for p in os.listdir("/proc"):
        if not p.isdigit() or int(p) == os.getpid():
            continue
        try:
            for f in os.listdir("/proc/%s/fd" % p):
                s = os.stat("/proc/%s/fd/%s" % (p, f))
                if (s.st_dev, s.st_ino) == ino:
                    out.append(int(p))
                    break
        except OSError:
            continue
    return out


def _quiet_lock(path):
    """best.lock held, and nobody else waiting for it"""
    said = 0
    while True:
        lk = open(path, "a")
        fcntl.flock(lk, fcntl.LOCK_EX)
        s = os.fstat(lk.fileno())
        u = _users((s.st_dev, s.st_ino))
        if not u and os.stat(path).st_ino == s.st_ino:
            return lk, (s.st_dev, s.st_ino)
        lk.close()
        if time.time() - said > 30:
            said = time.time()
            print("besttable: best.lock is used by %s, waiting for a quiet moment" % u, flush=True)
        time.sleep(0.5)


def _drain(lk, ino):
    """the lock changed its file: let whoever still opened the old one finish while we hold the new one"""
    lk.close()
    while _users(ino):
        time.sleep(0.2)


def on(tsv):
    tsv = str(tsv)
    lock, r = _p(tsv, "best.lock"), ram(tsv)
    ensure(tsv)                                     # on again after a reboot: the lock's folder first
    linked = os.path.islink(lock)
    if not active(tsv):
        if linked:
            raise Refused("besttable: best.lock is a link but there is no best.db: look first")
        for x in ("best.db-wal", "best.db-journal"):
            if os.path.exists(_p(tsv, x)):          # SQLite would replay a left-over log into the new database
                raise Refused("besttable: %s is left over from an earlier database: put it aside first" % x)
    old, ino = _quiet_lock(lock)
    if not active(tsv):
        text = _read(tsv)
        cols, rows = parse(text)
        if dump(cols, rows) != text or '"' in text:
            raise Refused("besttable: best.tsv is not in its canonical form (order, quotes)")
        new = _p(tsv, "best.db.new%d" % os.getpid())
        c = sqlite3.connect(new, isolation_level=None)
        c.execute("pragma page_size=%d" % PAGE)
        c.execute('create table best(%s, primary key("where")) without rowid' % ",".join("%s text not null default ''" % _q(n) for n in cols))
        c.execute("begin")
        c.executemany("insert into best values(%s)" % ",".join("?" * len(cols)), [rows[w] for w in sorted(rows)])
        c.execute("commit")
        cur = c.execute("select * from best")
        back = dump([d[0] for d in cur.description], {q[0]: q for q in cur})
        ok = c.execute("pragma integrity_check").fetchone()[0]
        c.close()
        if back != text or ok != "ok":
            os.unlink(new)
            raise Refused("besttable: the database does not give the table back (%s)" % ok)
        keep = "%s.before-db-%s" % (tsv, _stamp())
        os.link(tsv, keep)                          # the old file itself: nothing is copied
        if os.path.isdir(r):
            shutil.rmtree(r)
        os.rename(new, _p(tsv, "best.db"))
        print("besttable: %d rows x %d columns stored and read back identical; the old file is kept as %s" % (len(rows), len(cols), keep))
    ensure(tsv)
    with old if linked else open(r + "/best.lock", "a") as lk:      # linked: OLD already is this lock, a second flock would wait for us
        if not linked:
            fcntl.flock(lk, fcntl.LOCK_EX)
            _swap_link(lock, r + "/best.lock")
            _drain(old, ino)
        reconcile(tsv)
        _log(tsv, "on", "%d rows" % len(_db(tsv)[1]))
    return check(tsv)


def off(tsv):
    tsv = str(tsv)
    if not active(tsv):
        sys.exit("besttable: already off")
    ensure(tsv)
    lock, r = _p(tsv, "best.lock"), ram(tsv)
    old, ino = _quiet_lock(lock)
    reconcile(tsv)
    cols, rows = _db(tsv)
    text = dump(cols, rows)
    _put(tsv, text)
    if _read(tsv) != text:
        raise Refused("besttable: best.tsv on disk differs from the database")
    tmp = "%s.new%d" % (lock, os.getpid())
    with open(tmp, "a") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        c = sqlite3.connect(_p(tsv, "best.db"), isolation_level=None)
        c.execute("pragma locking_mode=exclusive")
        c.execute("pragma wal_checkpoint(truncate)")
        mode = c.execute("pragma journal_mode=delete").fetchone()[0]
        c.close()
        if mode != "delete" or os.path.exists(_p(tsv, "best.db-wal")):
            raise Refused("besttable: best.db-wal could not be closed (%s): still on, run off again" % mode)
        keep = _p(tsv, "best.db.off-%s" % _stamp())
        os.replace(tmp, lock)
        os.rename(_p(tsv, "best.db"), keep)
        _drain(old, ino)
        shutil.rmtree(r, ignore_errors=True)
        _log(tsv, "off", "%d rows; database kept as %s" % (len(rows), keep))
    print("besttable: off, %d rows in %s; the database is kept as %s" % (len(rows), tsv, keep))
    return 0


def check(tsv):
    """under best.lock: database = what a plain reader gets, every row and column, both links in place -> exit code"""
    tsv = str(tsv)
    with open(_p(tsv, "best.lock"), "a") as lk:
        fcntl.flock(lk, fcntl.LOCK_EX)
        found = reconcile(tsv)          # an old tool's file waiting to be taken over is normal, not a fault
        if found != "clean":
            print("besttable: was %s, put right" % found)
        return _check(tsv)


def _check(tsv):
    state = _state(tsv)
    if not os.path.islink(_p(tsv, "best.lock")):
        state += ", best.lock is no link (run on again)"
    c = _open(_p(tsv, "best.db"))
    ok = c.execute("pragma integrity_check").fetchone()[0]
    c.close()
    db, tx = _db(tsv), parse(_read(tsv))
    diff = [w for w in set(db[1]) | set(tx[1]) if db[1].get(w) != tx[1].get(w)]
    print("besttable: %s, integrity %s, %d rows x %d columns, %d rows differ from best.tsv %s" % (state, ok, len(db[1]), len(db[0]), len(diff), sorted(diff)[:5]))
    return 0 if state == "clean" and ok == "ok" and not diff and db[0] == tx[0] else 1


def main():
    a = sys.argv[1:]
    tsv = os.path.join(os.environ.get("G6_ROOT", f"{_G6_ROOT}"), "cache/sweep/best.tsv")
    if a == ["on"]:
        return on(tsv)
    if a == ["off"]:
        return off(tsv)
    if not active(tsv):
        print("besttable: off (no best.db): best.tsv is a plain file")
        return 0
    if a == ["ensure"]:
        ensure(tsv)
        return 0
    if a == ["check"]:
        return check(tsv)
    if len(a) == 2 and a[0] == "export":
        Path(a[1]).write_text(dump(*_db(tsv)), encoding="utf-8", newline="\n")
        return 0
    s = _sig(_p(tsv, "best.db"), _p(tsv, "best.db-wal"))
    print("besttable: on, copy %s: %s; database %s bytes, WAL %s bytes" % (ram(tsv), _state(tsv), *(x and x[1] for x in s)))
    return 0


if __name__ == "__main__":
    sys.exit(main())
