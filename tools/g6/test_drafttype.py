"""tests of drafttype.py (g6t1249): python3 tools/g6/test_drafttype.py"""
import importlib.util, tempfile
from pathlib import Path
HERE = Path(__file__).resolve().parent
sp = importlib.util.spec_from_file_location("drafttype", HERE / "drafttype.py"); D = importlib.util.module_from_spec(sp); sp.loader.exec_module(D)


def cx(text, head=None, blocked=()):
    d = Path(tempfile.mkdtemp()); (d / "include").mkdir()
    if head:
        (d / "include" / "A.h").write_text(head)
    return D.Ctx(d, "a.cpp", text, blocked)


def err(line, code, msg, src, col):
    return '"a.cpp", line %d: Error:  #%s: %s\n%s\n%s^\n' % (line, code, msg, src, " " * col)


INT2PTR = 'a value of type "s32" cannot be assigned to an entity of type "u8 *"'
H = "struct A {\n    s32 m_4;\n};\n"
T = '#include "A.h"\nextern "C" void sub_1(A *a) {\n    u8 *t;\n    t = a->m_4;\n}\n'
L = err(4, "513", INT2PTR, "    t = a->m_4;", 6)
c = cx(T, H); assert D.fix_armcc(c, L) == 1 and "u8 *m_4;" in c.files["include/A.h"]
c = cx(T, H, {"include/A.h"}); assert D.fix_armcc(c, L) == 0 and not c.changed      # a blocked header stays

# a parameter of an extern "C" function takes the pointer type; one of a C++ function never (its symbol has the types)
S = 'extern "C" void sub_1(s32 a, s32 b) {\n    u8 *t;\n    t = b;\n}\n'
L = err(3, "513", INT2PTR, "    t = b;", 6)
c = cx(S); assert D.fix_armcc(c, L) == 1 and "sub_1(s32 a, u8 *b)" in c.text
c = cx(S.replace('extern "C" ', "")); assert D.fix_armcc(c, L) == 0

# a class pointer becomes the integer only when nothing reads through it
M = 'argument of type "Foo *" is incompatible with parameter of type "u32"'
for body, n in (("", 1), ("    b->m_0 = 1;\n", 0)):
    c = cx('extern "C" void sub_1(Foo *b) {\n    g(b);\n%s}\n' % body)
    assert D.fix_armcc(c, err(2, "167", M, "    g(b);", 6)) == n, body
    assert "(int)" not in c.text and "(u32)" not in c.text

# virtual call through an int -> slot of the vtable, no integer cast; an offset off the word grid is left
V = 'extern "C" void sub_1(int *p, int k) {\n  (**(code **)(*p + %s))(p, k);\n}\n'
c = cx(V % "0x24"); assert D.fix_vcalls(c) == 1 and "(*(int (***)(int *, int))p)[9](p, k);" in c.text
c = cx(V % "0x26"); assert D.fix_vcalls(c) == 0

# the 64-bit int_to_ptr cast: the variable is declared a pointer
c = cx('extern "C" void sub_1(void) {\n  int k = 0;\n  g((Foo *)k);\n}\n')
assert D.fix_h64(c, [("a.cpp", 3, 5, "int_to_ptr", "")]) == 1 and "Foo *k = 0;" in c.text
assert D.FR.declare("int x;\n", "float *") == "int x;\n"
print("test_drafttype: ok")
