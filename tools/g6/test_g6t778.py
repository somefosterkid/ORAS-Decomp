"""g6t778: landlint collect skips wheres another tracked source defines, stages a multi-marker draft once"""
import importlib.util, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent
spec = importlib.util.spec_from_file_location("landlint_t", HERE / "landlint.py")
L = importlib.util.module_from_spec(spec); spec.loader.exec_module(L)

def test_own_slot():
    assert L.own_slot("DllBattle:0x000C196C", {"src/DllBattle/landlint/DllBattle_000C196C.cpp"})
    assert L.own_slot("DllBattle:0x000657BC", {"src/DllBattle/landlint/O2/DllBattle_000657BC.cpp"})
    assert not L.own_slot("DllBattleMatch:0x00006058", {"src/DllBattleMatch/generated/vtstructor_000.cpp"})
    assert not L.own_slot("0x003791F0", {"src/main/ResHolder.cpp"})
    assert not L.own_slot("DllBattleMatch:0x00006084", {"src/DllBattleMatch/landlint/DllBattleMatch_00006058.cpp"})

def test_markers():
    t = "//! DllX:0x00000010 a\nvoid a(){}\n//! DllX:0x00000020 b\nvoid b(){}\n"
    assert L.MARKERS.findall(t) == ["DllX:0x00000010", "DllX:0x00000020"]

def test_tracked_markers():
    tm = L.tracked_markers()
    assert len(tm) > 10000
    assert any("vtstructor_000.cpp" in f for f in tm[L.match.canon_where("DllBattleMatch:0x00006058")])



def _proto():
    spec = importlib.util.spec_from_file_location("landlint_proto_t", HERE / "landlint_proto.py")
    P = importlib.util.module_from_spec(spec); spec.loader.exec_module(P)
    return P

def test_short_included():
    P = _proto()
    t = ('//! 0x0012FD54 sub_main_0012FD54\n#include "types.h"\n#include "main/sub_main_00168E3C.h"\n'
         'extern "C" u32 sub_main_0012FD54(void * arg0) {\n    sub_main_00168E3C();\n    return 0;\n}\n')
    assert P.short_included(t, "src/main/landlint/main_0012FD54.cpp") == {"sub_main_00168E3C": 1}
    # a call that already passes the header's count, or a header that is not included, is left alone
    assert P.short_included(t.replace("00168E3C()", "00168E3C(arg0)"), "x.cpp") == {}
    assert P.short_included(t.replace('#include "main/sub_main_00168E3C.h"\n', ""), "x.cpp") == {}


def test_mangleproto():
    spec = importlib.util.spec_from_file_location("mangleproto_t", HERE / "mangleproto.py")
    M = importlib.util.module_from_spec(spec); spec.loader.exec_module(M)
    assert M.params("_ZN10Unk_KeyMap6InsertEji") == (True, ["u32", "s32"])
    assert M.params("_ZN10Unk_KeyMap9FindEntryEjPiPh") == (True, ["u32", "s32 *", "u8 *"])
    assert M.params("_ZN12Unk_main_Buf5WriteEPKvj") == (True, ["const void *", "u32"])
    assert M.params("_ZN24Unk_main_vtable_005DE48CD2Ev") == (True, [])
    assert M.params("_ZN9Unk_Mtx34aSERKS_") is None          # substitution: left variadic
    t = '#include "types.h"\nextern "C" void _ZN12Unk_main_Buf5WriteEPKvj(...);\nvoid f(void *b, u8 *p) { _ZN12Unk_main_Buf5WriteEPKvj(b, p, 4); }\n'
    new, heads = M.apply(t, "src/x.cpp", "/nonexistent")
    assert "(...)" not in new and '#include "proto/_ZN12Unk_main_Buf5WriteEPKvj.h"' in new
    assert 'extern "C" void _ZN12Unk_main_Buf5WriteEPKvj(void *a0, const void *a1, u32 a2);' in heads["include/proto/_ZN12Unk_main_Buf5WriteEPKvj.h"]
    # calls that fit neither the static nor the member arity stay variadic
    assert M.apply(t.replace("(b, p, 4)", "(b)"), "src/x.cpp", "/nonexistent")[0] == t.replace("(b, p, 4)", "(b)")


def test_ghidra_index():
    spec = importlib.util.spec_from_file_location("landlint_ghidra_t", HERE / "landlint_ghidra.py")
    G = importlib.util.module_from_spec(spec); spec.loader.exec_module(G)
    t = ('extern u8 data_005E0CF4[];\nextern "C" void sub_main_00115BF4(u32 *param_1)\n{\n'
         '  *param_1 = ((int)data_005E0CF4);\n  param_1[1] = 0;\n  param_1[2] = 0;\n  return;\n}\n')
    assert G.to_m2c(t)[1] == 0                  # off by default (raw_offset drafts lost matches with it)
    G.INDEX = True
    new, n = G.to_m2c(t)
    G.INDEX = False
    assert n == 1
    assert "M2C_FIELD(param_1, void **, 0x0) = data_005E0CF4;" in new
    assert "M2C_FIELD(param_1, u32 *, 0x4) = 0;" in new and "M2C_FIELD(param_1, u32 *, 0x8) = 0;" in new


if __name__ == "__main__":
    test_own_slot(); test_markers(); test_tracked_markers(); test_short_included(); test_mangleproto(); test_ghidra_index(); print("ok")
