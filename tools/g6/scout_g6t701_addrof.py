"""scout_g6t701_addrof: beam/bucketrun module of the pool-level operators of k2_g6t701 (mined signature '+ldr R, [R]'
after a literal-pool load: the draft reads a global one level deeper than the game, or '-ldr R, [R]': one level
shallower). ao<k>/aoall: by-value reads of a scalar extern become its address; de<k>: '&data_X' becomes the value.
Measured on a fixed-seed 300-row sample of k2:17-40:code.bin: 132 candidates, 7 rows kept under rule C (5% of the
candidates). A right ao edit shortens the function by one word, so words often rise while aligned falls: judge with
aligned (k2_g6t701.py judge), or let beam chain it. See tools/g6/k2_g6t701.py.
  python3 -I tools/g6/k2_g6t701.py show FILE"""
import importlib.util
from pathlib import Path

_spec = importlib.util.spec_from_file_location("k2_g6t701", str(Path(__file__).resolve().parent / "k2_g6t701.py"))
_k2 = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(_k2)
ORIGIN = "g6t701_addrof"


def applies(text):
    return "extern" in text and "data_" in text


def variants(text):
    if "data_" not in text:
        return []
    return [(label, t) for label, t in _k2.variants(text) if label[:2] in ("ao", "de")]
