"""g6t819: ownerclass resolves a pointer parameter's touched offsets to members of its owning class (pad splits are
layout-neutral), refuses incompatible members, and the evidence vote needs one class"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import importlib.util, tempfile
from pathlib import Path
HERE = Path(__file__).resolve().parent

def _load():
    spec = importlib.util.spec_from_file_location("ownerclass_t819", HERE / "ownerclass.py")
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
    return m

CLS = ('// typeinfer: generated from the code\n#ifndef X\n#define X\n#include "types.h"\n'
       'struct Unk_T_vtable_1_Poly { virtual void vf0(); };\n'
       'class Unk_T_vtable_2 {\npublic:\n    virtual ~Unk_T_vtable_2();\n    u32 m_4;  // +0x4, 1 fn\n'
       '    u8 unk_8[0x8];\n    Unk_T_vtable_3 *m_10;  // +0x10, 1 fn\n    Unk_T_vtable_1_Poly *m_14;  // +0x14\n};\n#endif\n')
SUB = ('#ifndef Y\n#define Y\nclass Unk_T_vtable_3 {\npublic:\n    virtual void vf0();\n    u8 unk_4[0x4];\n    u16 m_8;  // +0x8\n};\n#endif\n')

def _mod():
    oc = _load()
    d = Path(tempfile.mkdtemp(prefix="t819_", dir=f"{_G6_ROOT}/tmp" if Path(f"{_G6_ROOT}/tmp").is_dir() else None))
    (d / "include" / "T").mkdir(parents=True)
    (d / "include" / "T" / "Unk_T_vtable_2.h").write_text(CLS)
    (d / "include" / "T" / "Unk_T_vtable_3.h").write_text(SUB)
    oc.ROOT = d; oc._HDR = None; oc.TEXT.clear(); oc._J.clear()
    return oc

def test_fold_split_pad():
    oc = _mod()
    hs = oc.fold("Unk_T_vtable_2", {0x4: "s32", 0xC: "u16", 0x8: "?"})
    t = list(hs.values())[0]
    assert "u8 m_8;" in t and "u16 m_c;" in t and "u8 unk_9[0x3];" in t and "u8 unk_E[0x2];" in t
    assert "unk_8[" not in t and t.startswith("// typeinfer: was generated")
    # the class already has every member: no edit
    assert oc.fold("Unk_T_vtable_2", {0x4: "u32"}) == {}

def test_fold_refuses():
    oc = _mod()
    for f in ({0x14: "u32"}, {0x9: "u32"}, {0x18: "u32"}, {0x4: "u16"}):
        try:
            oc.fold("Unk_T_vtable_2", f)
        except oc.Refuse:
            continue
        raise AssertionError(f)

def test_member_class_and_child():
    oc = _mod()
    assert oc.member_class("Unk_T_vtable_2", 0x10) == "Unk_T_vtable_3"
    # a helper type defined inside the class header resolves (family-header index), but has no members to fold into
    assert oc.member_class("Unk_T_vtable_2", 0x14) == "Unk_T_vtable_1_Poly"
    try:
        oc.fold("Unk_T_vtable_1_Poly", {0x4: "u32"})
    except oc.Refuse:
        pass
    else:
        raise AssertionError("folded into a member-less helper type")
    assert oc.member_class("Unk_T_vtable_2", 0x8) is None       # a pad
    hs = oc.fold("Unk_T_vtable_3", {0x8: "u16", 0x4: "u8"})
    assert "u8 m_4;" in list(hs.values())[0]

def test_owner_vote():
    oc = _mod()
    oc._J["typeinfer_methods.json"] = {"T:10": "Unk_T_vtable_2"}
    oc._J["typeinfer_params.json"] = {}; oc._J["classmap_params.json"] = {}
    pr = {"sub_T_00000020": ["Unk_T_vtable_2 *"], "sub_T_00000030": ["Unk_T_vtable_3 *"]}.get
    assert oc.owners("sub_T_00000010", "sub_T_00000020(param_1);", ["param_1"], pr) == {0: "Unk_T_vtable_2"}
    assert oc.owners("sub_T_00000010", "sub_T_00000030(param_1);", ["param_1"], pr) == {}     # two classes: no owner
    assert oc.owners("sub_T_00000040", "sub_T_00000030((u8 *)p);", ["p"], pr) == {0: "Unk_T_vtable_3"}

BAD = ('#ifndef Z\n#define Z\nclass Unk_T_vtable_4 {\npublic:\n    virtual void vf0();\n    u32 m_4;  // +0x4\n'
       '    u8 m_8;  // +0x8\n    u8 unk_C[0x10];\n};\n#endif\n')

def test_misnamed_pad_refused():
    oc = _mod()
    (oc.ROOT / "include" / "T" / "Unk_T_vtable_4.h").write_text(BAD)
    oc._HDR = None
    try:
        oc.fold("Unk_T_vtable_4", {0x10: "u32"})       # unk_C really starts at 0x9
    except oc.Refuse as x:
        assert "disagrees with the ARM layout" in str(x)
    else:
        raise AssertionError("folded into a misnamed pad")
    assert oc.fold("Unk_T_vtable_4", {0x4: "u32", 0x8: "u8"}) == {}

def test_var_class():
    oc = _mod()
    oc._RT.update({"sub_T_00000050": "Unk_T_vtable_2", "sub_T_00000060": None, "sub_T_00000070": "Unk_T_vtable_3"})
    assert oc.var_class("v", "v = sub_T_00000050(1);\n x = 2;") == "Unk_T_vtable_2"
    assert oc.var_class("v", "v = (u8 *)sub_T_00000050(1);\n") == "Unk_T_vtable_2"
    assert oc.var_class("v", "v = sub_T_00000050(1);\n v = sub_T_00000070();") is None     # two classes
    assert oc.var_class("v", "v = sub_T_00000050(1);\n v = p->m_4;") is None               # a non-call source
    assert oc.var_class("v", "if (v == sub_T_00000060()) {}") is None


def _pc():
    spec = importlib.util.spec_from_file_location("ptrcascade_t819", HERE / "ptrcascade.py")
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
    return m

def test_ptrcascade_retype_and_repair():
    pc = _pc()
    h = 'extern "C" int sub_X_00000010(u32 a0, s32 a1);\n'
    assert pc.retype_param(h, "sub_X_00000010", 0) == 'extern "C" int sub_X_00000010(void *a0, s32 a1);\n'
    assert pc.retype_param('extern "C" int sub_X_00000010(u8 *a0);\n', "sub_X_00000010", 0) is None    # not an int
    src = ('extern "C" void sub_X_00000020(s32 arg0, u32 n) {\n    s32 v;\n    sub_X_00000010(arg0, 1);\n'
           '    sub_X_00000010((u32)p, 2);\n    sub_X_00000010(v, 3);\n    sub_X_00000010(0, 4);\n}\n')
    t, what, casc, hed = pc.repair(src, "sub_X_00000010", 0)
    assert "sub_X_00000020(void *arg0, u32 n)" in t and casc == [("sub_X_00000020", 0)]
    assert "sub_X_00000010(p, 2)" in t and "void *v;" in t and "sub_X_00000010(0, 4)" in t
    assert "(u32)" not in t and "(int)" not in t

def test_ptrcascade_local_copy():
    pc = _pc()
    src = 'extern "C" void sub_X_00000030(s32 arg0, s32 arg1) {\n    s32 arg0_c5 = arg0;\n    sub_X_00000010(arg0_c5, 1);\n}\n'
    t, what, casc, hed = pc.repair(src, "sub_X_00000010", 0)
    assert "sub_X_00000030(void *arg0, s32 arg1)" in t and "void *arg0_c5 = arg0;" in t and casc == [("sub_X_00000030", 0)]
