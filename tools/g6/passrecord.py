#!/usr/bin/env python3
"""passrecord.py (g6t1424): which search tool has already run on which draft, so that no pass is ever repeated.

One line per run in cache/passrecord.tsv: where, draft key (sha1 of the draft text), tool, tool version, result, diffs/size at run time, time.
  version   PASS_VERSION = N in the tool's file (VERSION_FILE). Raise it ONLY when the tool can find something new (new
            rewrites, larger search); a speed, logging or disk fix does not raise it.
  headers   the key is the draft TEXT. A header change keeps the key; the row is run again only when the compiled result
            differs (diffs or size of the row is not the recorded one).
cache/sweep/permbest_state.tsv counts as version 1 of permbest.
"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import os
import re
import sys
import time
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
VERSION_FILE = {
    "aligned0fix": "aligned0fix.py",
    "editseek": "editseek.py",
    "permbest": "permute.py",
    "regflow": "regflow.py",
    "regtrace": "regtrace.py",
    "structsearch": "structsearch.py",
    "twinforms": "twinforms.py",
    "variants": "beam.py",
}
# the tools that write drafts and record their runs here
NAMED = ("structsearch", "detour")     # their records name the moves of moves.d they ran with (moveset.py)
DRAFT_FILE = {
    "detour": "structsearch.py",      # detoursearch.py: once per draft and structsearch move version (g6t2976)
    "armorder": "armorder.py",
    "cleansearch": "cleansearch.py",
    "callargs": "callargs.py",
    "callargs-values": "callargs.py",
    "framesearch": "framesearch.py",
    "frontsearch": "frontsearch.py",
    "gotofree": "gotofree.py",
    "gotoforms": "gotoforms.py",
    "allforms": "allforms.py",
    "behavefix": "behavefix.py",
    "lookahead": "lookahead.py",
    "m2cgoto": "m2c_draft.py",
    "m2credraft": "m2c_draft.py",
    "ownpool": "ownpool.py",
    "stackclass": "stackclass.py",
    "stackctor": "stackctor.py",
    "wordsearch": "wordsearch.py",
}


def g6():
    return Path(os.environ.get("G6_ROOT", f"{_G6_ROOT}"))


def central():
    return Path(os.environ.get("G6_PASSRECORD") or g6() / "cache" / "passrecord.tsv")


def version(tool):
    name = "VALUES_VERSION" if tool == "callargs-values" else "PASS_VERSION"
    m = re.search(r"^%s = (\d+)" % name, (HERE / (VERSION_FILE.get(tool) or DRAFT_FILE.get(tool) or "passrecord.py")).read_text(encoding="utf-8"), re.M)
    return int(m.group(1)) if m else 1


def sig(row):
    return "%s/%s" % (row.get("diffs", ""), row.get("size", ""))


def idle_class(on=True):
    """long searches take only CPU nobody else wants: SCHED_IDLE for this thread, children inherit it. Off again around
    a shared lock (an offer, a landing): an idle-class holder could keep everyone else waiting"""
    try:
        os.sched_setscheduler(0, os.SCHED_IDLE if on else os.SCHED_OTHER, os.sched_param(0))
    except OSError as e:
        print("passrecord: scheduling class unchanged (%s)" % e, file=sys.stderr)


def lines(p):
    try:
        with open(p, encoding="utf-8", errors="replace") as f:
            return f.read().splitlines()
    except OSError:
        return []


def load():
    """{(where, key, tool, version): set of recorded diffs/size; "" = any}"""
    done = {}
    for l in lines(central()):
        c = l.split("\t")
        if len(c) >= 6 and c[3].isdigit():
            done.setdefault((c[0], c[1], c[2], int(c[3])), set()).add(c[5])
            for n in c[4].split(" +")[1:] if c[2] in NAMED else ():
                done.setdefault((c[0], c[1], c[2] + ":move", n), set()).add(c[5])
    for l in lines(g6() / "cache" / "sweep" / "permbest_state.tsv"):
        c = l.split("\t")
        if len(c) >= 4:
            done.setdefault((c[0], c[1].split("/")[0], "permbest", 1), set()).add("")
    return done


def tried(done, row, tool, ver):
    s = done.get((row["where"], row["key"].split("/")[0], tool, ver))
    return bool(s) and ("" in s or sig(row) in s)


def add(rows, tool, result="ran", path=None):
    p = Path(path) if path else central()
    p.parent.mkdir(parents=True, exist_ok=True)
    ver, t = version(tool), time.strftime("%FT%T")
    result = re.sub(r"\s", " ", result)
    if tool in NAMED:
        import moveset
        result += "".join(" +" + n for n in moveset.NAMES)
    with open(p, "a", encoding="utf-8") as f:
        f.write("".join("%s\t%s\t%s\t%d\t%s\t%s\t%s\n" % (
            r["where"], r["key"].split("/")[0], tool, ver, result, sig(r), t) for r in rows))


def best_rows():
    ls = lines(g6() / "cache" / "sweep" / "best.tsv")
    cols = ls[0].split("\t") if ls else []
    return [dict(zip(cols, l.split("\t"))) for l in ls[1:]]


def handasm(path=None):
    """rows config/g6/handasm.txt lists as hand-written assembly"""
    return {l.split("\t")[0] for l in lines(path or HERE.parent.parent / "config" / "g6" / "handasm.txt")
            if l and not l.startswith("#")}
