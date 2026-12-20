"""g6t866: ownerclass folds into hand-named pads (m_unk04 / m_pad_1C); classgrow types each accessed offset on its own"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import importlib.util, tempfile, sys
from pathlib import Path
HERE = Path(__file__).resolve().parent

def _load(name):
    spec = importlib.util.spec_from_file_location(name + "_t866", HERE / (name + ".py"))
    m = importlib.util.module_from_spec(spec); spec.loader.exec_module(m)
    return m

HAND = ('#ifndef X\n#define X\n#include "types.h"\nstruct Unk_T_vtable_9 {\n    virtual ~Unk_T_vtable_9();\n'
        '    u8 m_unk04[0x10];\n    u32 m_14;\n    u8 m_pad_18[0x8];\n};\n#endif\n')

def _mod():
    oc = _load("ownerclass")
    d = Path(tempfile.mkdtemp(prefix="t866_", dir=f"{_G6_ROOT}/tmp" if Path(f"{_G6_ROOT}/tmp").is_dir() else None))
    (d / "include" / "T").mkdir(parents=True)
    (d / "include" / "T" / "Unk_T_vtable_9.h").write_text(HAND)
    oc.ROOT = d; oc._HDR = None; oc.TEXT.clear(); oc._J.clear()
    return oc

def test_hand_pad_names_split():
    oc = _mod()
    t = list(oc.fold("Unk_T_vtable_9", {0x8: "u16", 0x1C: "void *"}).values())[0]
    assert "u8 m_unk4[0x4];" in t and "u16 m_8;" in t and "u8 m_unkA[0xa];" in t, t
    assert "u8 m_pad_18[0x4];" in t and "void *m_1c;" in t, t
    assert oc.fold("Unk_T_vtable_9", {0x14: "s32"}) == {}

def test_hand_pad_refusals_stay():
    oc = _mod()
    for f in ({0x6: "u32"}, {0x20: "u32"}, {0x14: "u16"}):
        try:
            oc.fold("Unk_T_vtable_9", f)
        except oc.Refuse:
            continue
        raise AssertionError(f)

def test_classgrow_plan_keeps_going_after_a_refusal():
    oc = _mod()
    sys.modules["ownerclass"] = oc
    try:
        cg = _load("classgrow")
        import collections
        stat = collections.Counter()
        n = cg.plan("Unk_T_vtable_9", {0x4: {"u32", "s32"}, 0x14: {"f32"}, 0x8: {"u8", "f32"}, 0xC: {"void *", "Unk_T_vtable_9 *"}}, stat)
        t = list(oc.TEXT.values())[0]
        assert n == 2 and "s32 m_4;" in t and "void *m_c;" in t and "u32 m_14;" in t, (n, t, stat)
        assert stat["clusters disagree"] == 1 and sum(v for k, v in stat.items() if k.startswith("refused")) == 1, stat
    finally:
        del sys.modules["ownerclass"]

def test_pmf_member_keeps_the_layout_chain():
    oc = _mod()
    hp = oc.ROOT / "include" / "T" / "Unk_T_vtable_9.h"
    hp.write_text(HAND.replace("    u32 m_14;\n    u8 m_pad_18[0x8];\n", "    u32 (Unk_T_vtable_9::*m_14)();  // +0x14\n    u8 m_pad_1C[0x4];\n"))
    t = list(oc.fold("Unk_T_vtable_9", {0x1C: "u16"}).values())[0]
    assert "u16 m_1c;" in t and "u8 m_pad_1E[0x2];" in t, t
    for f in ({0x14: "u32"}, {0x18: "u32"}):
        try:
            oc.fold("Unk_T_vtable_9", f)
        except oc.Refuse:
            continue
        raise AssertionError(f)

if __name__ == "__main__":
    for k, v in sorted(globals().items()):
        if k.startswith("test_"):
            v(); print("ok", k)
