# g6t136: zero kept in a callee-saved register (game DllUSSecretBase:0x8688: mov sl,#0 at entry; every
# "if (p) { p->vf1(); p = 0; }" ends str sl,[r0,#off]) vs a mov rN,#0 per store
PRELUDE = """
struct O { virtual ~O(); virtual void vf1(); };
struct N { int pad[39]; O *a, *b, *c, *d; void Fin(); };
template <class T> static inline void SafeDel(T *&p) { if (p) { delete p; p = 0; } }
template <class T> static inline void SafeVf(T *&p) { if (p) { p->vf1(); p = 0; } }
static inline void SafeVfP(O **p) { if (*p) { (*p)->vf1(); *p = 0; } }
#define SAFE_VF(p) do { if (p) { (p)->vf1(); (p) = 0; } } while (0)
"""
V = {}
V["plain"] = "void N::Fin() { if (a) { a->vf1(); a = 0; } if (b) { b->vf1(); b = 0; } if (c) { c->vf1(); c = 0; } }\n"
V["macro"] = "void N::Fin() { SAFE_VF(a); SAFE_VF(b); SAFE_VF(c); }\n"
V["tmpl_ref"] = "void N::Fin() { SafeVf(a); SafeVf(b); SafeVf(c); }\n"
V["ptr_arg"] = "void N::Fin() { SafeVfP(&a); SafeVfP(&b); SafeVfP(&c); }\n"
V["delete"] = "void N::Fin() { SafeDel(a); SafeDel(b); SafeDel(c); }\n"
V["delete_plain"] = "void N::Fin() { if (a) { delete a; a = 0; } if (b) { delete b; b = 0; } if (c) { delete c; c = 0; } }\n"
V["local_zero"] = "void N::Fin() { O *z = 0; if (a) { a->vf1(); a = z; } if (b) { b->vf1(); b = z; } if (c) { c->vf1(); c = z; } }\n"
V["free_this"] = "void Fin2(N *n) { SafeVf(n->a); SafeVf(n->b); SafeVf(n->c); }\n"
V["delete_unc"] = "void N::Fin() { delete a; a = 0; delete b; b = 0; delete c; c = 0; }\n"
VARIANTS = V
