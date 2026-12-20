# g6t442: when armcc 4.1 -O3 -Otime emits the v6K nop (scout_g6t442_nopad.py docstring has the rule).
#   python3 -I tools/g6/probe.py tools/g6/probe_specs/nop6.py --sets default --dis
#   flags: add --sets default,O2 --xset 'O3s=-Otime>-Ospace' --xset 'O1t=-O3>-O1': only 'default' pads.
# straight_*/B_*/H_*: entry region, never padded; join_*/loop_*/ifelse_*/A_*/I_*/J_*: after a label, padded.
PRELUDE = """
typedef unsigned int u32;
void a(); void b(); void c(); void d(); u32 g(u32); u32 h(u32);
extern u32 G; extern u32 H;
"""
V = {}
V["straight_blbl"] = "void f(){ a(); b(); }"
V["straight_bl_beq"] = "void f(u32 x){ if (g(x)) a(); b(); }"
V["join_blbl"] = "void f(u32 x){ if (x) a(); b(); c(); }"
V["join_bl_beq"] = "void f(u32 x){ if (x) a(); if (g(x)) b(); c(); }"
V["join_far_bl_beq"] = "void f(u32 x){ if (x) a(); G=x+1; G=x*3; G=x^7; if (g(x)) b(); c(); }"
V["join_bl_x_beq"] = "u32 f(u32 x){ if (x) a(); u32 r=g(x); if (r+x==5) b(); return r; }"
V["loop_call"] = "void f(u32 n){ for (u32 i=0;i<n;i++) a(); }"
V["loop_call2"] = "void f(u32 n){ for (u32 i=0;i<n;i++) { a(); b(); } }"
V["loop_test_call"] = "void f(u32 n){ for (u32 i=0;i<n;i++) { if (g(i)) a(); } }"
V["loop_top"] = "void f(u32 n){ u32 i=0; for (;;) { if (i>=n) break; a(); i++; } }"
V["loop_noncall"] = "void f(u32 *p, u32 n){ for (u32 i=0;i<n;i++) p[i]=0; }"
V["loop_nocall_top"] = "void f(u32 *p, u32 n){ u32 i=0; for (;;) { if (i>=n) break; p[i]=i; i++; } }"
V["ifelse_call"] = "void f(u32 x){ if (x) a(); else b(); c(); }"
V["ifelse_ret"] = "u32 f(u32 x){ if (x) { a(); return 1; } b(); return 0; }"
V["bl_b_join"] = "void f(u32 x){ if (x) { a(); } else { b(); G=1; } c(); G=2; }"
V["entry_cond_bl"] = "u32 f(u32 x){ u32 r = g(x); if (r) return h(r); return 0; }"
V["while_call_cond"] = "void f(u32 x){ while (g(x)) a(); }"
V["do_call_cond"] = "void f(u32 x){ do { a(); } while (g(x)); }"
V["A_join_then_far"] = "u32 f(u32 x){ if (x) a(); else b(); G=x+1; H=x*3; G=x^7; H=x-9; if (g(x)) c(); return 3; }"
V["B_fallthru_nolabel"] = "u32 f(u32 x){ u32 r=g(x); if (!r) return 0; r=h(r); if (r) c(); d(); return r; }"
V["B2_fallthru_deep"] = "u32 f(u32 x){ u32 r=g(x); if (!r) return 0; r=h(r); if (!r) return 1; r=g(r); if (r) { c(); d(); } return r; }"
V["C_target_starts_b"] = "u32 f(u32 x, u32 y){ if (x) { if (y) a(); } else { b(); } return g(x); }"
V["D_target_cmp"] = "u32 f(u32 x, u32 y){ if (x) { a(); } else { b(); } if (y) c(); return 1; }"
V["E_two_mov_between"] = "void f(u32 x){ if (x) a(); else b(); u32 r=g(x); G=r; H=r+1; if (r) c(); }"
V["F_after_ret_block"] = "u32 f(u32 x){ if (x==3) return 7; u32 r=g(x); if (r==2) c(); return r; }"
V["G_join_label_blx"] = "void f(u32 x, void (*fp)()){ if (x) a(); else b(); fp(); if (g(x)) c(); }"
V["H_entry_long"] = "void f(u32 x){ a(); b(); u32 r=g(x); if (r) c(); d(); if (g(r)) c(); }"
V["I_label_far_then_bl_b"] = "void f(u32 x){ if (x) a(); else b(); G=x; H=x; G=x+1; H=x+2; G=x+3; c(); d(); }"
V["J_switch"] = "void f(u32 x){ switch(x){case 0: a(); break; case 1: b(); break; case 2: c(); break; case 3: d(); break; case 4: a(); b(); break;} G=1; }"
V["noroll_for"] = "void f(u32 *p, u32 n){ for (u32 i=0;i<n;i++) p[i]=0; }"          # -O3: unrolled x2
V["noroll_top"] = "void f(u32 *p, u32 n){ u32 i=0; for (;;) { if (i>=n) break; p[i]=0; i++; } }"
V["noroll_guard"] = "void f(u32 *p, u32 n){ u32 i=0; if (i<n) for (;;) { p[i]=0; i++; if (!(i<n)) break; } }"
VARIANTS = V
