"""lonelayout.py (g6t876): is the object a per-function layout header describes touched by ONE game function only?

Owner decision 12-18 (option A): a held match whose object no other game function sees may land with its own typed
per-function layout (Unk_sub_<fn>_Arg<i>, fields by access width, pads between), marked and listed in
config/g6/lone_layouts.tsv so a later tool can fold it into a real class when callers are found.

Evidence = cache/layoutunify/clusters.pkl (layoutunify.py mint --staged --write): pm[(sub_Mod_ADDR, argidx)] -> cluster id,
info[cid]: n = parameters in the object's cluster, cls = classes the game evidence names.  Lone = n == 1 and no class
and no pointer member that leads to a class.  A temp_r* child header is lone when its function has no Arg in a
multi-parameter cluster or classed cluster.
  python3 -I tools/g6/lonelayout.py HEADER_STEM...      # print the verdict per header stem
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import pickle, re, sys, os
from pathlib import Path
G6 = Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))
HDR = re.compile(r"^Unk_(sub_\w+?_[0-9A-Fa-f]{8})_(?:Arg(\d+)(?:_\w+)?|(temp\w*))$")
MARK = "// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found"
_C = None


def _load():
    global _C
    if _C is None:
        pm, info = pickle.loads((G6 / "cache" / "layoutunify" / "clusters.pkl").read_bytes())
        byfn = {}
        for (fn, i), cid in pm.items():
            byfn.setdefault(fn, []).append((i, cid))
        _C = (pm, info, byfn)
    return _C


def _bad(info_c):
    return info_c["n"] > 1 or info_c["cls"] or any(info_c["kidcls"].values())


def verdict(stem):
    """(True, '') for a lone header, (False, reason) otherwise"""
    m = HDR.match(stem)
    if not m:
        return False, "not a per-function header name"
    fn = "sub_" + m.group(1)[4:].rsplit("_", 1)[0] + "_" + m.group(1).rsplit("_", 1)[1].upper()
    pm, info, byfn = _load()
    if m.group(2) is not None:
        cid = pm.get((fn, int(m.group(2))))
        if cid is None:
            return True, "unlinked"     # the unifier never linked this parameter to another function (no callers/siblings seen)
        c = info[cid]
        return (False, "cluster of %d parameters %s, classes %s" % (c["n"], c["members"][:3], c["cls"])) if _bad(c) else (True, "")
    for i, cid in byfn.get(fn, []):
        if _bad(info[cid]):
            return False, "child header; arg %d of %s is shared (%d params, classes %s)" % (i, fn, info[cid]["n"], info[cid]["cls"])
    return True, ""


if __name__ == "__main__":
    for s in sys.argv[1:]:
        print(s, verdict(s))
