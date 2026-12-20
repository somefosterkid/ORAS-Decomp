"""g6t444: which source loop form gives which block layout (rotated test at bottom; entry guard; exit placement)"""
PRELUDE = "extern int f(int); extern int g(int); extern int h(void);\n"
VARIANTS = {
 "while": "int t(int n){ int s=0; while (n>0){ s+=f(n); n--; } return s+g(s); }",
 "for": "int t(int n){ int s=0; for (int i=0;i<n;i++){ s+=f(i);} return s+g(s); }",
 "dowhile": "int t(int n){ int s=0; if (n>0){ do { s+=f(n); n--; } while (n>0);} return s+g(s); }",
 "goto_rot": "int t(int n){ int s=0; goto C; B: s+=f(n); n--; C: if (n>0) goto B; return s+g(s); }",
 "while_break": "int t(int n){ int s=0; while (n>0){ s+=f(n); if (s>9) break; n--; } return s+g(s); }",
 "while_ret": "int t(int n){ int s=0; while (n>0){ s+=f(n); if (s>9) return g(s); n--; } return s; }",
 "while_cont": "int t(int n){ int s=0; while (n>0){ n--; if (s>9) continue; s+=f(n); } return s+g(s); }",
 "for_inf": "int t(int n){ int s=0; for(;;){ if (n<=0) break; s+=f(n); n--; } return s+g(s); }",
 "while1": "int t(int n){ int s=0; while (1){ if (n<=0) break; s+=f(n); n--; } return s+g(s); }",
}
