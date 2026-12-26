"""hdrmend.mend: what each rule writes, and what none may write (python3 tools/g6/test_hdrmend_g6t1361.py)"""
import re
import sys
from pathlib import Path
sys.path[:0] = [str(Path(__file__).resolve().parent)]
import hdrmend


class Lay:
    F = {"C": {8: ("m_8", "Sub", 0x18, 1), 0x20: ("m_20", "u8", 1, 1), 0x21: ("m_21", "s8", 1, 1), 0x24: ("m_24", "u32", 4, 1)},
         "Sub": {0: ("unk_0", "u8", 1, 4), 4: ("m_4", "u32", 4, 1)}, "V": {0: ("unk_0", "u8", 1, 8), 12: ("m_c", "u32", 4, 1)}}

    @staticmethod
    def layout(c):
        return {"fields": dict(Lay.F[c]), "virt": c == "V"} if c in Lay.F else None


def fix(line, num, msg, pre=""):
    t = hdrmend.mend(pre + line, [(pre.count("\n") + 1, num, msg)], "u8", Lay)
    return None if t is None else t


def no(c, m):
    return 'class "%s" has no member "%s"' % (c, m)


def main():
    assert fix("x = p->unk_20[0];", 135, no("C", "unk_20")) == "x = p->m_20;"
    assert fix("x = p->unk_20[1];", 135, no("C", "unk_20")) == "x = *((u8 *)&p->m_21);"          # an s8 member: still an unsigned load
    assert fix("x = *(u32 *)(p->unk_20 + 4);", 135, no("C", "unk_20")) == "x = p->m_24;"
    assert fix("f(p->m_c);", 135, no("C", "m_c")) == "f(p->m_8.m_4);"                            # inside a by-value member
    assert fix("f(p->unk_4);", 135, no("V", "unk_4")) == "f(((u8 *)&p->unk_0[0]));"              # unk_0 behind a vtable pointer is +4
    assert fix("f(p->unk_40[0]);", 135, no("C", "unk_40")) is None                               # nothing at that offset: listed, not guessed
    t = fix("    v = p->m_8;", 513, 'a value of type "void *" cannot be assigned to an entity of type "s32"', "    s32 v;\n")
    assert t == "    u8 *v;\n    v = (u8 *) p->m_8;", t
    assert fix("p->m_8 = (u8 *) a;", 513, 'a value of type "u8 *" cannot be assigned to an entity of type "X *"') == "p->m_8 = (X *) a;"
    assert fix("p->m_8 = 2;", 513, 'a value of type "int" cannot be assigned to an entity of type "void *"') is None      # no integer -> pointer cast
    assert fix("a[0] = p->m_8;", 513, 'a value of type "X *" cannot be assigned to an entity of type "uint"') is None     # nor pointer -> integer
    assert hdrmend.errors('"/a.cpp", line 3: Error:  #135: x\n"/b.h", line 9: Error:  #20: y', "/a.cpp") == [(3, 135, "x")]
    # g6t2963: rules that read the new declaration
    assert fix("v = q->m_c[i].m_c;", 135, no("C", "m_c")) == "v = q->m_c[i].m_8.m_4;"              # the array of that name stays
    assert fix('extern "C" void sub_1(u32 h);', 337, "linkage specification is incompatible") == ""
    assert fix("t = static_cast<const T *>(p->m_c);", 171, "invalid type conversion") == "t = reinterpret_cast<const T *>(p->m_c);"
    assert fix("f(r, (s32)(s + 4));", 167, 'argument of type "s32" is incompatible with parameter of type "void *"') == "f(r, (s + 4));"
    assert hdrmend.permutation(["void*", "float", "float", "float"], ["float", "float", "float", "void*"]) == [1, 2, 3, 0]
    assert hdrmend.permutation(["u32", "float"], ["u32", "u32"]) is None
    assert hdrmend.reorder("v = o->m_fn(o->ctx, a, f(b, c), t);", "m_fn", [1, 2, 3, 0]) == "v = o->m_fn(a, f(b, c), t, o->ctx);"
    assert hdrmend.params_of("typedef float (*Fn)(float a, void *ctx);\n    Fn m_fn; // 0x4c\n", "m_fn", "") == ["float", "void*"]
    print("ok")


if __name__ == "__main__":
    main()
