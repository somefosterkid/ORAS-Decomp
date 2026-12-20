# g6t782 block layout rules BL1..BL7 (tools/g6/blockfix.py docstring): python3 -I tools/g6/probe.py tools/g6/probe_specs/blocklayout_g6t782.py --dis
PRELUDE = """
extern "C" { int g(int); int k(int); void h(int,int,int,int); extern int *q; struct S{int f[16]; S*n;}; }
"""
A, B, J = "g(1); k(11);", "g(2); q[2]=1;", "g(3);"
E = "int t(int a,int b,int c,S*p){ if (%s) { " + A + " } else { " + B + " } " + J + " return 0; }"
VARIANTS = {
 # BL1: last test '== imm' -> then-arm late (behind the return, b back); anything else -> then, else (mid)
 "bl1_eq_imm_late": E % "a==1",
 "bl1_ne_imm_mid": E % "a!=1",
 "bl1_not_late": E % "!a",
 "bl1_tst_late": E % "(a&4)==0",
 "bl1_eq_reg_mid": E % "a==b",
 "bl1_eq_bigconst_mid": E % "a==0x12345",
 "bl1_rel_mid": E % "a<b",
 "bl1_and_last_eq_late": E % "a<c&&b==1",
 "bl1_and_last_rel_mid": E % "a==1&&b<c",
 "bl1_exit_eq_late": "int t(int a,int b,int c,S*p){ if (a==1) { g(1); k(11); return 1; } g(2); q[2]=1; return 0; }",
 "bl1_loop_late_outside": "int t(int a,int b,int c,S*p){ for (int i = 0; i < b; i++) { if (p->f[i]==1) { g(1); k(1); } else { g(2); q[2]=1; } g(3); } g(9); return 0; }",
 "bl1_nested_late_order": "int t(int a,int b,int c,S*p){ if (a==1) { g(1); if (b==1) { g(4); q[4]=1; } else { g(5); k(5);} g(6); } else { g(2); if (c==1) { g(7); q[7]=1;} else { g(8); k(8);} g(9); } g(3); return 0; }",
 # BL2: a triangle never moves
 "bl2_tri_eq_inline": "int t(int a,int b,int c,S*p){ if (a==1) { g(1); k(11); } g(3); return 0; }",
 # BL3: gotos keep source order (beq, relations); 'if (x != k) goto' is flipped like BL1
 "bl3_goto_eq_source_order_late": "int t(int a,int b,int c,S*p){ if (a == 1) goto L1; g(2); q[2]=1; J: g(9); return 0; L1: g(1); k(1); goto J; }",
 "bl3_goto_eq_source_order_mid": "int t(int a,int b,int c,S*p){ if (a == 1) goto L1; g(2); q[2]=1; goto J; L1: g(1); k(1); J: g(9); return 0; }",
 "bl3_goto_ne_flipped_mid": "int t(int a,int b,int c,S*p){ if (a != 1) goto LF; g(1); k(1); J: g(9); return 0; LF: g(2); q[2]=1; goto J; }",
 "bl3_goto_rel_source_order_late": "int t(int a,int b,int c,S*p){ if (a >= b) goto LF; g(1); k(1); J: g(9); return 0; LF: g(2); q[2]=1; goto J; }",
 "bl3_goto_ne_late": "int t(int a,int b,int c,S*p){ if (a != 1) goto LF; g(1); k(1); goto J; LF: g(2); q[2]=1; J: g(9); return 0; }",
 "bl3_then_goto_late": "int t(int a,int b,int c,S*p){ if (a == 1) { g(1); k(1); goto J; } g(2); q[2]=1; J: g(9); return 0; }",
 # BL4: compare-chain switch, default position
 "bl4_default_last_late": "int t(int a,int b,int c,S*p){ switch (a) { case 1: g(1); q[1] = b; break; case 7: g(2); p->f[2] = c; break; default: g(5); h(a, b, c, 5); break; } g(9); return 0; }",
 "bl4_default_first_mid": "int t(int a,int b,int c,S*p){ switch (a) { default: g(5); h(a, b, c, 5); break; case 1: g(1); q[1] = b; break; case 7: g(2); p->f[2] = c; break; } g(9); return 0; }",
 "bl4_no_default_mid": "int t(int a,int b,int c,S*p){ switch (a) { case 1: g(1); q[1] = b; break; case 7: g(2); p->f[2] = c; break; } g(9); return 0; }",
 "bl4_ifchain_late": "int t(int a,int b,int c,S*p){ if (a == 1) { g(1); q[1] = b; } else if (a == 7) { g(2); p->f[2] = c; } else { g(5); h(a, b, c, 5); } g(9); return 0; }",
 # BL5 / BL6: bare returns share one exit block; equal tails are merged
 "bl5_bare_returns": "int t(int a,int b,int c,S*p){ if (!a) return 0; g(1); if (!b) return 0; g(2); if (!c) return 0; g(3); return 1; }",
 "bl6_merged_bl": "int t(int a,int b,int c,S*p){ if (a) { g(1); g(11);} else { g(2); g(12);} g(3); g(4); return 0; }",
 # BL7: late block with an empty other arm
 "bl7_triangle_inline": "int t(int a,int b,int c,S*p){ g(1); if (g(3) == 0) h(0,0,0,0); g(2); k(3); return 0; }",
 "bl7_copied_stmt_late": "int t(int a,int b,int c,S*p){ g(1); if (g(3) == 0) { h(0,0,0,0); q[1] = 1; } else { q[1] = 1; } g(2); k(3); return 0; }",
 "bl7_goto_late": "int t(int a,int b,int c,S*p){ g(1); if (g(3) == 0) goto F; J: g(2); k(3); return 0; F: h(0,0,0,0); goto J; }",
 "bl7_live_result_late": "int t(int a,int b,int c,S*p){ g(1); if (g(3) == 0) { h(0,0,0,0); b = 0; } else { b = 1; } g(2); k(3); return b; }",
}
