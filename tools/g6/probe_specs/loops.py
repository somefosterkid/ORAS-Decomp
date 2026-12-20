PRELUDE = """
typedef int s32; typedef unsigned int u32;
extern void f(s32);
extern s32 g(s32);
struct A { s32 n; s32 *p; };
"""
VARIANTS = {
 "for": "void t(A *a){ for (s32 i = 0; i < a->n; i++) f(a->p[i]); }",
 "while": "void t(A *a){ s32 i = 0; while (i < a->n) { f(a->p[i]); i++; } }",
 "dowhile_guard": "void t(A *a){ s32 i = 0; if (a->n > 0) { do { f(a->p[i]); i++; } while (i < a->n); } }",
 "dowhile": "void t(A *a){ s32 i = 0; do { f(a->p[i]); i++; } while (i < a->n); }",
 "forever_break": "void t(A *a){ s32 i = 0; for (;;) { if (i >= a->n) break; f(a->p[i]); i++; } }",
 "while_true_brk_bottom": "void t(A *a){ s32 i = 0; while (1) { f(a->p[i]); i++; if (i >= a->n) break; } }",
 "goto_top": "void t(A *a){ s32 i = 0; L: if (i < a->n) { f(a->p[i]); i++; goto L; } }",
 "countdown": "void t(A *a){ for (s32 i = a->n; i > 0; i--) f(0); }",
 "ptr": "void t(A *a){ s32 *q = a->p, *e = a->p + a->n; for (; q < e; q++) f(*q); }",
 "search_break": "s32 t(A *a){ s32 i; for (i = 0; i < a->n; i++) { if (g(a->p[i])) break; } return i; }",
 "search_ret": "s32 t(A *a){ for (s32 i = 0; i < a->n; i++) { if (g(a->p[i])) return i; } return -1; }",
 "const10": "void t(A *a){ for (s32 i = 0; i < 10; i++) f(a->p[i]); }",
 "const10_while": "void t(A *a){ s32 i = 0; while (i < 10) { f(a->p[i]); i++; } }",
 "const10_do": "void t(A *a){ s32 i = 0; do { f(a->p[i]); i++; } while (i < 10); }",
 "continue": "void t(A *a){ for (s32 i = 0; i < a->n; i++) { if (a->p[i] == 0) continue; f(a->p[i]); } }",
 "ifnot": "void t(A *a){ for (s32 i = 0; i < a->n; i++) { if (a->p[i] != 0) f(a->p[i]); } }",
}
