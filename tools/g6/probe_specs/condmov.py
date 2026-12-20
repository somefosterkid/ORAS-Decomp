# g6t101: movne/moveq order at a return (game 0x004C8848: cmp r0,#0; movne r0,#0; moveq r0,#1; bx lr
# and 0x00417988: cmp; strhle; movgt r0,#0; movle r0,#1)
PRELUDE = """
typedef unsigned int u32; typedef int s32; typedef short s16;
struct I { char pad[0xc4]; int m_c4; };
struct S { char pad[0x178]; I *m_178; };
struct T { s16 m_0; s16 m_2; };
"""
V = {}
V["eq_bool"] = "bool f(S *s) { return s->m_178->m_c4 == 0; }\n"
V["not_bool"] = "bool f(S *s) { return !s->m_178->m_c4; }\n"
V["tern_bool"] = "bool f(S *s) { return s->m_178->m_c4 ? false : true; }\n"
V["if_ret_bool"] = "bool f(S *s) { if (s->m_178->m_c4 != 0) return false; return true; }\n"
V["if_ret_bool_eq"] = "bool f(S *s) { if (s->m_178->m_c4 == 0) return true; return false; }\n"
V["if_else_bool"] = "bool f(S *s) { if (s->m_178->m_c4) { return false; } else { return true; } }\n"
V["eq_int"] = "int f(S *s) { return s->m_178->m_c4 == 0; }\n"
V["if_ret_int"] = "int f(S *s) { if (s->m_178->m_c4 != 0) return 0; return 1; }\n"
V["if_ret_int_eq"] = "int f(S *s) { if (s->m_178->m_c4 == 0) return 1; return 0; }\n"
V["local_bool"] = "bool f(S *s) { bool r = false; if (s->m_178->m_c4 == 0) r = true; return r; }\n"
V["local_bool2"] = "bool f(S *s) { bool r = true; if (s->m_178->m_c4 != 0) r = false; return r; }\n"
V["st_if_le"] = "bool g(T *t, s32 a) { if (a <= 9998) { t->m_2 = a; return true; } return false; }\n"
V["st_if_gt"] = "bool g(T *t, s32 a) { if (a > 9998) return false; t->m_2 = a; return true; }\n"
V["st_if_gt_int"] = "s32 g(T *t, s32 a) { if (a > 9998) return 0; t->m_2 = a; return 1; }\n"
V["st_if_le_int"] = "s32 g(T *t, s32 a) { if (a <= 9998) { t->m_2 = a; return 1; } return 0; }\n"
V["st_local"] = "bool g(T *t, s32 a) { bool r = false; if (a <= 9998) { t->m_2 = a; r = true; } return r; }\n"
V["st_local2"] = "bool g(T *t, s32 a) { bool r = true; if (a > 9998) r = false; else t->m_2 = a; return r; }\n"
VARIANTS = V
