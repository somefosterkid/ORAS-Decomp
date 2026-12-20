"""tests of bestof._pool_tie / instr_consts (g6t889, no game data).  python3 -I tools/g6/test_bestof_pooltie.py"""
import hashlib
import importlib.util
import os
import sys
import tempfile
from pathlib import Path

here = Path(__file__).resolve().parent
sys.path.insert(0, str(here)); sys.path.insert(0, str(here.parent))
spec = importlib.util.spec_from_file_location("bestof_t", str(here / "bestof.py"))
b = importlib.util.module_from_spec(spec)
spec.loader.exec_module(b)

assert b.instr_consts("x = 0xE1A01105; y = 0xE12FFF1EU; z = 0x3F800000;") == 2
assert b.instr_consts("float f = 0.0f;") == 0
with tempfile.TemporaryDirectory() as td:
    p = Path(td) / "old.cpp"
    p.write_text("v = 0xE1A01105;")
    old = {"status": "differ", "diffs": "40", "aligned": "30", "path": str(p), "key": "k"}
    new = "v = 0;"
    assert b._pool_tie(old, "0x1", "o", "differ", 40, 30, new)            # tie in distance, one wrong constant gone
    assert b._pool_tie(old, "0x1", "o", "differ", 39, 30, new)
    assert not b._pool_tie(old, "0x1", "o", "differ", 41, 30, new)        # words farther
    assert not b._pool_tie(old, "0x1", "o", "differ", 40, 31, new)        # aligned farther
    assert not b._pool_tie(old, "0x1", "o", "differ", 40, None, new)      # aligned unknown
    assert not b._pool_tie(old, "0x1", "o", "differ", 40, 30, "v = 0xE1A01105;")   # still wrong
    assert not b._pool_tie(old, "0x1", "o", "match", 0, 0, new)
print("ok")
