#!/usr/bin/env python3
"""g6t1323: match.py remembers every header's hash (_header_keys) and where each #include lands (_found_includes) for the
whole run; header_epoch() only forgets them when a COMMIT changes include/. A tool that edits a header and judges again
in the same process therefore got the check / object cache entry of the OLD header: "after" was a stale "before"
("0 worse" for a broken user), and a compile of one text could be stored under the key of the other.
Every tool that writes a header calls forget() before it compiles or judges again."""
import sys


def forget():
    """drop match.py's in-memory header hashes and include paths; the next key reads the disk"""
    match = sys.modules.get("match")        # not loaded yet: nothing is remembered
    if match:
        match._header_keys.clear()
        match._found_includes.clear()
    objcache = sys.modules.get("objcache")
    if objcache:
        objcache._uses.clear()


def nocache():
    """G6_NOCHECKCACHE=1: neither read nor write the check cache (entries written before g6t1323 by a stale key hold
    the verdict of another header text). The object cache has its own switch: G6_OBJCACHE=<empty scratch dir>."""
    import match
    match.cache_get = lambda key: None
    match.cache_put = lambda *a: None
    match.cache_put_many = lambda rows: None
