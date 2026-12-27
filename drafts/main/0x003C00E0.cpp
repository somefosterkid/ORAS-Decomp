//@flags: fpreg
//! 0x003C00E0 sub_main_003C00E0
#include "main/Unk_main_003C00E0.h"

static __forceinline Vec3 Unk_GetT(const Unk_Mtx34 &m) {
    Vec3 v;
    v.x = m.w[0][3];
    v.y = m.w[1][3];
    v.z = m.w[2][3];
    return v;
}

static __forceinline void Unk_SetT(Unk_Mtx34 &m, const Vec3 &v) {
    m.w[0][3] = v.x;
    m.w[1][3] = v.y;
    m.w[2][3] = v.z;
}

static __forceinline void Unk_AddT(Unk_Mtx34 &m, const Vec3 &v) {
    m.w[0][3] += v.x;
    m.w[1][3] += v.y;
    m.w[2][3] += v.z;
}

static __forceinline Vec3 Unk_Mk(const f32 &z, const f32 &x, const f32 &y) {
    Vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}

static __forceinline Vec3 Unk_Sub(Vec3 a, const Vec3 &b) {
    Vec3 v;
    v.x = a.x - b.x;
    v.y = a.y - b.y;
    v.z = a.z - b.z;
    return v;
}

static __forceinline void Unk_Aim(Unk_Mtx34 *m, const Unk_Joint3C00 *j) {
    sub_main_003A84C4(m->w);
    f32 x = m->w[0][2];
    f32 z = m->w[2][2];
    f32 y = j->m_34.y;
    f32 inv = 1.0f / sqrtf(x * x + z * z);
    Unk_SinCosPair a;
    a.c = z * inv;
    a.s = x * inv;
    const Unk_Joint3C00 * j_in = j;
    f32 h = a.c * j_in->m_34.x - a.s * j_in->m_34.z;
    f32 d = j_in->m_34.z * a.c + a.s * j_in->m_34.x;
    sub_main_003A843C(m, a);
    f32 len = sqrtf(h * h + y * y);
    f32 inv2 = 1.0f / len;
    Unk_SinCosPair b;
    b.c = y * inv2;
    b.s = -(h * inv2);
    sub_main_003A8C88(m, b.s, b.c);
    Unk_SinCosPair c;
    c.s = d;
    c.c = len;
    sub_main_003A8BC0(m, c);
    sub_main_003A868C(m);
}

static __forceinline f32 Unk_Dot(const Vec3 &a, const Vec3 &b) {
    return a.x * b.x + a.y * b.y + a.z * b.z;
}

static __forceinline f32 Unk_Clamp(f32 x, f32 lo, f32 hi) {
    // an unordered cosine (zero vector) ends at hi, as in the game
    if (!(x <= hi)) {
        x = hi;
    } else if (x <= lo) {
        x = lo;
    }
    return x;
}

extern "C" void sub_main_003C00E0(Unk_Updater3C00 *self) {
    s32 n = self->m_49;
    Unk_Joint3C00 *r = self->m_44;
    for (s32 i = 0; i < n; i++, r++) {
        if ((r->m_5C & 0x80) && r->m_5D != 0) {
            r->m_18->m_C5 |= 0x10;
            Unk_Node3C00 *n40 = r->m_40;
            Unk_Mtx34 *cur = &r->m_18->m_30;
            if (n40 != 0) {
                Unk_Mtx34 *par = &n40->m_30;
                if (r->m_5D != 1) {
                    Unk_Aim(par, r);
                    sub_main_003A8C24(par, r->m_54);
                }
                n40->m_C5 = 0x10;
                f32 y = r->m_00.x;
                f32 time = r->m_4C;
                if (time < 8.0f) {
                    f32 w = (time + 1.0f) * (1.0f / 9.0f);
                    r->m_4C = time + self->m_20;
                    f32 pw = par->w[1][3];
                    y = par->w[1][3] * (1.0f - w) + y * w;
                }
                par->w[1][3] = y;
                Unk_Node3C00 *n44 = r->m_44;
                f32 ty = -((const Vec3 *) (n40->m_B0))->y;
                f32 tx = -((const Vec3 *) (n40->m_B0))->x;
                f32 tz = -((const Vec3 *) (n40->m_B0))->z;
                Vec3 off;
                off.x = tx;
                off.y = ty;
                off.z = tz;
                if (n44 == 0) {
                    Unk_SetT(*cur, Unk_GetT(*par));
                    Vec3 out;
                    sub_main_004CFFF4(cur, &out, &off);
                    Unk_AddT(*cur, out);
                } else {
                    Unk_SetT(n44->m_30, Unk_GetT(*par));
                    Vec3 out;
                    Unk_Mtx34 *m44 = &n44->m_30;
                    sub_main_004CFFF4(m44, &out, &off);
                    Unk_AddT(*m44, out);
                    Unk_SetT(*cur, Unk_GetT(*m44));
                    const Vec3 *t2 = n44->m_AC;
                    Vec3 off2 = Unk_Mk(-t2->z, -t2->x, -t2->y);
                    Vec3 out2;
                    sub_main_004CFFF4(cur, &out2, &off2);
                    Unk_AddT(*cur, out2);
                    n44->m_C5 = 0x10;
                }
                if (cur->w[1][3] < r->m_00.y) {
                    Vec3 a = Unk_Sub(Unk_GetT(*cur), Unk_GetT(*par));
                    Vec3 q0 = Unk_GetT(*cur);
                    q0.y = r->m_00.y;
                    Vec3 b = Unk_Sub(q0, Unk_GetT(*par));
                    f32 cs = Unk_Dot(a, b) / (sqrtf(Unk_Dot(a, a)) * sqrtf(Unk_Dot(b, b)));
                    cs = Unk_Clamp(cs, -1.0f, 1.0f);
                    Unk_SinCosPair q;
                    q.c = cs;
                    q.s = sqrtf(1.0f - cs * cs);
                    sub_main_003A8C24(cur, q);
                    Unk_SetT(*cur, Unk_GetT(*par));
                    Vec3 out;
                    sub_main_004CFFF4(cur, &out, &off);
                    Unk_AddT(*cur, out);
                }
                r->m_00 = Unk_GetT(*cur);
                r->m_0C = &r->m_00;
            } else {
                Unk_Aim(cur, r);
                r->m_0C = &r->m_00;
            }
            self->v_20(r->m_10, r->m_10->m_C6, 0x30);
            r->m_18->m_C5 &= ~0x10;
            if (r->m_40 != 0) {
                r->m_40->m_C5 = 2;
            }
            if (r->m_44 != 0) {
                r->m_44->m_C5 = 1;
            }
        }
    }
}
