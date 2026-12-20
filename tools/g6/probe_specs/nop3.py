# v6K nop insertion: straight line vs loop, call arity (g6t83)
PRELUDE = """
extern void ext0(); extern void ext1(int); extern int get(); extern int get1(int);
struct S { int m_x; int *m_p;
"""
V = {}
def f(body): return "void f(); };\nvoid S::f() { " + body + " }\n"
V["sl_ext0x3"] = f("ext0(); ext0(); ext0();")
V["sl_ext1x3"] = f("ext1(1); ext1(2); ext1(3);")
V["sl_this"] = f("ext1(m_x); ext1(m_x); ext1(m_x);")
V["sl_get_if"] = f("if (get()) ext0(); ext1(2);")
V["sl_get1_if"] = f("if (get1(m_x)) ext1(m_x); ext1(m_x);")
V["loop_ext1"] = f("while (get1(m_x)) { ext1(m_x); }")
V["for_ext0"] = f("for (int i = 0; i < m_x; i++) { ext0(); }")
V["for_ext0_get"] = f("for (int i = 0; i < get(); i++) { ext0(); }")
V["for_ext1_get"] = f("for (int i = 0; i < get(); i++) { ext1(i); }")
VARIANTS = V
