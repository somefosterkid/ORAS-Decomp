"""scout_g6t702_kreg: the beam operator of k2_g6t702 (K2 residual signatures '-mov R, R +mov R, #C' and
'-bls L +beq L'). Game-guided: a draft whose kept object does not show the signature gets no variant.
variants(text) -> [(label, text)]; the rules and labels are in tools/g6/k2_g6t702.py."""
import importlib.util
from pathlib import Path

ORIGIN = "g6t702_kreg"
_spec = importlib.util.spec_from_file_location("k2_g6t702", Path(__file__).resolve().parent / "k2_g6t702.py")
_k2 = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(_k2)
variants = _k2.variants
