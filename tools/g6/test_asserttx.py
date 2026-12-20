"""g6t801: asserttx transplant/candidates/sites self-test and farfix.zero3 NAMES (loaded by path, no module shadowing).
python3 tools/g6/test_asserttx.py"""
import importlib.util
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE)); sys.path.insert(0, str(HERE.parent))
spec = importlib.util.spec_from_file_location("asserttx_t", HERE / "asserttx.py")
atx = importlib.util.module_from_spec(spec)
spec.loader.exec_module(atx)
atx.test()
import farfix
src = 'extern "C" s32 sub_a(int, int);\nextern "C" s32 sub_b(int, int);\nvoid f() { sub_a(0, 0); sub_b(0, 0); }'
assert farfix.zero3(src).count("(0, 0, 0)") == 2
one = farfix.zero3(src, {"sub_b"})
assert "sub_a(0, 0);" in one and "sub_b(0, 0, 0);" in one and "sub_b(int, int, int);" in one and "sub_a(int, int);" in one, one
print("test_asserttx: ok")
