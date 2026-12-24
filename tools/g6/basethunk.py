"""basethunk (g6t1275): second-base callbacks, one method = two copies.

A callback reached through a second base B at +K starts with 'sub rX, r0, #K' (the _ZThn<K>_ copy armcc emits next to
the primary-vtable copy of the same method). pairs: every open row with that entry -> class, K, slot of B's table,
the partner copy (an own slot of the class's primary vtable, best body similarity), whether the partner is matched,
the header and the base it declares at +K.
  python3 -I tools/g6/basethunk.py pairs OUT.json     (needs thisadj.py's census functions)
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import collections
import difflib
import json
import os
import re
import struct
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
import thisadj as T                                        # noqa: E402

BEST = Path(os.environ.get("G6_CACHE", f"{_G6_ROOT}/cache")) / "sweep" / "best.tsv"
_ST = {}


def best():
    if "best" not in _ST:
        _ST["best"] = {}
        for line in open(BEST):
            f = line.rstrip("\n").split("\t")
            if f[0] != "where":
                _ST["best"][f[0]] = f
    return _ST["best"]


def where(prog, a):
    """the WHERE (v1.4 address, best.tsv's key) of an address A of the dump"""
    key = (prog, a)
    if key not in _ST.setdefault("inv", {}):
        import match
        pre = "" if prog == "code.bin" else prog + ":"
        if prog not in _ST.setdefault("img", {}):
            fs = match.functable.table().get(prog) or {}
            _ST["img"][prog] = match.locate("%s0x%08X" % (pre, min(fs)))[0] if fs else None
        image = _ST["img"][prog]
        b = match.untranslate(image, a) if image is not None else None
        _ST["inv"][key] = "%s0x%08X" % (pre, a if b is None else b)
    return _ST["inv"][key]


def tables():
    """{(prog, code address): [(D, K, slot)]} of every secondary vtable, {D: (prog, [slot address or None])}"""
    if "tab" not in _ST:
        idx, sec, g = T._graph()
        own = collections.defaultdict(list)
        for key, hits in idx.items():
            for v, k, i in hits:
                if v in sec:
                    own[key].append((sec[v][0], k, i))
        prim = {}
        for d, c in g.items():
            v = str(c.get("vtable"))
            prog = "code.bin" if c.get("module") in (None, "main", "code.bin") else c["module"]
            for key in (v, "%s:%s" % (prog, v)):
                if key in T._ST["slots"]:
                    prim[d] = (prog, T._ST["slots"][key])
        _ST["tab"] = own, prim
    return _ST["tab"]


def shape(w):
    b = T._norm(w)
    if not b:
        return None
    out = []
    for t in b:
        op, _, rest = t.partition(" ")
        out.append(t if op in ("bl", "blx", "b") and "." not in rest else op)
    return out


def partner(prog, d, k, w):
    """(where, score) of the primary-vtable slot of D whose body is nearest to the thunk's"""
    own, prim = tables()
    want = shape(w)
    if not want or d not in prim:
        return None, 0
    top = (None, 0)
    for a in set(x for x in prim[d][1] if x is not None):
        o = where(prog, a)
        s = shape(o)
        if o == w or not s or not 0.5 <= len(s) / len(want) <= 2:
            continue
        want2 = ["mov" if x == "sub" and i < 4 else x for i, x in enumerate(want)]
        r = difflib.SequenceMatcher(None, want2, s, False).ratio()
        if r > top[1]:
            top = (o, round(r, 3))
    return top


def pairs(out):
    t = time.time()
    own, prim = tables()
    mk, _ = T._src_index()
    H = T._headers()
    res = []
    for w, f in best().items():
        if f[2] == "match" or w in mk:
            continue
        k = T.entry_k(w)
        if not k:
            continue
        prog = w.rpartition(":")[0] or "code.bin"
        a = int(w.rpartition(":")[2], 16)
        try:
            import match
            a = match.locate(w)[1]
        except (Exception, SystemExit):                    # noqa: BLE001
            pass
        hits = [h for h in own.get((prog, a), []) if h[1] == k]
        if not hits:
            o = T.reloc_owner(w)
            hits = [o] if o and o[1] == k else []
        d, _, slot = hits[0] if hits else (None, None, None)
        p, s = partner(prog, d, k, w) if d else (None, 0)
        pf = best().get(p)
        res.append(dict(where=w, k=k, words=f[3], size=f[4], aligned=f[7], cls=d, slot=slot, users=len(hits),
                        partner=p, score=s, pstat="src" if p in mk else (pf[2] if pf else None),
                        pfile=mk[p][0] if p in mk else (pf[6] if pf else None), psym=mk.get(p, (0, None))[1],
                        psize=pf[4] if pf else None, hdr=H.get(d), base=T.header_base(d, k) if d else None))
    Path(out).write_text(json.dumps(res, indent=0))
    print("%d rows, %.1f s" % (len(res), time.time() - t))


def main():
    if len(sys.argv) == 3 and sys.argv[1] == "pairs":
        return pairs(sys.argv[2])
    print(__doc__)


if __name__ == "__main__":
    main()
