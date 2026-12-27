"""g6t8318: compare sites, the relation seen at a compare, when a compare counts as tried, boundary values"""
import struct
import os as _o, sys as _s
_s.path[:0] = [_o.path.dirname(_o.path.abspath(__file__)), _o.path.dirname(_o.path.dirname(_o.path.abspath(__file__)))]
import behave as B

def words(*w):
    return b"".join(struct.pack("<I", x) for x in w)

def test_sites():
    # cmp r0,#3 / adds r1,r1,r3 / add r0,r0,#1 / vcmp.f32 s0,s1 / bx lr
    code = words(0xE3500003, 0xE0911003, 0xE2800001, 0xEEB40A60, 0xE12FFF1E)
    assert sorted(B.cmp_sites(code, range(0, len(code), 4))) == [0, 4, 12]

def test_relation():
    assert B.relation("cmp", 3, 3) == B.EQ and B.relation("cmp", 4, 3) == B.UP and B.relation("cmp", 2, 3) == B.DOWN
    assert B.relation("cmp", 9, 3) == 0 and B.relation("cmp", 0xFFFFFFFF, 0) == B.DOWN
    assert B.relation("tst", 1, 2) == B.EQ and B.relation("cmn", 0xFFFFFFFD, 3) == B.EQ
    assert not B.at_boundary(B.EQ) and not B.at_boundary(B.UP | B.DOWN) and B.at_boundary(B.EQ | B.UP)

def test_boundary_values():
    src = (("arg", 0), ())
    got = {v for _, v, _ in B.boundary_cands(("cmp", src, 7, None, 10))}
    assert {9, 10, 11, 0x8000000A} <= got
    byte = (("arg", 0), (("and", 0xFF),))
    got = {v for _, v, _ in B.boundary_cands(("cmp", byte, 7, None, 10))}
    assert {10, 0x80, 0xFF, 0x10A} <= got      # sign bit of the narrow type and a value past its width

def test_distinct_inputs():
    i = B.Inputs(B.DIST[0], [0])
    a = i.args()
    assert len(set(a)) == 4 and all(a)
    w = struct.unpack("<1024I", i.page(0x10000000))
    assert len(set(w)) > 1000 and all(w)

if __name__ == "__main__":
    for k, f in list(globals().items()):
        if k.startswith("test_"):
            f()
    print("ok")
