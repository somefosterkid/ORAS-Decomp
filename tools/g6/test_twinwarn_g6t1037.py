"""g6t1037: gamemeaning.twin_warnings (warning list, never a refusal). Run: python3 -I tools/g6/test_twinwarn_g6t1037.py"""
import collections
import importlib.util
import struct
from pathlib import Path

HERE = Path(__file__).resolve().parent
sp = importlib.util.spec_from_file_location("gm_twin", str(HERE / "gamemeaning.py"))
gm = importlib.util.module_from_spec(sp)
sp.loader.exec_module(gm)


def code(*ws):
    return b"".join(struct.pack("<I", w) for w in ws)


def test_twin_load_shift():
    # game: add r2, r1, #0x228; ldm r2, {r2, r3}; ldr r1, [r1, #0x230]   draft: vldr at 0x24c/0x250/0x254
    g = code(0xE2812F8A, 0xE892000C, 0xE5911230)
    m = code(0xED920A93, 0xED920A94, 0xED920A95)
    w = gm.twin_warnings(collections.Counter(), collections.Counter(), g, m)
    assert w == ["twin load +0x228..+0x230 shift +0x24"], w


def test_twin_store_shift_and_none():
    gs = collections.Counter({("s", 0x10, 0): 1, ("s", 0x14, 0): 1, ("s", 0x40, 0): 1})
    ms = collections.Counter({("s", 0x18, 0): 1, ("s", 0x1C, 0): 1, ("s", 0x40, 0): 1})
    assert gm.twin_warnings(gs, ms, b"", b"") == ["twin store +0x10..+0x14 shift +0x8"]
    # different spacing / count: no twin (a real missing or extra store is the stores feature's business)
    ms2 = collections.Counter({("s", 0x18, 0): 1, ("s", 0x24, 0): 1, ("s", 0x40, 0): 1})
    assert gm.twin_warnings(gs, ms2, b"", b"") == []
    assert gm.twin_warnings(gs, gs, b"", b"") == []


def test_stride():
    # add r9, r7, ip, lsl #1  vs  add ip, sl, ip, lsl #3
    g, m = code(0xE087908C), code(0xE08AC18C)
    assert gm.twin_warnings(collections.Counter(), collections.Counter(), g, m) == ["stride x2>x8"]
    # add r0, r0, #2 post step vs #8
    assert gm.twin_warnings(collections.Counter(), collections.Counter(), code(0xE2800002), code(0xE2800008)) == ["stride 2>8"]
    assert gm.twin_warnings(collections.Counter(), collections.Counter(), g, g) == []


if __name__ == "__main__":
    for k, f in sorted(globals().items()):
        if k.startswith("test_"):
            f()
            print("ok", k)
