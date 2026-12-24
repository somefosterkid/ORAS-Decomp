"""growcap.py (g6t1179): the most bytes a class may have, from the game: never grow or type a class past it.
  size facts    operator new(S) before the class's constructor / vtable store (cache/ctormine/facts.tsv; the smallest S:
                a bigger one is a subclass whose own vtable store came later)
  subclass      the first member a class deriving from it places in the game (facts 'member' rows with a base row)
cap(cls) -> bytes or None (nothing known).  allow(cls, end) -> False when a member ending at END passes the cap.
  python3 tools/g6/growcap.py CLASS ...    prints the caps"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import csv, os, sys
from pathlib import Path

FACTS = Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache")) / "ctormine" / "facts.tsv"
_CAPS = {}


def caps(rows):
    """{class: (bytes, why)} from facts rows (dicts: object, offset, fact, value_class, size)"""
    out, base, first = {}, {}, {}
    for r in rows:
        c, off = r["object"], int(r["offset"] or "0", 16)
        if "@" in c:
            continue
        if r["fact"] == "size" and r["size"]:
            s = int(r["size"], 16)
            if s and (c not in out or s < out[c][0]):
                out[c] = (s, "allocated with 0x%x" % s)
        elif r["fact"] == "base" and off == 0 and r["value_class"] and "@" not in r["value_class"]:
            base.setdefault(c, set()).add(r["value_class"])
    for r in rows:
        off = int(r["offset"] or "0", 16)
        if r["fact"] in ("member", "array") and off and r["object"] in base:
            first[r["object"]] = min(off, first.get(r["object"], off))
    for c, bs in base.items():
        own = out.get(c)
        for b in bs:
            for lim, why in ((own and own[0], "subclass %s has this size" % c),):
                if lim and (b not in out or lim < out[b][0]):
                    out[b] = (lim, why)
    return out, base, first


def _load():
    if "t" not in _CAPS:
        rows = list(csv.DictReader(open(FACTS), delimiter="\t")) if FACTS.exists() else []
        _CAPS["t"] = caps(rows)
    return _CAPS["t"]


def cap(cls, table=None):
    out, _, _ = table or _load()
    return out[cls][0] if cls in out else None


def first_member(cls, inherited, table=None):
    """lowest offset at which a class deriving from cls constructs a member that cls itself does not hold there
    (inherited: offsets of the members cls's own constructor makes), or None"""
    _, base, first = table or _load()
    offs = [o for c, o in first.items() if cls in base[c] and o not in inherited]
    return min(offs) if offs else None


def allow(cls, end, inherited=(), table=None):
    c, f = cap(cls, table), first_member(cls, inherited, table)
    return (c is None or end <= c) and (f is None or end <= f)


def own_members(cls):
    """offsets the facts give cls's own constructor"""
    if "own" not in _CAPS:
        own = _CAPS["own"] = {}
        if FACTS.exists():
            for r in csv.DictReader(open(FACTS), delimiter="\t"):
                if r["fact"] in ("member", "array"):
                    own.setdefault(r["object"], set()).add(int(r["offset"], 16))
    return _CAPS["own"].get(cls, set())


def fits(cls, end):
    return allow(cls, end, own_members(cls))


if __name__ == "__main__":
    for c in sys.argv[1:]:
        k, f = cap(c), first_member(c, own_members(c))
        print(c, "size cap", k and hex(k), "first subclass member", f and hex(f))
