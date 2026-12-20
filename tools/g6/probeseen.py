"""probeseen (g6t1057): never re-run an identical probe. A probe tuple = (kind, draft text, headers, judge/compiler stamp, flag set,
pass version); once it ran its key is in cache/sweep/probe_seen.tsv and make_rows / flagprobe skip it. A small deterministic
exploratory sample (EXPLORE, hashed per day) still re-runs, so a stale 'seen' cannot hide a changed world for long.
Changing a header, the compiler/flag config, the symbol files (judge_stamp) or PASS[kind] changes every key of that kind.

  python3 -I tools/g6/probeseen.py test"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import hashlib
import os
import subprocess
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
sys.path.insert(0, str(HERE.parent))
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
SEEN = G6 / "cache" / "sweep" / "probe_seen.tsv"
EXPLORE = 0.05          # share of seen tuples that run again (per day), to catch what the stamps do not cover
PASS = {"flagprobe": "1", "symfix": "1", "poolglob": "1", "loopfix": "1"}   # bump a kind's string when its pass logic changes
_hs = {}


def header_stamp(root=None):
    """content hash of every tracked header (git index entries: fast, identical on every checkout of the same commit)"""
    root = str(root or HERE.parent.parent)
    if root not in _hs:
        o = subprocess.run(["git", "-C", root, "ls-files", "-s", "--", "*.h", "*.hpp"], capture_output=True, text=True).stdout
        _hs[root] = hashlib.sha1(o.encode()).hexdigest()[:12]
    return _hs[root]


def judge_part():
    import match
    return match.judge_stamp()[:12]


def key(kind, text, flags="", hdr=None, judge=None):
    h = hashlib.sha1()
    for p in (kind, PASS.get(kind, "0"), flags, header_stamp() if hdr is None else hdr, judge_part() if judge is None else judge, text):
        h.update(p.encode("utf-8", "replace"))
        h.update(b"\0")
    return h.hexdigest()[:16]


def seen(path=None):
    try:
        return {l.split("\t")[0] for l in open(path or SEEN, encoding="utf-8").read().splitlines() if l}
    except OSError:
        return set()


def explore(k, day=None, rate=EXPLORE):
    """deterministic exploratory pick: the same key is in or out all day"""
    d = day or time.strftime("%Y-%m-%d")
    return int(hashlib.sha1((k + d).encode()).hexdigest()[:6], 16) % 10000 < rate * 10000


def fresh(keys, done=None, day=None, rate=EXPLORE):
    """the keys that should run: unseen ones, plus the day's exploratory sample of the seen ones"""
    done = seen() if done is None else done
    return [k for k in keys if k not in done or explore(k, day, rate)]


def mark(keys, kind, path=None):
    p = Path(path or SEEN)
    p.parent.mkdir(parents=True, exist_ok=True)
    with open(p, "a", encoding="utf-8", newline="\n") as f:
        f.write("".join("%s\t%s\t%s\n" % (k, kind, time.strftime("%F %T")) for k in keys))


def _test():
    import tempfile
    a = key("flagprobe", "int f();", "fpreg", "h1", "j1")
    assert a == key("flagprobe", "int f();", "fpreg", "h1", "j1")
    assert len({a, key("flagprobe", "int g();", "fpreg", "h1", "j1"), key("flagprobe", "int f();", "other", "h1", "j1"),
                key("flagprobe", "int f();", "fpreg", "h2", "j1"), key("flagprobe", "int f();", "fpreg", "h1", "j2"),
                key("symfix", "int f();", "fpreg", "h1", "j1")}) == 6
    with tempfile.TemporaryDirectory() as td:
        p = Path(td) / "s.tsv"
        assert seen(p) == set()
        mark([a], "flagprobe", p)
        assert seen(p) == {a}
    ks = ["k%d" % i for i in range(2000)]
    assert fresh(ks, set(), "d") == ks                       # nothing seen: everything runs
    r = fresh(ks, set(ks), "d")
    assert 40 < len(r) < 180 and r == fresh(ks, set(ks), "d")   # ~5 % exploratory, stable within a day
    assert r != fresh(ks, set(ks), "e")                      # another day, another sample
    assert len(header_stamp()) == 12
    print("probeseen tests ok")


if __name__ == "__main__":
    if sys.argv[1:] == ["test"]:
        _test()
