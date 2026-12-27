//@flags: fpreg
//! 0x0048C438 sub_main_0048C438
#include "types.h"
struct BlendParam { u8 a; u8 b; u8 pad[2]; f32 t; };
struct V2 { f32 y, z; };
struct Col4 { f32 x; V2 yz; f32 w; };
static inline int isSel(u8 k) { switch (k) { case 1: case 2: case 3: case 6: case 7: return 1; default: return 0; } }
extern "C" s32 sub_main_0048C438(s32 unused, Col4 *c, s32 unused2, BlendParam *p) {
    f32 h3;
    f32 h2 = 1.0f;
    s32 r1 = 1, r0 = 1;
    f32 ax = c->x, bx = ax;
    const f32 k0 = 0.31f, k1 = 0.34f, k2 = 0.35f;
    V2 a = c->yz, b = a;
    if (isSel(p->b)) {
        f32 h1 = k0;
        ax = h1;
        a.y = k1;
        a.z = k2;
    } else {
        r1 = 0;
    }
    s32 h4 = p->a;
    if (isSel(h4)) {
        bx = k0;
        b.y = k1;
        b.z = k2;
    } else {
        r0 = 0;
    }
    r0 = r0 | r1;
    r1 = r0;
    if (r1 != 0) {
        h3 = 1.0f;
        f32 t = p->t;
        f32 h0 = b.z * t;
        f32 x = t * bx + ax * ((f32) (h3 - t));
        c->x = x;
        f32 y = a.y * ((f32) (h3 - t)) + b.y * t;
        ax = a.z * ((f32) (h2 - t)) + h0;
        c->yz.y = y;
        c->yz.z = ax;
        c->w = h2;
    }
    return r0;
}
