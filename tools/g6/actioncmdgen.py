#!/usr/bin/env python3
"""g6t521: DllField:0x3C1E4 (and the like): table[i] = new (heap) ActionCmdX; each class derives from ActionCmdBase and
gets an inline constructor setting the callbacks/count the game stores. Generated from the game's asm by newtabgen's parser.
usage: actioncmdgen.py WHERE [--write] [--out DIR]"""
import os as _g6_os  # workspace paths: G6_REPO = this checkout, G6_ROOT = the directory that holds it (env overrides)
_G6_REPO = _g6_os.environ.get("G6_REPO") or _g6_os.path.normpath(_g6_os.path.join(_g6_os.path.dirname(_g6_os.path.abspath(__file__)), "../.."))
_G6_ROOT = _g6_os.environ.get("G6_ROOT") or _g6_os.path.dirname(_G6_REPO)
import re, sys, os
sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
import newtabgen as N

MARK = "// actioncmdgen (g6t521): generated base + inline constructor from the game's constructor stores\n"

def main():
    where = sys.argv[1]
    write = "--write" in sys.argv
    out = sys.argv[sys.argv.index("--out") + 1] if "--out" in sys.argv else f"{_G6_ROOT}/scratch/g6t521"
    mod = where.split(":")[0]
    ins, lits = N.parse(N.show(where))
    ents, err = N.run(ins, lits)
    if err:
        print("REFUSE", err); return
    fns, incs, body, tabs = {}, [], [], {}
    for e in ents:
        assert set(e["stores"]) <= {0, 4, 8, 12, 16, 20, 0x44}, e["stores"]
    for e in ents:
        st = e["stores"]
        cls = st[0][1][1]
        h = N.header_of(mod, cls)
        assert h, cls
        assigns = []
        for off, nm in ((4, "m_start"), (8, "m_update"), (12, "m_query"), (16, "m_step10"), (20, "m_step14")):
            if off in st:
                v = st[off][1]
                assert v[0] == "sym", (cls, off)
                fns[v[1]] = off
                assigns.append("%s = %s;" % (nm, v[1]))
        assert st[0x44][1][0] == "k"
        assigns.append("m_count = %d;" % st[0x44][1][1])
        assert set(st) <= {0, 4, 8, 12, 16, 20, 0x44}, (cls, sorted(st))
        cnt = st[0x44][1][1]
        if len(assigns) == 1:       # count only: the game stores it ahead of the vptr (base constructor)
            ctor = ": ActionCmdBase(%du) {}" % cnt
        else:
            ctor = "{ %s }" % " ".join(assigns)
        tx = open(h).read()
        if MARK not in tx:
            new = tx.replace('#include "types.h"\n', '#include "types.h"\n#include "DllField/ActionCmdBase.h"\n', 1)
            new = new.replace("class %s {\npublic:\n" % cls,
                              "class %s : public ActionCmdBase {\npublic:\n    %s() %s\n" % (cls, cls, ctor), 1)
            assert new != tx, cls
            new = N.HANDMARK + "\n" + MARK + new[new.index("\n") + 1:] if new.startswith("// typeinfer: generated") else MARK + new
            if e["size"][1] != 0x48:
                assert e["size"][1] > 0x48 and e["size"][1] % 4 == 0, (cls, e["size"])
                new = new.replace("\n};", "\n\n    u32 m_48[%d];  // +0x48..: not written by the constructor\n};" % ((e["size"][1] - 0x48) // 4), 1)
            # the fn declarations live in the shared header
            new = new.replace('#include "DllField/ActionCmdBase.h"\n', '#include "DllField/ActionCmdBase.h"\n#include "DllField/ActionCmdFns.h"\n', 1)
            if write:
                open(h, "w").write(new)
        if h not in incs:
            incs.append(h)
        t = e["table"]; tabs[t] = max(tabs.get(t, 0), e["index"] // 4 + 1)
        body.append("    %s[%d] = new (heap) %s;" % (t, e["index"] // 4, cls))
    # fn declarations
    d = ["// actioncmdgen (g6t521/g6t523): callbacks of the DllField action commands. Every one reads r0 only (the event",
         "// state it is run on: owner at +0, ids at +0xA, state byte at +0x10) and answers a u32 in r0 (g6t523: callee code;",
         "// sub_* are extern \"C\" like their definitions, f_* are C++ like theirs)",
         "#ifndef INCLUDE_DLLFIELD_ACTIONCMDFNS_H", "#define INCLUDE_DLLFIELD_ACTIONCMDFNS_H", '#include "types.h"',
         '#include "DllField/FieldEventState.h"', ""]
    for s in sorted(fns):
        d.append('%su32 %s(FieldEventState* s);' % ('extern "C" ' if s.startswith("sub_") else "", s))
    d.append("\n#endif\n")
    if write:
        open("include/DllField/ActionCmdFns.h", "w").write("\n".join(d))
    src = ["// actioncmdgen (g6t521): one new-expression per action command, in game order", '#include "HeapNew.h"']
    src += ['#include "%s"' % h[len("include/"):] for h in incs]
    src += [""] + ["extern ActionCmdBase* %s[%d];" % (t, n) for t, n in tabs.items()]
    name = "f_%s_%08X" % (mod, int(where.split(":")[1], 16))
    src += ["", "//! %s %s" % (where, name), "void %s(Unk_main_Heap* heap)" % name, "{"] + body + ["}", ""]
    os.makedirs(out, exist_ok=True)
    p = "%s/%s_%s.cpp" % (out, mod, where.split(":")[1])
    open(p, "w").write("\n".join(src))
    print("WROTE", p, len(ents), "entries,", len(fns), "callbacks")

main()
