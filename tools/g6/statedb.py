#!/usr/bin/env python3
"""State tables in one SQLite file (g6t1423). A run writes what changed, not the whole table again.

  statedb.load(table, legacy=f)      {key: value}; a table never stored before starts from f() (the old file) and is stored
  statedb.save(table, new, old)      stores the rows that differ from OLD (default: the stored table) and drops the missing ones; count
  statedb.put(table, rows)           adds or replaces ROWS only; count of rows written
  ledger.atomic(path, bytes)         a file, untouched when it already holds these bytes

Values are JSON. The file is $G6_ROOT/cache/state.db (G6_STATEDB names another): WAL without fsync per commit and without a checkpoint at
close, so a commit costs the changed pages.
A cache that is cheap to make again belongs in RAM (ramdir.cache), not here."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import json
import os
import sqlite3

_con = {}


def path():
    return os.environ.get("G6_STATEDB") or os.path.join(os.environ.get("G6_ROOT", f"{_G6_ROOT}"), "cache", "state.db")


def con():
    k = (path(), os.getpid())
    if k not in _con:
        os.makedirs(os.path.dirname(k[0]), exist_ok=True)
        import checkcache_trim                                  # g6t1483: see match.cache_db
        checkcache_trim.fold(k[0], 2, 0)
        c = sqlite3.connect(k[0], timeout=60, isolation_level=None)
        c.execute("PRAGMA journal_mode=WAL")
        c.execute("PRAGMA synchronous=NORMAL")
        if hasattr(c, "setconfig"):
            c.setconfig(sqlite3.SQLITE_DBCONFIG_NO_CKPT_ON_CLOSE, True)
        if not c.execute("SELECT 1 FROM sqlite_master WHERE name='tables'").fetchone():
            c.execute("CREATE TABLE IF NOT EXISTS tables(t TEXT PRIMARY KEY) WITHOUT ROWID")
        _con[k] = c
    return _con[k]


def _has(c, t):
    return c.execute("SELECT 1 FROM tables WHERE t=?", (t,)).fetchone() is not None


def _enc(v):
    return json.dumps(v, separators=(",", ":"), sort_keys=True)


def _name(t):
    if not t.isidentifier():
        raise ValueError("table name: %r" % t)
    return "s_" + t


def load(table, legacy=None):
    n = _name(table)
    c = con()
    if _has(c, table):
        return {k: json.loads(v) for k, v in c.execute("SELECT k, v FROM %s" % n)}
    d = dict(legacy() or {}) if legacy else {}
    if d:
        _write(table, [(k, _enc(v)) for k, v in d.items()], ())
    return d


def _write(table, rows, gone):
    c, n = con(), _name(table)
    c.execute("BEGIN IMMEDIATE")
    try:
        if not _has(c, table):
            c.execute("CREATE TABLE IF NOT EXISTS %s(k TEXT PRIMARY KEY, v TEXT) WITHOUT ROWID" % n)
            c.execute("INSERT OR IGNORE INTO tables VALUES(?)", (table,))
        c.executemany("INSERT INTO %s VALUES(?,?) ON CONFLICT(k) DO UPDATE SET v=excluded.v WHERE v<>excluded.v" % n, sorted(rows))
        c.executemany("DELETE FROM %s WHERE k=?" % n, [(k,) for k in gone])
        c.execute("COMMIT")
    except BaseException:
        c.execute("ROLLBACK")
        raise
    return len(rows) + len(gone)


def save(table, new, old=None):
    old = load(table) if old is None else old
    rows = []
    for k, v in new.items():
        if k not in old or old[k] != v and _enc(old[k]) != _enc(v):      # through JSON: a tuple equals the stored list
            rows.append((k, _enc(v)))
    gone = [k for k in old if k not in new]
    if not rows and not gone:
        return 0
    return _write(table, rows, gone)


def put(table, rows):
    if not rows:
        return 0
    return _write(table, [(k, _enc(v)) for k, v in rows.items()], ())


if __name__ == "__main__":
    for (t,) in con().execute("SELECT t FROM tables").fetchall():
        print("%8d rows  %s" % (con().execute("SELECT count(*) FROM %s" % _name(t)).fetchone()[0], t))
    print("%s %.1f MB" % (path(), os.path.getsize(path()) / 1e6))
