# g6t123: switch layout rules: case order in source vs block order, shared tails, nested tables
PRELUDE = """
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
extern void e0(); extern void e1(); extern void e2(); extern void e3(); extern void e4(); extern void e5();
extern int g0, g1, g2; extern int tab[16];
"""
V = {}
# source order of the cases: value order vs reversed vs scrambled
for name, order in (("val", [0, 1, 2, 3, 4, 5]), ("rev", [5, 4, 3, 2, 1, 0]), ("mix", [3, 0, 5, 1, 4, 2])):
    cs = "".join(f" case {i}: g0 = {i * 3 + 1}; e{i}(); break;" for i in order)
    V["ord_" + name] = f"void f(int s) {{ switch (s) {{{cs} }} g1 = 9; }}\n"
    cs2 = "".join(f" case {i}: return tab[{i + 3}];" for i in order)
    V["ret_" + name] = f"int f(int s) {{ switch (s) {{{cs2} }} return 0; }}\n"
# default placement
cs = "".join(f" case {i}: g0 = {i * 3 + 1}; e{i}(); break;" for i in range(6))
V["dflt_first"] = f"void f(int s) {{ switch (s) {{ default: g2 = 7; break;{cs} }} g1 = 9; }}\n"
V["dflt_last"] = f"void f(int s) {{ switch (s) {{{cs} default: g2 = 7; break; }} g1 = 9; }}\n"
# shared tails: two cases with identical bodies written twice vs stacked labels
V["dup_tail"] = "int f(int s) { int r = 0; switch (s) { case 0: r = tab[0]; break; case 1: r = tab[1]; break; case 2: r = tab[4]; break; case 3: r = tab[3]; break; case 4: r = tab[4]; break; case 5: r = tab[5]; break; } return r; }\n"
V["stack_tail"] = "int f(int s) { int r = 0; switch (s) { case 0: r = tab[0]; break; case 1: r = tab[1]; break; case 3: r = tab[3]; break; case 2: case 4: r = tab[4]; break; case 5: r = tab[5]; break; } return r; }\n"
# nested switch whose default shares the outer case's block (0x00443374 shape)
V["nest_dup"] = ("int f(u8 a, u8 b) { int r = 0; switch (a) { case 0: r = tab[0]; break; case 1: switch (b) { default: r = tab[1]; break; case 3: r = tab[3]; break; case 7: r = tab[2]; break; } break;"
  " case 2: case 3: switch (b) { default: r = tab[4]; break; case 3: r = tab[5]; break; case 4: r = tab[6]; break; case 5: r = tab[7]; break; case 7: r = tab[8]; break; } break;"
  " case 4: case 6: r = tab[4]; break; case 5: r = tab[9]; break; } return r; }\n")
VARIANTS = V
# cases that each test a member and call the same function (g6w225 0x2D0C): one shared bl?
SPRE = "struct T { int m_a, m_b, m_c, m_d, m_e; int f(int s); };\nextern void hit(T* t);\n"
V["member_bl"] = SPRE + ("int T::f(int s) { switch (s) { case 0: if (m_a) hit(this); break; case 1: if (m_b) hit(this); break;"
  " case 2: if (m_c) hit(this); break; case 3: if (m_d) hit(this); break; case 4: if (m_e) hit(this); break; } return 0; }\n")
V["member_ret"] = SPRE + ("int T::f(int s) { switch (s) { case 0: if (m_a) { hit(this); return 1; } break; case 1: if (m_b) { hit(this); return 1; } break;"
  " case 2: if (m_c) { hit(this); return 1; } break; case 3: if (m_d) { hit(this); return 1; } break; case 4: if (m_e) { hit(this); return 1; } break; } return 0; }\n")
VARIANTS = V
