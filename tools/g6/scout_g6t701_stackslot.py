"""scout_g6t701_stackslot: beam/bucketrun module of the stack-slot operators of k2_g6t701 (mined signature 'BIG -N +0':
the game has stores the draft's dead scalars lost). Scalar Ghidra stack slots lying inside a declared stack array
become elements of that array (sa: not address-taken ones, sx: all), and an address-taken 4-byte scalar head followed
by mixed-type slots is grown over its run (sg). Measured on the claim k2:17-40:code.bin: 44 of 1,148 rows get a
variant, 17 better under rule C (38.6%), aligned +79 and words +13 closer, 152 CPU-s. See tools/g6/k2_g6t701.py.
  python3 -I tools/g6/k2_g6t701.py show FILE"""
import importlib.util
from pathlib import Path

_spec = importlib.util.spec_from_file_location("k2_g6t701", str(Path(__file__).resolve().parent / "k2_g6t701.py"))
_k2 = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(_k2)
ORIGIN = "g6t701_stackslot"


def applies(text):
    return "Stack_" in text


def variants(text):
    if "Stack_" not in text:
        return []
    return [(label, t) for label, t in _k2.variants(text) if label in ("sa", "sx", "sg")]
