"""g6t1003: gamemeaning's per-call arity is capped by the callee's shared-header prototype (or the run-time ABI's helper
table): a register past the prototype's count written before the call is no argument (0x00332334: memcpy 0x00300CDC with a
dead r3, __aeabi_uidivmod with a dead r2). A real arity difference (a dropped argument) still counts."""
import importlib.util
from pathlib import Path

_spec = importlib.util.spec_from_file_location("gamemeaning_t1003", str(Path(__file__).resolve().parent / "gamemeaning.py"))
g = importlib.util.module_from_spec(_spec)
_spec.loader.exec_module(g)


def dec(ar):
    return (set(), None, [g._Ar(a, a) for a in ar], {}, len(ar), [0] * len(ar), [set()] * len(ar))


def arity(dg, dm):
    return sum(g._ardist(x, y) for x, y in zip(dg[2], dm[2]))


SLOTS = {0x300B28: 3, 0x15EC10: 2}.get


def test_proto_slots():
    assert g.proto_slots("void", "void* dst, const void* src, u32 n") == 3
    assert g.proto_slots("void", "void") == 0
    assert g.proto_slots("s32", "s32 a, f64 b") is None       # a float by value: VFP or a core pair, not counted
    assert g.proto_slots("s32", "f32 *a, s32 b") == 2
    assert g.proto_slots("void", "u64 a, u32 b") == 3
    assert g.proto_slots("void", "s32 a, ...") is None
    assert g.proto_slots("Vec3", "s32 a") is None               # by-value struct return: hidden r0, unknown here
    assert g.proto_slots("void", "Vec3 v") is None
    assert g.proto_slots("void", "s32 a, s32 b, s32 c, s32 d, s32 e") == 4


def test_leftover_register_past_prototype_cut():
    dg, dm = dec([4, 3]), dec([3, 2])
    keys = [0x300B28, 0x15EC10]
    assert arity(dg, dm) == 2
    a, b = g._proto_clamp(None, dg, dm, keys, list(keys), SLOTS)
    assert arity(a, b) == 0


def test_dropped_argument_still_counts():
    dg, dm = dec([3, 2]), dec([2, 1])           # the draft passes fewer than the prototype: a real difference
    keys = [0x300B28, 0x15EC10]
    a, b = g._proto_clamp(None, dg, dm, keys, list(keys), SLOTS)
    assert arity(a, b) == 2


def test_unknown_or_variadic_callee_untouched():
    dg, dm = dec([4]), dec([3])
    a, b = g._proto_clamp(None, dg, dm, [0x123456], [0x123456], lambda k: None)
    assert arity(a, b) == 1
    a, b = g._proto_clamp(None, dg, dm, ["<ind>"], ["<ind>"], SLOTS)
    assert arity(a, b) == 1


def test_draft_passing_extra_arguments_cut_only_past_prototype():
    dg, dm = dec([2]), dec([4])                 # a draft writing r2, r3 for a 2-register callee: no argument there either
    a, b = g._proto_clamp(None, dg, dm, [0x15EC10], [0x15EC10], SLOTS)
    assert arity(a, b) == 0
    dg, dm = dec([1]), dec([4])                 # but the game passing one and the draft two of the two is still one off
    a, b = g._proto_clamp(None, dg, dm, [0x15EC10], [0x15EC10], SLOTS)
    assert arity(a, b) == 1


def test_different_calls_untouched():
    dg, dm = dec([4]), dec([3])
    a, b = g._proto_clamp(None, dg, dm, [0x300B28], [0x15EC10], SLOTS)
    assert a is dg and b is dm


def test_aeabi_table():
    assert g.AEABI_SLOTS["__aeabi_uidivmod"] == 2 and g.AEABI_SLOTS["__aeabi_memcpy"] == 3


if __name__ == "__main__":
    n = 0
    for name, fn in sorted(globals().items()):
        if name.startswith("test_") and callable(fn):
            fn()
            n += 1
    print(n, "tests passed")
