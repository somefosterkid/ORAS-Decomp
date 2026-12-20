"""segxfer (g6t569): segment transplant from a matched donor into a follower's draft (PLAN_1217PM B4).

A follower is an unmatched function holding a run >= 12 instructions equal (registers renamed) to a window of a
matched donor (scratch/g6t517 q6c/q7 census; g6t569 found it holds 8 followers for the donors 0x37AD2C, 0x369F68,
0x383F0C, all of the 'make a scene for a CRO' shape of CroSceneMake.cpp). Beam-compatible module: variants(text)
returns the donor's source lines (matched CroSceneMake.cpp::sub_main_0036A03C) re-targeted to the follower: the
callee names, the CRO path/data symbol and the constructor come from the follower's own draft, the shape (member
stores, order of calls, the heap-size argument) from the donor.
  xf_void  the donor verbatim shape (void result)
  xf_ret   the same, returning sub_main_003AB610's result (the followers return it)
"""
import re
from pathlib import Path

ORIGIN = "g6t569_segxfer"
CALL_LOAD = re.compile(r"sub_main_0036F518\(\s*(.*?)\s*(?:,\s*0\s*)?\)\s*;", re.S)
CTOR = re.compile(r"(sub_main_0019[0-9A-F]+)\(iVar2,\s*\w+\)")
SIZE = re.compile(r"\(Unk_main_vtable_\w+ \*\)(0x[0-9a-f]+),")
FN = re.compile(r'extern "C" int (sub_main_[0-9A-F]+)\((\w+) \*param_1,\s*([\w ]+?)\s*\*?\s*param_2\)')
CURSE = re.compile(r"\(\s*Unk_\w+\s*\*\s*\)")


_IMG = {}


def _pool_string(where, sym):
    """the C string a data_XXXXXXXX label in the function's own literal pool names (game text is read, not stored)"""
    import csv
    import config
    if "img" not in _IMG:
        _IMG["img"] = config.Image("code.bin", "as-rev2")
        _IMG["delta"] = {}
        for r in csv.DictReader(open(str(config.CONFIG.parent) + "/as-rev2/functions.csv")):
            if r["module"] == "code.bin":
                _IMG["delta"]["0x" + r["main"].upper()] = int(r["start"], 16) - int(r["main"], 16)
    d = _IMG["delta"].get(where)
    if d is None:
        return None
    img = _IMG["img"]
    a = int(sym[5:], 16) + d - img.base
    b = img.data[a:a + 80]
    n = b.find(b"\0")
    if n <= 0 or not all(32 <= c < 127 for c in b[:n]):
        return None
    return '"' + b[:n].decode().replace("\\", "\\\\").replace('"', '\\"') + '"'


HDR_DECL = re.compile(r'extern "C" CroScene\* (sub_main_[0-9A-F]+)\(([^)]*)\)')
DEF = re.compile(r'extern "C" [\w \*]+? (sub_main_[0-9A-F]+)\(([^)]*)\)\s*\{')
SIZE2 = re.compile(r"sub_001235A8jPv\(\s*(?:\([^)]*\))?\s*(0x[0-9a-fA-F]+|\d+)\s*,")
CTOR2 = re.compile(r"\b(sub_main_0019[0-9A-F]+)\(")
DATA = re.compile(r"\b(data_[0-9A-F]{8})\b")


def _header_ctors():
    p = Path(__file__).resolve().parents[2] / "include" / "CroScene.h"
    return {m.group(1) for m in HDR_DECL.finditer(p.read_text())}


def applies(text):
    return "sub_main_0036F518" in text and "sub_main_003AB610" in text and "0x1c" in text


def variants(text):
    """one family draft -> the donor's shape in the forms the 52 drafts take (judged; a wrong shape just loses)"""
    d = DEF.search(text)
    sz = SIZE2.search(text)
    wh = re.search(r"//! (\S+)", text)
    if not (d and sz and wh):
        return []
    name = d.group(1)
    nparam = len([x for x in d.group(2).split(",") if x.strip()])
    body = text[d.end():]
    ctors = [m.group(1) for m in CTOR2.finditer(body)]
    if not ctors:
        return []
    ctor = ctors[0]
    size = sz.group(1)
    arg = None
    ld = next((x for x in CALL_LOAD.finditer(text) if x.group(1) != "..." and "void*" not in x.group(1)), None)
    if ld:
        a0 = CURSE.sub("", ld.group(1)).strip()
        if "data_" in a0 or a0.startswith("sub_main_"):
            arg = a0
    if arg is None:
        dm = DATA.search(text)
        arg = "&" + dm.group(1) if dm else None
    if arg is None:
        return []
    decl = []
    st = _pool_string(wh.group(1), arg.lstrip("&")) if re.fullmatch(r"&?data_[0-9A-F]+", arg) else None
    if st:
        arg = st
    elif re.fullmatch(r"&?data_\w+", arg):
        decl.append("extern int %s;" % arg.lstrip("&"))
        arg = "(const void*)" + (arg if arg.startswith("&") else "&" + arg)
    elif re.fullmatch(r"sub_main_\w+", arg):
        decl.append('extern "C" int %s(...);' % arg)
        arg = "(const void*)" + arg
    else:
        return []
    known = _header_ctors()
    head = ["//! %s sub_main_%s" % (wh.group(1), name[9:]), '#include "types.h"', '#include "CroScene.h"',
            '#include "proto/sub_001235A8.h"'] + decl
    post = "sub_main_%08X" % (int(ctor[9:], 16) + 8)
    out = []

    def emit(label, rt, ctormode, tail, params, extra=(), ocopy=False):
        """ctormode: 'r2' scene = mem ? ctor(mem, a) : 0 | 'r1' scene = mem ? ctor(mem) : 0 | 'v' if (scene) ctor(scene)"""
        h = list(head)
        if ctor not in known:
            h.append({"r2": 'extern "C" CroScene* %s(void* mem, u32 arg);', "r1": 'extern "C" CroScene* %s(void* mem);',
                      "v": 'extern "C" void %s(CroScene* scene);'}[ctormode] % ctor)
        h += list(extra)
        b = ['extern "C" %s %s(%s)' % (rt, name, params), "{", "  const void* path = %s;" % arg]
        if "arg" in params:
            b.append("  u32 a = arg;")
        if ocopy:
            b.append("  CroSceneOwner* o = owner;")
        b.append("  u32 cro = sub_main_0036F518(path, 0);")
        if ctormode == "v":
            b += ["  CroScene* scene = (CroScene*)sub_001235A8(%s, owner->m_heap);" % size,
                  "  if (scene) %s(scene);" % ctor]
        else:
            b += ["  void* mem = sub_001235A8(%s, owner->m_heap);" % size,
                  "  CroScene* scene = mem ? %s : 0;" % (ctor + ("(mem, a)" if ctormode == "r2" else "(mem)"))]
        b += ["  scene->m_owner = owner;", "  scene->m_cro = cro;"] + tail + ["}", ""]
        out.append((label, "\n".join(["//@flags: fpreg"] + h + b)))
    two = "CroSceneOwner* owner, u32 arg"
    one = "CroSceneOwner* owner"
    pd = ['extern "C" void %s(CroScene* scene, u32 arg);' % post]
    if nparam >= 2:
        t3 = ["  sub_main_003AB610(owner, scene);"]
        emit("xf_void", "void", "r2", t3, two)
        emit("xf_c1", "void", "r1", t3, two)
        emit("xf_cv", "void", "v", t3, two)
        for mode in ("r1", "v"):
            emit("xf_post_" + mode, "void", mode, t3 + ["  %s(scene, a);" % post], two, pd)
            emit("xf_postO_" + mode, "void", mode, ["  sub_main_003AB610(o, scene);", "  %s(scene, a);" % post], two, pd, True)
    else:
        for mode in ("r1", "v"):
            emit("xf_one_" + mode, "void", mode, ["  sub_main_003AB610(owner, scene);"], one)
            emit("xf_oneret_" + mode, "CroScene*", mode, ["  sub_main_003AB610(owner, scene);", "  return scene;"], one)
    return out
