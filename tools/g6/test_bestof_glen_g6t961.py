"""tests of bestof._glen / short50 (g6t961, no game data).  python3 -I tools/g6/test_bestof_glen_g6t961.py"""
import importlib.util
import sys
from pathlib import Path

here = Path(__file__).resolve().parent
sys.path.insert(0, str(here)); sys.path.insert(0, str(here.parent))
spec = importlib.util.spec_from_file_location("bestof_t", str(here / "bestof.py"))
b = importlib.util.module_from_spec(spec)
spec.loader.exec_module(b)

glen = {"0xA": 152, "0xB": 152, "0xC": 55}
body = {"0xA": "96", "0xB": "608", "0xC": "752"}
b._fc_glen = lambda w: glen.get(w)
b.game_size = lambda w: body.get(w, "")
b._farclass = lambda w, k: None
b.MLEN.clear()
b.MLEN[("0xA", "k20")] = 20     # fall-through row: 24-word body, farclass measured 152 into the next function
b.MLEN[("0xB", "k20")] = 20     # a real 152-word function: a 20-word draft is a stub
b.MLEN[("0xC", "k20")] = 20     # g6w424 case: scope body spans several functions, farclass 55
assert b._glen("0xA") == 24
assert not b.short50("0xA", "k20") and not b.thin("0xA", "k20") and not b.stub("0xA", "k20")   # accepted
assert b._glen("0xB") == 152
assert b.short50("0xB", "k20") and b.thin("0xB", "k20")                                         # still refused
assert b._glen("0xC") == 55 and b.short50("0xC", "k20")                                         # unchanged
assert b._glen("0xD") is None or b._glen("0xD") == 0                                              # unknown row
glen["0xE"] = 146; body["0xE"] = "36"           # g6t967: a 9-word head left after a start split (DllKawaigari:0x00005C20)
b.MLEN[("0xE", "k10")] = 10
assert b._glen("0xE") == 9 and not b.short50("0xE", "k10") and not b.stub("0xE", "k10")         # accepted
print("ok")
