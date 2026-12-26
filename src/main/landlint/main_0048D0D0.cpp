//! 0x0048D0D0 sub_main_0048D0D0
#include "types.h"
#include "main/BlendParam.h"
#include "main/V2.h"
#include "main/Col4.h"
static inline int isSel(u8 k) { switch (k) { case 1: case 2: case 3: case 6: case 7: return 1; default: return 0; } }
extern "C" s32 sub_main_0048C438(s32 unused, Col4 *c, s32 unused2, BlendParam *p) {
    f32 ax = c->x, bx = ax;
    V2 a = c->yz, b = a;
    const f32 k0 = 0.31f, k1 = 0.34f, k2 = 0.35f;
    s32 value = 1, r0 = 1;
    if (isSel(p->b)) {
        ax = k0;
        a.y = k1;
        a.z = k2;
    } else {
        value = 0;
    }
    if (isSel(p->a)) {
        bx = k0;
        b.y = k1;
        b.z = k2;
    } else {
        r0 = 0;
    }
    s32 r = r0 | value;
    if (r != 0) {
        f32 t = p->t;
        f32 x = ax * ((f32) (1.0f - t)) + bx * t;
        f32 y = a.y * ((f32) (1.0f - t)) + b.y * t;
        f32 z = a.z * ((f32) (1.0f - t)) + b.z * t;
        c->x = x;
        c->yz.y = y;
        c->yz.z = z;
        c->w = 1.0f;
    }
    return r;
}

#include "main/Unk_main_BlendOwner_0048D0D0.h"
extern "C" bool sub_main_0048D0D0(Unk_main_BlendOwner_0048D0D0 *s, Col4 * b, BlendParam * d) {
    if (s->m_40 == 0) return false;
    sub_main_0048C438(s->m_04, b, s->m_0C + 0x128, d);
    return true;
}
