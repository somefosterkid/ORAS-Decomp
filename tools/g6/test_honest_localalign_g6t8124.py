"""g6t8124: a forced alignment on a local is a trick; on a type or member it is not."""
import sys
from pathlib import Path
sys.path.insert(0, str(Path(__file__).resolve().parents[1]))
import honest

REFUSED = ['extern "C" void f() { __align(8) Vec3 v; g(&v); }',
           'void A::f() const { if (x) { __align(8) u8 b[12]; g(b); } }',
           'void f() { u8 b[32] __attribute__((aligned(8))); g(b); }']
ACCEPTED = ['struct __align(8) M { float m[4]; }; void f() { M m; g(&m); }',
            'struct S { __align(8) u8 b[8]; }; void f() { S s; g(&s); }',
            '__align(8) static u8 s_work[64]; void f() { g(s_work); }',
            'extern "C" { __align(8) u8 g_heap[16]; }']


def test():
    for t in REFUSED:
        assert honest.local_align(honest.strip(t)), t
    for t in ACCEPTED:
        assert not honest.local_align(honest.strip(t)), t


if __name__ == "__main__":
    test()
    print("ok")
