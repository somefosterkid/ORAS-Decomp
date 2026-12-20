# 3-entry ldrlo pc table (cmp rX, #3): which source gives it? (g6t74; game 0x004CE948, 0x0039FD4C)
PRELUDE = """
typedef unsigned char u8; typedef int s32; typedef unsigned int u32;
extern void ext0(); extern void ext1(); extern void ext2(); extern void ext3(); extern void ext4();
extern int g0, g1, g2, g3;
enum E3 { E_A, E_B, E_C };
enum E5 { F_A, F_B, F_C, F_D, F_E };
struct S { char pad[0x1d]; u8 m_state; char pad2[0x12]; int m_30;
"""
B = ["ext0();", "ext1();", "ext2();", "ext3();", "ext4();"]
V = {}
def fn(sw, cases, d=""):
    return "void f(); };\nvoid S::f() { switch (" + sw + ") {" + cases + d + " } }\n"
V["labels5_empty34"] = fn("m_state", " case 0: ext0(); break; case 1: ext1(); break; case 2: ext2(); break; case 3: break; case 4: break;")
V["labels5_ret34"] = fn("m_state", " case 0: ext0(); break; case 1: ext1(); break; case 2: ext2(); break; case 3: return; case 4: return;")
V["labels4_empty3"] = fn("m_state", " case 0: ext0(); break; case 1: ext1(); break; case 2: ext2(); break; case 3: break;")
V["shared12"] = fn("m_state", " case 0: ext0(); break; case 1: case 2: ext1(); break;")
V["shared12_dflt"] = fn("m_state", " case 0: ext0(); break; case 1: case 2: ext1(); break;", " default: ext2(); break;")
V["dflt_body"] = fn("m_state", " case 0: ext0(); break; case 1: ext1(); break; case 2: ext2(); break;", " default: ext3(); break;")
V["enum3"] = fn("(E3)m_state", " case E_A: ext0(); break; case E_B: ext1(); break; case E_C: ext2(); break;")
V["enum5_3used"] = fn("(E5)m_state", " case F_A: ext0(); break; case F_B: ext1(); break; case F_C: ext2(); break; case F_D: case F_E: break;")
V["labels5_dflt_like"] = fn("m_state", " case 0: ext0(); break; case 1: ext1(); break; case 2: ext2(); break; case 3: ext3(); break; case 4: ext3(); break;", " default: ext3(); break;")
V["labels6_sub"] = fn("m_state", " case 0: ext0(); break; case 1: ext1(); break; case 2: ext2(); break; case 3: g0=1; break; case 4: g1=1; break; case 5: g2 = 2; break;")
V["u32_minus"] = fn("(u32)m_state", " case 0: ext0(); break; case 1: ext1(); break; case 2: ext2(); break;")
V["fallthru"] = fn("m_state", " case 0: ext0(); case 1: ext1(); case 2: ext2(); break;")
V["ret_vals"] = "int f(); };\nint S::f() { switch (m_state) { case 0: return m_30; case 1: return g1; case 2: return g2; } return 0; }\n"
V["loopy"] = "void f(); };\nvoid S::f() { for (int i = 0; i < m_30; i++) switch (m_state) { case 0: ext0(); break; case 1: ext1(); break; case 2: ext2(); break; } }\n"
V["if_chain"] = "void f(); };\nvoid S::f() { u32 s = m_state; if (s == 0) ext0(); else if (s == 1) ext1(); else if (s == 2) ext2(); }\n"
VARIANTS = V
