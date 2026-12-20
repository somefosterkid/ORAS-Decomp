# which C++ statement gives armcc 4.1's v6K nop (E320F000) mid-body (g6t83)
PRELUDE = """
extern void ext0(); extern void ext1(int); extern int get();
extern int g0;
struct S { int m_x; int *m_p;
"""
V = {}
def f(body): return "void f(); };\nvoid S::f() { " + body + " }\n"
V["while0"] = f("ext1(1); while (0) { } ext1(2);")
V["for_empty_n"] = f("ext1(1); for (int i = 0; i < m_x; i++) { } ext1(2);")
V["while_get"] = f("ext1(1); while (get()) { } ext1(2);")
V["dowhile_get"] = f("ext1(1); do { } while (get()); ext1(2);")
V["dowhile_get_call"] = f("ext1(1); do { ext0(); } while (get()); ext1(2);")
V["while_call"] = f("ext1(1); while (get()) { ext0(); } ext1(2);")
V["for_call"] = f("for (int i = 0; i < m_x; i++) { ext1(i); }")
V["label"] = f("ext1(1); L: ext1(2);")
V["sched"] = f("ext1(1); __schedule_barrier(); ext1(2);")
V["nopi"] = f("ext1(1); __nop(); ext1(2);")
V["yield"] = f("ext1(1); __yield(); ext1(2);")
V["forever_break"] = f("ext1(1); for (;;) { if (get()) break; } ext1(2);")
V["dowhile0_call"] = f("do { ext1(1); } while (0); ext1(2);")
VARIANTS = V
