"""tests of tools/g6/vtstructor.py (g6t769): run with python3 tools/g6/test_vtstructor.py"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import sys, importlib.util, tempfile
from pathlib import Path
spec = importlib.util.spec_from_file_location("vtstructor", str(Path(__file__).resolve().parent / "vtstructor.py"))
v = importlib.util.module_from_spec(spec); spec.loader.exec_module(v)

HDR = '''// typeinfer: generated from the code (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef X_H
#define X_H

#include "types.h"

class Unk_M_vtable_00000100 {
public:
    virtual ~Unk_M_vtable_00000100();  // slots 0,1
    virtual void vf2();  // slot 2
    u8 unk_4[0x10];
    u32 m_14;  // +0x14, 2 fn
    u8 unk_18[0x3e];
    u8 m_56;  // +0x56, 1 fn
    void * m_58;  // +0x58, 3 fn
    u32 m_5c;  // +0x5c, 2 fn
};
#endif
'''


def run():
    root = Path(tempfile.mkdtemp(dir=f"{_G6_ROOT}/tmp"))
    inc = root / "include"; (inc / "M").mkdir(parents=True)
    v.ROOT = root
    p = inc / "M" / "Unk_M_vtable_00000100.h"; p.write_text(HDR)
    b0h = inc / "M" / "Base.h"; b0h.write_text("")
    ip = v.write_iface("M", "ns::SomeListener", 3)
    t = ip.read_text()
    assert "class Unk_M_SomeListener {" in t and t.count("= 0;") == 3 and "~" not in t.split("class")[1], t
    v.rewrite_header(p, "Unk_M_vtable_00000100", "Base", b0h, ip, "Unk_M_SomeListener", 0x58)
    t = p.read_text()
    assert t.startswith(v.HAND), t[:80]
    assert "class Unk_M_vtable_00000100 : public Base, public Unk_M_SomeListener {" in t
    assert '#include "M/Base.h"' in t and '#include "M/Unk_M_SomeListener.h"' in t
    # fields below the bases' end (0x58) are the bases', dropped with their pads; the rest stay
    assert "m_14" not in t and "unk_18" not in t and "m_56" not in t, t
    assert "void * m_58;" in t and "u32 m_5c;" in t and "virtual void vf2();" in t
    # a field after a gap gets a pad from the end of the bases
    p.write_text(HDR)
    v.rewrite_header(p, "Unk_M_vtable_00000100", "Base", b0h, ip, "Unk_M_SomeListener", 0x50)
    t = p.read_text()
    assert "u8 unk_50[0x6];" in t and "u8 m_56;" in t, t
    # a hand header (no typeinfer line) is never rewritten
    p.write_text("// hand\n" + HDR)
    try:
        v.rewrite_header(p, "Unk_M_vtable_00000100", "Base", b0h, ip, "Unk_M_SomeListener", 0x58)
        raise AssertionError("hand header rewritten")
    except SystemExit:
        pass
    print("test_vtstructor: ok")


if __name__ == "__main__":
    run()
