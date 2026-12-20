"""g6t1001: m2c printed every NaN float literal as 'nanf' (#20 undefined); m2c_arm spells non-finite literals exactly."""
import importlib.util
import os
import re
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(HERE))
spec = importlib.util.spec_from_file_location("m2c_arm_t", HERE / "m2c_arm" / "__init__.py")
A = importlib.util.module_from_spec(spec)
spec.loader.exec_module(A)


def test_nonfinite_spellings():
    nf = A.nonfinite_literal
    assert nf(0x3F800000, 32) is None and nf(0, 32) is None and nf(0xBF800000, 32) is None
    assert nf(0x7FC00000, 32) == '__builtin_nanf("")'
    assert nf(0xFF800000, 32) == "(-__builtin_inff())"
    assert nf(0xFFFFFFFF, 32) == "M2C_BITWISE(f32, 0xFFFFFFFFU)"
    assert nf(-1, 32) == "M2C_BITWISE(f32, 0xFFFFFFFFU)"
    assert nf(0x7FF8000000000000, 64) == '__builtin_nan("")'
    assert nf(0x3FF0000000000000, 64) is None
    assert nf(0x7FF0000000000001, 64) == "M2C_BITWISE(f64, 0x7FF0000000000001ULL)"


def test_stale_cache_token():
    src = (HERE / "m2c_draft.py").read_text()
    pat = re.search(r'STALE_NONFIN = re.compile\(r"(.*)"\)\n', src).group(1)
    r = re.compile(pat.replace('\\"', '"'))
    assert r.search("    sp4 = nanf;") and r.search("x = -inff;") and r.search("d = nan;")
    assert not r.search('x = __builtin_nanf("");') and not r.search("info = 1;") and not r.search("inf_count++;")


if __name__ == "__main__":
    test_nonfinite_spellings()
    test_stale_cache_token()
    print("ok")
