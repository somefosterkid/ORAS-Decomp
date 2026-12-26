#!/usr/bin/env python3
"""keep the judge's result cache small (g6t1462): build/<version>/check_cache.sqlite held 20 million rows (5 GB) locally. Its keys are
hashes, so in a table that big every new row lands on a page of its own: 8 KB written per 120 byte result, 1 GB for one gate that judged
many rows anew (12-22). In a small table the same rows share pages.

  checkcache_trim.py [FILE..]    default: every version's cache; one line per file that was cut or had its log folded

It also folds long write-ahead logs (g6t1483). Connections that never checkpoint on close (match.py, statedb.py) let the log
grow without end: the last close leaves it, the next process rebuilds its index, forgets what was copied already and copies the WHOLE log
into the database at its first commit. 35 MB of log was 66 MB written per judged draft. TRUNCATE empties the log.

The newest KEEP rows stay, the rest goes; a dropped result is judged again when somebody needs it, no verdict changes. One ordinary SQLite
transaction: open readers and writers go on (they wait for it, at most seconds). The pages freed are used again, the file does not shrink."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import glob
import os
import sqlite3
import sys
import time

KEEP = 400_000
LIMIT_MB = 250      # pages in use
WAL_MB = 4          # SQLite's own checkpoint size (1000 pages): a longer log is left over, not in use
STATE = ("cache/state.db", "cache/sweep/best.db", "logs/writes.db")     # the other long-lived databases with such a log


def fold(path, over_mb=WAL_MB, wait=5):
    """MB of log emptied, or None when it is short or somebody is reading or writing it. WAIT: seconds; writers wait as long
    as this waits for a reader, so a caller that only opens the database (g6t1483) gives 0"""
    if not os.path.exists(path + "-wal"):
        return None
    try:
        size = os.path.getsize(path + "-wal")
        if size <= over_mb * 1e6 or not os.path.exists(path):
            return None
        c = sqlite3.connect(path, timeout=wait, isolation_level=None)
        try:
            if hasattr(c, "setconfig"):     # as everywhere: a close never removes a log somebody may still hold
                c.setconfig(sqlite3.SQLITE_DBCONFIG_NO_CKPT_ON_CLOSE, True)
            busy = c.execute("PRAGMA wal_checkpoint(TRUNCATE)").fetchone()[0]
        finally:
            c.close()
    except (OSError, sqlite3.Error) as e:
        print("checkcache_trim: %s: %s" % (path, e), file=sys.stderr)
        return None
    return None if busy else size / 1e6


def trim(path, keep=KEEP, limit_mb=LIMIT_MB):
    """rows (before, after), or None when the table is small enough or somebody keeps it locked"""
    if not os.path.exists(path) or os.path.getsize(path) < limit_mb * 1e6:
        return None
    c = sqlite3.connect(path, timeout=20, isolation_level=None)
    try:
        one = lambda q: c.execute(q).fetchone()[0]
        if (one("PRAGMA page_count") - one("PRAGMA freelist_count")) * one("PRAGMA page_size") < limit_mb * 1e6:
            return None
        c.execute("PRAGMA synchronous=NORMAL")
        c.execute("PRAGMA cache_size=-300000")      # the new index is built in memory and written once
        c.execute("BEGIN IMMEDIATE")
        c.execute("CREATE TABLE kept_new (key TEXT PRIMARY KEY, value TEXT)")      # match.py's table
        c.execute("INSERT INTO kept_new SELECT key, value FROM (SELECT rowid AS r, key, value FROM kept ORDER BY rowid DESC LIMIT ?) ORDER BY r", (keep,))
        after = one("SELECT count(*) FROM kept_new")
        c.execute("DROP TABLE kept")
        c.execute("ALTER TABLE kept_new RENAME TO kept")
        c.execute("COMMIT")
        return after
    except sqlite3.Error as e:
        if c.in_transaction:
            c.execute("ROLLBACK")
        print("checkcache_trim: %s: %s" % (path, e), file=sys.stderr)
        return None
    finally:
        c.close()


def main(argv):
    root = os.environ.get("G6_ROOT", f"{_G6_ROOT}")
    caches = argv or sorted(glob.glob(os.path.join(root, "cache/build/*/check_cache.sqlite"))
                             + glob.glob("/dev/shm/g6/cache/build+*+check_cache_ram.sqlite"))
    for p in caches + ([] if argv else [os.path.join(root, f) for f in STATE]):
        mb = fold(p)
        if mb is not None:
            print("checkcache_trim: %s: %.1f MB of log folded" % (p, mb), flush=True)
    for p in caches:
        t = time.time()
        n = trim(p)
        if n is not None:
            print("checkcache_trim: %s cut to %d rows (%.1f s)" % (p, n, time.time() - t), flush=True)


if __name__ == "__main__":
    main(sys.argv[1:])
