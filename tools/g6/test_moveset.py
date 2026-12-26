#!/usr/bin/env python3
"""python3 tools/g6/test_moveset.py: every move of tools/g6/moves.d runs through structsearch's own dispatch and proposes a change on
its probe; the record of what a draft has seen is per move name (no compiler, no game data)"""
import argparse
import sys
import types
from pathlib import Path

sys.path.insert(0, str(Path(__file__).resolve().parent))
import _needs
_needs.require("orig")
import moveset            # noqa: E402
import srctree            # noqa: E402
import structsearch as S  # noqa: E402

assert len(set(moveset.NAMES)) == len(moveset.NAMES), moveset.NAMES
for e in moveset.ENTRIES:
    assert sorted(e.PROBE) == sorted(e.KINDS) and (hasattr(e, "texts") or set(e.KINDS) <= set(e.WEIGHT)), e.__name__
    for kind in e.KINDS:
        p = e.PROBE[kind]
        row, st = object.__new__(S.Row), types.SimpleNamespace(D=1, text=p["text"], body=p["text"], m=p["ours"])
        if kind == "kept" or "params" in p:
            st.S = srctree.Src(p["text"], p.get("params", [("p", "P *")]))
        seen = []
        row.J = types.SimpleNamespace(game=p["game"], raw=p.get("raw"), err="", many=lambda ts, **k: seen.extend(ts) or [None] * len(ts))
        row.item = {"where": p.get("where", "0x1")}
        row.text, row.skip, row.only, row.tried, row.barred = p["text"], set(), {kind}, set(), set()
        row.a, row.t0, row.cpu, row.tries, row.stat = argparse.Namespace(cpu=60), 0, lambda: 0, 0, {}
        row.note, row.unit, row.whole = lambda *a: None, lambda *a: None, lambda b: b
        if hasattr(e, "texts"):
            row.widths(st, [])
        else:
            seen = e.moves(row, st)
        assert any(t != p["text"] for t in seen), "move %s proposes nothing: it never runs, or its probe is stale" % kind
# the record is per name: a draft searched at the newest version gets only the move it has not seen
import os
import tempfile

import passrecord

r = dict(where="0x1", key="k/1", diffs="3", size="8", path="")
with tempfile.TemporaryDirectory() as tmp:
    os.environ["G6_ROOT"], os.environ["G6_PASSRECORD"] = tmp, tmp + "/cache/finishpass/record.tsv"
    passrecord.add([r], "structsearch")
    done = passrecord.load()
    assert S.new_moves(done, r) == () and S.current(done, r, "structsearch", S.PASS_VERSION) and all(passrecord.tried(done, r, "structsearch:move", n) for n in moveset.NAMES)
    before, old = S.moves_id(), moveset.NAMES
    moveset.NAMES = old + ("later",)
    assert S.new_moves(done, r) == ("later",) and not S.current(done, r, "structsearch", S.PASS_VERSION) and S.moves_id() == before + "+later"
    passrecord.add([r], "structsearch", "error")
    assert S.new_moves(passrecord.load(), r) == ()
print("test_moveset: ok, %d moves" % len(moveset.NAMES))
