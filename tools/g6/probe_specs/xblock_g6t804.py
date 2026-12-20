# g6t804 rule:xblock. Is armcc's own block layout a fixed point of the address-order goto form (what m2c --gotos-only
# prints, m2c_draft --gotos)?  Each sN_* is a structured source, gN_* the same function written as labelled blocks in
# the ORDER armcc laid sN out.  python3 -I tools/g6/probe.py tools/g6/probe_specs/xblock_g6t804.py --sets default
# Equal code (same hash in the table) = the +go draft of that game function has the game's layout.
PRELUDE = """
extern "C" { int g(int); int k(int); void h(int,int,int,int); extern int *q; struct S{int f[16]; S*n;}; }
"""
H = "int t(int a,int b,int c,S*p){ "
VARIANTS = {
 # 1 '== imm' if/else: then-arm late (behind the return, b back)
 "s1_eq_imm": H + "if (a==1) { g(1); k(11); } else { g(2); q[2]=1; } g(3); return 0; }",
 "g1_eq_imm": H + "if (a == 1) goto T; g(2); q[2]=1; J: g(3); return 0; T: g(1); k(11); goto J; }",
 # 2 relation: then, else in place
 "s2_rel": H + "if (a<b) { g(1); k(11); } else { g(2); q[2]=1; } g(3); return 0; }",
 "g2_rel": H + "if (a >= b) goto E; g(1); k(11); goto J; E: g(2); q[2]=1; J: g(3); return 0; }",
 # 3 '!= imm': then, else in place, beq to the else arm
 "s3_ne_imm": H + "if (a!=1) { g(1); k(11); } else { g(2); q[2]=1; } g(3); return 0; }",
 "g3_ne_imm": H + "if (a == 1) goto E; g(1); k(11); goto J; E: g(2); q[2]=1; J: g(3); return 0; }",
 # 4 triangle on '== imm': bne over the body
 "s4_tri": H + "if (a==1) { g(1); k(11); } g(3); return 0; }",
 "g4_tri": H + "if (a != 1) goto J; g(1); k(11); J: g(3); return 0; }",
 # 5 guarded counting loop
 "s5_loop": H + "for (int i = 0; i < b; i++) { g(i); q[i] = c; } g(9); return 0; }",
 "g5_loop": H + "int i = 0; if (b <= 0) goto X; L: g(i); q[i] = c; i++; if (i < b) goto L; X: g(9); return 0; }",
 # 6 loop with an '== imm' arm inside (late block behind the return)
 "s6_loop_late": H + "for (int i = 0; i < b; i++) { if (p->f[i]==1) { g(1); k(1); } else { g(2); q[2]=1; } g(3); } g(9); return 0; }",
 "g6_loop_late": H + "int i = 0; if (b <= 0) goto X; L: if (p->f[i] == 1) goto T; g(2); q[2]=1; J: g(3); i++; if (i < b) goto L; X: g(9); return 0; T: g(1); k(1); goto J; }",
 # 7 jump table: goto_switch form (cases only jump) against the structured switch
 "s7_table": H + "switch (a) { case 0: g(1); q[1] = b; break; case 1: g(2); p->f[2] = c; break; case 2: g(3); k(b); break; case 3: g(4); q[4] = c; break; case 4: g(5); h(a,b,c,5); break; } g(9); return 0; }",
 "g7_table": H + "if ((unsigned)a >= 5U) goto D; switch (a) { case 0: goto s0; case 1: goto s1; case 2: goto s2; case 3: goto s3; case 4: goto s4; } D: goto J; s0: g(1); q[1] = b; goto J; s1: g(2); p->f[2] = c; goto J; s2: g(3); k(b); goto J; s3: g(4); q[4] = c; goto J; s4: g(5); h(a,b,c,5); J: g(9); return 0; }",
 "g7_table_default": H + "switch (a) { case 0: goto s0; case 1: goto s1; case 2: goto s2; case 3: goto s3; case 4: goto s4; default: goto D; } D: goto J; s0: g(1); q[1] = b; goto J; s1: g(2); p->f[2] = c; goto J; s2: g(3); k(b); goto J; s3: g(4); q[4] = c; goto J; s4: g(5); h(a,b,c,5); J: g(9); return 0; }",
 "g7_table_nodefault": H + "switch (a) { case 0: goto s0; case 1: goto s1; case 2: goto s2; case 3: goto s3; case 4: goto s4; } goto J; s0: g(1); q[1] = b; goto J; s1: g(2); p->f[2] = c; goto J; s2: g(3); k(b); goto J; s3: g(4); q[4] = c; goto J; s4: g(5); h(a,b,c,5); J: g(9); return 0; }",
 # 8 the known gap: '&&' whose FIRST test is '== imm' (the game has 'cmp #1; bne else' with a fall-through that is no triangle)
 "s8_and_eq_first": H + "if (a==1 && b<c) { g(1); k(11); } else { g(2); q[2]=1; } g(3); return 0; }",
 "g8_and_two_gotos": H + "if (a != 1) goto E; if (b >= c) goto E; g(1); k(11); goto J; E: g(2); q[2]=1; J: g(3); return 0; }",
 "g8_and_one_goto": H + "if (a != 1 || b >= c) goto E; g(1); k(11); goto J; E: g(2); q[2]=1; J: g(3); return 0; }",
 # 9 early bare return (shared exit) and compare-chain switch with default last (cases late)
 "s9_chain_dlast": H + "switch (a) { case 1: g(1); q[1] = b; break; case 7: g(2); p->f[2] = c; break; default: g(5); h(a, b, c, 5); break; } g(9); return 0; }",
 "g9_chain_dlast": H + "if (a == 1) goto C1; if (a == 7) goto C7; g(5); h(a, b, c, 5); J: g(9); return 0; C1: g(1); q[1] = b; goto J; C7: g(2); p->f[2] = c; goto J; }",
}
