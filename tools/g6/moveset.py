"""moveset.py: the moves of structsearch.py that have a file of their own, tools/g6/moves.d/NN_name.py, read in the order of the names.
A file has: KINDS; PROBE {kind: dict(text=, game=, ours=, raw=)}, a tiny draft on which the move proposes a change (test_moveset.py);
and texts(kind, row, st) -> [(label, whole text)], or moves(row, st) -> [srctree move] with WEIGHT {kind: weight}. It imports the module
that does the work inside those functions (passrecord.py reads the names only). A draft records the names it was searched with, so a new
file is searched on every draft once; a move made wider gets a new name."""
import importlib.util
from pathlib import Path


def _load(p):
    spec = importlib.util.spec_from_file_location("g6move_" + p.stem, p)
    m = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(m)
    return m


ENTRIES = [_load(p) for p in sorted((Path(__file__).resolve().parent / "moves.d").glob("*.py"))]
NAMES = tuple(k for e in ENTRIES for k in e.KINDS)
TEXTS = tuple((k, e) for e in ENTRIES if hasattr(e, "texts") for k in e.KINDS)
WEIGHT = {k: w for e in ENTRIES for k, w in getattr(e, "WEIGHT", {}).items()}


def moves(row, st):
    """the statement moves of the registered files"""
    return [mv for e in ENTRIES if hasattr(e, "moves") for mv in e.moves(row, st)]
