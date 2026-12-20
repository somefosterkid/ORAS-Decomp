"""g6t1009: m2c_arm's vmla/vmls product temp was a fictive register named after the mnemonic, so is_d() typed every
vmla.f64 product as f32 (m2c printed (f32) x * M2C_BITWISE(f32, 0.5)). Run: $G6_ROOT/venv/bin/python -I tools/g6/test_vmla64_g6t1009.py"""
import os as _o, sys as _s; _s.path.insert(0, _o.path.join(_o.path.dirname(_o.path.abspath(__file__)), "../..", "tools", "g6")); import _needs; _needs.require("m2c")  # skip cleanly without the prerequisites
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import contextlib
import io
import os
import sys
import tempfile
from pathlib import Path

HERE = Path(__file__).resolve().parent
sys.path[:0] = [str(HERE), str(HERE.parent), f"{_G6_ROOT}/ref/m2c"]

ASM = """glabel f
\tvmov s2, r0
\tvcvt.f64.s32 d1, s2
\tvmov s6, r1
\tvcvt.f64.s32 d3, s6
\tvmul.f64 d1, d1, d0
\tvmla.f64 d1, d3, d0
\tvstr d1, [r2]
\tbx lr
"""


def m2c(asm):
    import m2c_arm
    if m2c_arm.ON:
        m2c_arm.install()
    import m2c.main as mm
    with tempfile.NamedTemporaryFile("w", suffix=".s", delete=False, dir=os.environ.get("TMPDIR", f"{_G6_ROOT}/tmp")) as f:
        f.write(asm)
    out = io.StringIO()
    try:
        with contextlib.redirect_stdout(out), contextlib.redirect_stderr(io.StringIO()):
            mm.run(mm.parse_flags(["-t", "arm", "--valid-syntax", f.name]))
    finally:
        Path(f.name).unlink()
    return out.getvalue()


def test_vmla_f64_product_is_double():
    c = m2c(ASM)
    assert "M2C_BITWISE(f32" not in c and "(f32)" not in c and "arg2" in c, c


if __name__ == "__main__":
    test_vmla_f64_product_is_double()
    print("ok")
