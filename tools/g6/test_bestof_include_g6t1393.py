"""g6t1393 (g6t1387, g6t1361): an offered draft names headers under include/ only; refused in _offer_locked."""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import importlib.util, sys
from pathlib import Path

here = Path(__file__).resolve().parent
sys.path.insert(0, str(here)); sys.path.insert(0, str(here.parent))
spec = importlib.util.spec_from_file_location("bestof_t1393", str(here / "bestof.py"))
b = importlib.util.module_from_spec(spec)
spec.loader.exec_module(b)


def test_refused():
    for t in (f'#include "{_G6_ROOT}/tmp/d/H.h"', ' #  include </usr/x.h>', '#include "C:/x.h"', '#include "\\\\host\\x.h"'):
        assert b.bad_include(t) == "absolute-include", t
    for t in ('#include "../x.h"', '#include "main/../../tmp/x.h"', '#include "..\\x.h"'):
        assert b.bad_include(t) == "outside-include", t


def test_accepted():
    for t in ('#include "types.h"', '#include "main/Vec2f.h"', '#include <math.h>', '// #include "/x.h"', 'u32 a; // "../x"'):
        assert b.bad_include(t) == "", t


def test_offer_path_uses_it():
    src = (here / "bestof.py").read_text()
    seg = src[src.index("def _offer_locked"):src.index("def offer_dir")]
    assert "why = bad_include(text)" in seg


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
