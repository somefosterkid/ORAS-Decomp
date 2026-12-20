"""g6t928: bestof._typed_tie (a typed stack record ties the raw-offset form of the same object). No game data.
python3 -I tools/g6/test_typedtie_g6t928.py"""
import importlib.util
import sys
import tempfile
from pathlib import Path

here = Path(__file__).resolve().parent
sys.path.insert(0, str(here)); sys.path.insert(0, str(here.parent))
spec = importlib.util.spec_from_file_location("bestof_t928", str(here / "bestof.py"))
b = importlib.util.module_from_spec(spec)
spec.loader.exec_module(b)

OLD = 'void f(void) {\n    s32 sp4[2];\n    sp4[0] = 0;\n    M2C_FIELD(sp4, f32 *, 4) = 1.0f;\n    g(sp4);\n}\n'
NEW = '#include "Unk_Rec8_00200000.h"\nvoid f(void) {\n    Unk_Rec8_00200000 rec_4;\n    rec_4.m_0 = 0;\n    rec_4.m_4 = 1.0f;\n    g((s32 *)&rec_4);\n}\n'
d = Path(tempfile.mkdtemp())
(d / "old.cpp").write_text(OLD, encoding="utf-8")
row = {"status": "differ", "diffs": "52", "aligned": "25", "path": str(d / "old.cpp"), "key": "k", "origin": "stkobj"}

assert b._typed_closer(str(d / "old.cpp"), NEW)
assert not b._typed_closer(str(d / "old.cpp"), OLD)                                   # nothing typed
assert b._typed_closer(str(d / "old.cpp"), NEW.replace("rec_4.m_4 = 1.0f;", "M2C_FIELD(&rec_4, f32 *, 4) = 1.0f;"))       # the array became the record, one field still raw
assert not b._typed_closer(str(d / "old.cpp"), NEW.replace("rec_4.m_0 = 0;", "M2C_FIELD(&rec_4, s32 *, 0) = 0;").replace("rec_4.m_4 = 1.0f;", "M2C_FIELD(&rec_4, f32 *, 4) = 1.0f;"))   # more raw accesses
assert not b._typed_closer(str(d / "missing.cpp"), NEW)
(d / "arr.cpp").write_text(OLD.replace("M2C_FIELD(sp4, f32 *, 4) = 1.0f;", "sp4[1] = 1;"), encoding="utf-8")
assert b._typed_closer(str(d / "arr.cpp"), NEW)                                       # a bare word array -> the record
assert not b._typed_closer(str(d / "arr.cpp"), NEW.replace("rec_4.m_4 = 1.0f;", "M2C_FIELD(&rec_4, f32 *, 4) = 1.0f;"))   # more raw accesses than before
assert not b._typed_closer(str(d / "arr.cpp"), NEW.replace("Unk_Rec8_00200000 rec_4;", "Unk_Rec8_00200000 rec_4;\n    s32 sp8[2];"))   # no fewer arrays
assert b._typed_tie(row, "M:0x1", "stackagg", "differ", 52, 25, NEW)                 # accepted: same distance, typed
assert b._typed_tie(row, "M:0x1", "stackagg", "differ", 50, 25, NEW)
assert not b._typed_tie(row, "M:0x1", "stackagg", "differ", 53, 25, NEW)             # refused: words farther
assert not b._typed_tie(row, "M:0x1", "stackagg", "differ", 52, 28, NEW)             # refused: aligned farther (DllField:0x00047BC8)
assert not b._typed_tie(row, "M:0x1", "stackagg", "differ", 52, None, NEW)           # refused: aligned unknown
assert not b._typed_tie(row, "M:0x1", "stkobj", "differ", 52, 25, NEW)               # refused: another origin
assert not b._typed_tie(row, "M:0x1", "stackagg", "differ", 52, 25, OLD)             # refused: not typed
assert not b._typed_tie(row, "M:0x1", "stackagg", "match", 0, 0, NEW)
assert not b._typed_tie(dict(row, status="match"), "M:0x1", "stackagg", "differ", 52, 25, NEW)
print("ok")

# g6t940: objtype's typed virtual call ties the raw vtable call of the same slot
VO = 'void f(u8 *arg0) {\n    M2C_FIELD(M2C_FIELD(arg0, u8 **, 0), void (**)(u8 *), 8)(arg0);\n}\n'
VN = '#include "C.h"\nvoid f(u8 *arg0) {\n    reinterpret_cast<C *>(arg0)->vf2();\n}\n'
(d / "vo.cpp").write_text(VO, encoding="utf-8")
assert b._vcall_closer(str(d / "vo.cpp"), VN)
assert not b._vcall_closer(str(d / "vo.cpp"), VO)                                      # nothing typed
assert not b._vcall_closer(str(d / "vo.cpp"), VN.replace("->vf2();", "->vf2();\n    M2C_FIELD(arg0, s32 *, 4) = M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 12);"))   # more raw accesses
vrow = dict(row, path=str(d / "vo.cpp"))
assert b._typed_tie(vrow, "M:0x1", "objtype", "differ", 52, 25, VN)                 # accepted: same distance, typed call
assert not b._typed_tie(vrow, "M:0x1", "objtype", "differ", 53, 25, VN)             # refused: words farther
assert not b._typed_tie(vrow, "M:0x1", "objtype", "differ", 52, 26, VN)             # refused: aligned farther
assert not b._typed_tie(vrow, "M:0x1", "stkobj", "differ", 52, 25, VN)              # other origins: no tie
(d / "go.cpp").write_text('void f(int *param_1) {\n  (**(code **)(*param_1 + 8))(param_1);\n}\n', encoding="utf-8")
assert b._vcall_closer(str(d / "go.cpp"), 'void f(int *param_1) {\n  reinterpret_cast<C *>(param_1)->vf2();\n}\n')   # Ghidra form
print("typedtie objtype ok")

