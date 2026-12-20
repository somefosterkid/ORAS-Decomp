# g6t583: when does armcc 4.1 tail-call (pop {..lr}; b f) vs bl + pop pc?  void caller / int callee etc.
PRELUDE = """
typedef int s32;
struct O { char pad[0x78]; int *m_78; };
extern "C" void vv(...); extern "C" int ii(...); extern "C" void v1(O *); extern "C" int i1(O *);
extern "C" int i2(O *, int);
void use(int);
"""
V = {}
V["void_void"] = "void f(O *o) { if (o->m_78) v1(o); v1(o); }\n"
V["void_int"] = "void f(O *o) { if (o->m_78) v1(o); i1(o); }\n"
V["int_int"] = "int f(O *o) { if (o->m_78) v1(o); return i1(o); }\n"
V["void_intret"] = "void f(O *o) { if (o->m_78) v1(o); return (void)i1(o); }\n"
V["void_dots_void"] = "void f(O *o) { if (o->m_78) v1(o); vv(o); }\n"
V["void_dots_int"] = "void f(O *o) { if (o->m_78) v1(o); ii(o); }\n"
V["void_i2"] = "void f(O *o) { if (o->m_78) v1(o); i2(o, 1); }\n"
V["void_dots_args"] = "void f(O *o, int a) { if (o->m_78) v1(o); vv(o, a, 3); }\n"
VARIANTS = V
