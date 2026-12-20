"""g6t952: constlit.rewrite retypes the stores of a literal to the typed table (no game bytes)."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parent))
import constlit


def test_m2c_store():
    t = '#include "types.h"\nvoid f(u8 *arg0) {\n    M2C_FIELD(arg0, s32 *, 0) = 0x224C;\n}\n'
    r = constlit.rewrite(t, 0x224C, "DllX", 0x2264)
    assert "M2C_FIELD(arg0, VtblPtr *, 0) = data_DllX_00002264;" in r
    assert '#include "gdata/vtlit/DllX.h"' in r


def test_star_store_and_miss():
    t = '#include "types.h"\nvoid f(undefined4 *p) {\n  *p = 0x107860;\n}\n'
    assert "*(VtblPtr *)p = data_DllX_00107878;" in constlit.rewrite(t, 0x107860, "DllX", 0x107878)
    assert constlit.rewrite(t, 0x5555, "DllX") is None


def test_hoisted_const_local():
    t = '#include "types.h"\nvoid f(u8 *a) {\n    int k1 = 0x3320;\n    M2C_FIELD(a, s32 *, 0) = k1;\n}\n'
    r = constlit.rewrite(t, 0x3320, "DllX", 0x3320)
    assert "VtblPtr *, 0) = data_DllX_00003320;" in r


if __name__ == "__main__":
    for k, v in list(globals().items()):
        if k.startswith("test_"):
            v()
    print("ok")
