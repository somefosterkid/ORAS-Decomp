"""g6t816: landlint land keeps work-scope rows only; landlint_glob splits its own u8 unk_ padding and appends past the
end of a glob/Unk_data_* struct (scalar members only, never a struct something takes sizeof of)"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import importlib.util, subprocess, tempfile
from pathlib import Path
HERE = Path(__file__).resolve().parent

def _load(name):
    spec = importlib.util.spec_from_file_location(name + "_t816", HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
    return m

def test_scope_split():
    L = _load("landlint")
    cs = [{"where": "0x00100000"}, {"where": "DllX:0x00000010"}]
    keep, out = L.scope_split(cs, lambda w: w.startswith("Dll"))
    assert [c["where"] for c in keep] == ["DllX:0x00000010"] and [c["where"] for c in out] == ["0x00100000"]

HDR = ('#ifndef G\n#define G\n\n#include "types.h"\n\nstruct Unk_data_00001000 {\n    u8 unk_0[0x4];\n    s8 m_4;\n};\n\n#endif\n')

def _tree(extra=""):
    d = Path(tempfile.mkdtemp(prefix="t816_", dir=f"{_G6_ROOT}/tmp" if Path(f"{_G6_ROOT}/tmp").is_dir() else None))
    (d / "include" / "glob").mkdir(parents=True); (d / "src").mkdir()
    (d / "include" / "glob" / "Unk_data_00001000.h").write_text(HDR)
    (d / "src" / "a.cpp").write_text('#include "glob/Unk_data_00001000.h"\nextern Unk_data_00001000 data_00001000;\n' + extra)
    subprocess.run(["git", "init", "-q"], cwd=d, check=True)
    subprocess.run(["git", "add", "-A"], cwd=d, check=True)
    return d

def test_split_unk_pad_and_tail():
    G = _load("landlint_glob"); d = _tree()
    t = {"x.cpp": "M2C_FIELD(&data_00001000, s8 *, 1) = 0; M2C_FIELD(&data_00001000, s32 *, 0xC) = 0;"
                  " M2C_FIELD(&data_00001000, Unk_Foo **, 0x10) = 0;"}
    h = G.split_pads(t, d)["include/glob/Unk_data_00001000.h"]
    assert "u8 unk_0[0x1];\n    s8 m_1;\n    u8 unk_2[0x2];" in h, h
    assert "u8 unk_5[0x7];\n    s32 m_c;\n};" in h, h
    assert "Unk_Foo" not in h               # a struct-typed member needs its header: not added

def test_no_tail_when_sized():
    G = _load("landlint_glob"); d = _tree("int n = sizeof(Unk_data_00001000);\n")
    h = G.split_pads({"x.cpp": "M2C_FIELD(&data_00001000, s32 *, 0xC) = 0;"}, d)
    assert "m_c" not in h.get("include/glob/Unk_data_00001000.h", "")

def test_m2c_last_function_without_newline():
    M = _load("landlint_m2c")
    t = '#include "types.h"\nextern "C" s32 f(u8 *arg0) {\n    return M2C_FIELD(arg0, s32 *, 4);\n}'
    new, heads, why, done = M.transform(t, "main")
    assert done == ["f"] or why.get("f"), (done, why)

ROWH = ('#ifndef R\n#define R\n#include "types.h"\nstruct Unk_Row {\n    u32 m_id[9];\n};\nextern "C" Unk_Row data_00002000[];\n'
        'struct Unk_Mgr {\n    u8 m_pad00[0x54];\n    u32 m_54;\n    u8 m_pad58[0x60 - 0x58];\n    Unk_Row *m_head;\n    s32 m_freeCount;\n};\n'
        'class Unk_V {\npublic:\n    virtual ~Unk_V();\n    u32 m_x;\n};\n#endif\n')

def _rowtree():
    d = _tree()
    (d / "include" / "Unk_Row.h").write_text(ROWH)
    return d

def test_layout_named_members():
    G = _load("landlint_glob"); d = _rowtree()
    s, g = G._index(d)
    assert G.layout("Unk_Mgr")[1] == 0x68 and s["Unk_Mgr"][0x60] == ("Unk_Row *", "m_head", 0)
    assert s["Unk_Mgr"][0x64][1] == "m_freeCount"
    assert G.layout("Unk_Row")[1] == 0x24
    assert G.layout("Unk_V") is None             # a vtable: no computed layout

def test_typed_tables():
    G = _load("landlint_glob"); d = _rowtree()
    t = ('#include "types.h"\nextern s32 data_00002000;\nextern "C" s32 f(s32 arg1) {\n'
         '    return M2C_FIELD(((u8 *)&data_00002000 + (arg1 * 0x24)), s32 *, 0x18);\n}\n')
    out, bad = G.typed_tables({"x.cpp": t}, d)
    assert "((s32)data_00002000[arg1].m_id[6])" in out["x.cpp"] and "extern s32 data_00002000" not in out["x.cpp"]
    assert '#include "Unk_Row.h"' in out["x.cpp"]
    w = t.replace("0x24", "0x20")               # stride is not the row size: left alone, refused
    out, bad = G.typed_tables({"x.cpp": w}, d)
    assert not out and bad
    s = t.replace("return M2C_FIELD(((u8 *)&data_00002000 + (arg1 * 0x24)), s32 *, 0x18);",
                  "M2C_FIELD(((u8 *)&data_00002000 + (arg1 * 0x24)), s32 *, 0x18) = 1; return 0;")
    out, bad = G.typed_tables({"x.cpp": s}, d)  # a store through the other signedness is not cast-wrapped
    assert not out
