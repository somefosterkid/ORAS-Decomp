# g6t300: the game keeps a sub-object's address in a register (add r4, r5, #0x730; str [r4, #8]) where our
# drafts fold every offset into the access (str [r5, #0x738]). Which source forms keep the base.
PRELUDE = """#include "types.h"
extern "C" u64 now();
struct Sub { u32 a, b; u64 t1, t2; };
struct Obj { u8 pad[0x718]; Sub s0; Sub s1; };
static inline void reset(Sub* s) { s->t1 = now(); s->a = s->b; s->t2 = now(); }
static inline void resetc(char* s) { *(u64*)(s + 8) = now(); *(u32*)(s + 0) = *(u32*)(s + 4); *(u64*)(s + 0x10) = now(); }
"""
VARIANTS = {
 "raw": "void f(Obj* o) { char* p = (char*)o; *(u64*)(p + 0x720) = now(); *(u32*)(p + 0x718) = *(u32*)(p + 0x71c); *(u64*)(p + 0x728) = now(); *(u64*)(p + 0x738) = now(); *(u32*)(p + 0x730) = *(u32*)(p + 0x734); *(u64*)(p + 0x740) = now(); }",
 "rawlocal": "void f(Obj* o) { char* p = (char*)o; { char* s = p + 0x718; *(u64*)(s + 8) = now(); *(u32*)(s + 0) = *(u32*)(s + 4); *(u64*)(s + 0x10) = now(); } { char* s = p + 0x730; *(u64*)(s + 8) = now(); *(u32*)(s + 0) = *(u32*)(s + 4); *(u64*)(s + 0x10) = now(); } }",
 "intlocal": "void f(int p) { { int s = p + 0x718; *(u64*)(s + 8) = now(); *(u32*)(s + 0) = *(u32*)(s + 4); *(u64*)(s + 0x10) = now(); } { int s = p + 0x730; *(u64*)(s + 8) = now(); *(u32*)(s + 0) = *(u32*)(s + 4); *(u64*)(s + 0x10) = now(); } }",
 "intbytep": "void f(int p) { { u8* s = (u8*)p + 0x718; *(u64*)(s + 8) = now(); *(u32*)(s + 0) = *(u32*)(s + 4); *(u64*)(s + 0x10) = now(); } { u8* s = (u8*)p + 0x730; *(u64*)(s + 8) = now(); *(u32*)(s + 0) = *(u32*)(s + 4); *(u64*)(s + 0x10) = now(); } }",
 "rawhelper": "void f(Obj* o) { char* p = (char*)o; resetc(p + 0x718); resetc(p + 0x730); }",
 "member": "void f(Obj* o) { o->s0.t1 = now(); o->s0.a = o->s0.b; o->s0.t2 = now(); o->s1.t1 = now(); o->s1.a = o->s1.b; o->s1.t2 = now(); }",
 "subptr": "void f(Obj* o) { Sub* s = &o->s0; s->t1 = now(); s->a = s->b; s->t2 = now(); s = &o->s1; s->t1 = now(); s->a = s->b; s->t2 = now(); }",
 "helper": "void f(Obj* o) { reset(&o->s0); reset(&o->s1); }",
}
