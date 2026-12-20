# where armcc pads branch spacing with the v6K nop in straight-line code (g6t83; game code.bin 0x106144, 0x365834)
PRELUDE = """
extern void ext0(); extern void ext1(int); extern int get(); extern int get1(int);
struct Heap; void *operator new(unsigned int n, Heap *h);
struct T { T(); int m[4]; };
struct U { U(int); int m[4]; };
extern int tail0(int, int, int); extern int tail1(int, int, int);
extern Heap *g_heap;
struct S { int m_x; int *m_p;
"""
V = {}
def f(body, r="void"): return r + " f(int a); };\n" + r + " S::f(int a) { " + body + " }\n"
V["seq_bb"] = f("ext0(); ext0(); ext1(1); ext0(); ext0();")
V["seq_new_bb"] = f("ext0(); ext0(); T *t = new (g_heap) T; ext1(2); ext0(); ext0(); m_p = (int *)t;")
V["seq_newu_bb"] = f("ext0(); U *t = new (g_heap) U(5); ext1(2); ext0(); ext0(); m_p = (int *)t;")
V["tailtail"] = f("int r = get1(a); if (r == 0) return tail0(0, 0, 0); return tail1(r, a, -1);", "int")
V["tailtail_noret"] = f("int r = get1(a); if (r == 0) return 0; return tail1(r, a, -1);", "int")
V["if_call_then_seq"] = f("if (get1(a)) ext1(a); ext0(); ext0();")
V["ifelse_seq"] = f("if (get1(a)) ext1(a); else ext1(3); ext0(); ext0();")
VARIANTS = V
