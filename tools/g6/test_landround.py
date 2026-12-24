#!/usr/bin/env python3
"""test_landround.py: the round record and the unstage --minted list on a small throw-away repo."""
import json, subprocess, sys, tempfile
from pathlib import Path
HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent), str(HERE.parent.parent / "scripts")]
import landlint, landround

def git(d, *a):
    subprocess.run(["git", "-c", "user.name=t", "-c", "user.email=t@t", *a], cwd=d, check=True, capture_output=True)

def put(d, f, text=""):
    (d / f).parent.mkdir(parents=True, exist_ok=True); (d / f).write_text(text)

with tempfile.TemporaryDirectory(dir="/dev/shm") as tmp:
    d = Path(tmp) / "repo"; rec = Path(tmp) / "record.json"; d.mkdir()
    git(d, "init", "-q")
    put(d, "src/a.cpp", '#include "used.h"\n'); put(d, "include/x.h"); git(d, "add", "-A"); git(d, "commit", "-qm", "i")
    put(d, "include/foreign.h")                     # untracked before the round: never ours
    before = landround.untracked(d)
    put(d, "include/used.h", '#include "deep.h"\n') # reached by a tracked source once used.h exists
    put(d, "include/deep.h"); put(d, "include/loose.h", '#include "loose2.h"\n'); put(d, "include/loose2.h")
    put(d, "src/m/landlint/b.cpp", '#include "loose.h"\n')   # staged draft of the round: does not keep a header
    landround.note_made(before, d, rec)
    put(d, "include/later.h")                       # not in the record
    assert "include/foreign.h" not in json.loads(rec.read_text())["made"]
    out = landlint.unstage_minted(d, rec)
    assert out == ["include/loose.h", "include/loose2.h"], out
    assert rec.with_name("minted.txt").read_text().split() == [str(d / f) for f in out]
    assert (d / "include/loose.h").exists()         # a list only
    try:
        landlint.unstage_minted(Path(tmp), rec)
        raise AssertionError("a record of another tree")
    except SystemExit:
        pass
print("test_landround: ok")
