"""g6t992: the offer measures its own draft by its judged size like the kept row (_osize); no game data.
0x00493288: game 112 words, kept fuzzytwin 12 words (100 diffs / 97 aligned), offered m2c 10 words (108 / 104) whose
length judge() did not record: 'unknown = not thin' let 'fuller replaces thin' keep the worse draft, cyclically."""
import importlib.util, re, sys
from pathlib import Path

here = Path(__file__).resolve().parent
sys.path.insert(0, str(here)); sys.path.insert(0, str(here.parent))
spec = importlib.util.spec_from_file_location("bestof_t992", str(here / "bestof.py"))
b = importlib.util.module_from_spec(spec)
spec.loader.exec_module(b)
b._fc_glen = lambda w: None
b.game_size = lambda w: "448"
b._farclass = lambda w, k: None
b._thin_calls = lambda w, k: None
b.MLEN.clear()


def test_new_draft_measured_by_its_size():
    old = {"status": "differ", "size": "48", "key": "F"}
    assert b.thin("0xW", "F", b._osize(old))                 # the kept row: 12 of 112 words
    assert not b.thin("0xW", "M")                            # unknown length (the old call): not thin
    assert b.thin("0xW", "M", "40")                          # the fix: the offer's judged size, 10 of 112
    both_thin = b.thin("0xW", "M", "40") and b.thin("0xW", "F", b._osize(old))
    assert both_thin                                         # 'thin_old and not thin_new' no longer fires


def test_rule_c_refuses_the_worse_draft():
    old = {"status": "differ", "diffs": "100", "aligned": "97", "origin": "fuzzytwin", "key": "F", "size": "48"}
    assert not b.keeps(old, "m2c", "differ", "108", "104")
    back = {"status": "differ", "diffs": "108", "aligned": "104", "origin": "m2c", "key": "M", "size": "40"}
    assert b.keeps(back, "fuzzytwin", "differ", "100", "97")


def test_offer_passes_new_size():
    src = (here / "bestof.py").read_text()
    seg = src[src.index("def _offer_locked"):src.index("why = guard(old, where, text, origin, status, slack)")]
    assert not re.search(r"\b(thin|stub|short50)\(where, key\)", seg)
    assert "nsize = size if status in" in seg


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
