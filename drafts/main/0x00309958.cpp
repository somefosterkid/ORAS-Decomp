//@flags: fpreg
//! 0x00309958 sub_main_00309958
#include <math.h>
#include "types.h"
#include "main/Unk_00309958.h"

extern "C" Vec3 *sub_main_001452D4(Vec3 *out, const Mtx34 *m, const Vec3 *v);
extern "C" const Mtx34 *sub_main_0017A428(void);
extern "C" const Mtx34 *sub_main_004B4164(Unk_00309958_Node *node);

static __forceinline const Unk_00309958_Res *CastRes(const Unk_00309958_Res *res) {
    if (res != 0 && (res->m_typeInfo & 0x40000001) != 0x40000001) {
        res = 0;
    }
    return res;
}

static __forceinline const Mtx34 *GetWorld(const Unk_00309958_Context *ctx) {
    return CastRes(ctx->m_8)->m_50 ? sub_main_0017A428() : &ctx->m_c->m_8c;
}

static __forceinline const Mtx34 *GetInverseWorld(const Unk_00309958_Context *ctx) {
    return CastRes(ctx->m_8)->m_50 ? sub_main_0017A428() : sub_main_004B4164(ctx->m_c);
}

static __forceinline void Rotate(Vec3 *out, const Mtx34 *const &m, Vec3 v) {
    f32 x = m->m[0][0] * v.x + m->m[0][1] * v.y + m->m[0][2] * v.z;
    Vec3 * out_in_2 = out;
Vec3 * out_in = out_in_2;
f32 y = m->m[1][0] * v.x + m->m[1][1] * v.y + m->m[1][2] * v.z;
    f32 z = m->m[2][0] * v.x + m->m[2][1] * v.y + m->m[2][2] * v.z;
    out_in->x = x;
    out_in->y = y;
    out_in->z = z;
}

extern "C" void sub_main_00309958(Vec3 *pos, Vec3 *vel, const Unk_00309958_Plane *plane,
                                  Unk_00309958_Collection *col, f32 time, const Unk_00309958_Context *ctx) {
    f32 time_c = time;
    Vec3 * pos_l = pos;
    Vec3 * vel_l = vel;
    Unk_00309958_Collection * col_l = col;
    f32 time_l = time_c;
    f32 rest = 1.0f - time_l;
    
    f32 height = plane->m_14;
    const Unk_00309958_Plane * h2 = plane;
    f32 bounce = h2->m_10;
    u32 flags = plane->m_18;
    f32 h4 = height;
    if (flags & 1) {
        const Mtx34 *world = GetWorld(ctx);
        const Mtx34 *inverse = GetInverseWorld(ctx);
        switch ((s16)flags & 2) {
        case 2:
            {
                f32 *life = (col_l->m_78).GetCurrent();
                u32 end = (col_l->m_78).m_12e + 1;
                for (u32 i = (col_l->m_78).m_12c; i < end; i++) {
                    Vec3 p;
                    sub_main_001452D4(&p, world, &pos_l[i]);
                    f32 h5 = p.y;
                    if (h5 < height) {
                        p.y = height + 0.0001f;
                        sub_main_001452D4(&pos_l[i], inverse, &p);
                        life[i] = rest;
                    }
                }
                break;
            }
        case 0:
            u16 h0 = (col_l->m_78).m_12e;
            const Mtx34 * h1 = inverse;
            {
                u32 end = h0 + 1;
                for (u32 i = (col_l->m_78).m_12c; i < end; i++) {
                    Vec3 p;
                    sub_main_001452D4(&p, world, &pos_l[i]);
                    const Mtx34 * h3 = world;
                    if (p.y < height) {
                        p.y = height + 0.0001f;
                        sub_main_001452D4(&pos_l[i], h1, &p);
                        Vec3 v;
                        Rotate(&v, h3, vel_l[i]);
                        v.y = -(v.y * bounce);
                        Rotate(&vel_l[i], inverse, v);
                    }
                }
                break;
            }
        }
    } else {
        switch (flags & 2) {
        case 2:
            {
                f32 *life = (col_l->m_78).GetCurrent();
                u32 end = (col_l->m_78).m_12e + 1;
                for (u32 i = (col_l->m_78).m_12c; i < end; i++) {
                    if (pos_l[i].y < h4) {
                        pos_l[i].y = h4 + 0.0001f;
                        life[i] = rest;
                    }
                }
                break;
            }
        case 0:
            {
                u32 end = (col_l->m_78).m_12e + 1;
                for (u32 i = (col_l->m_78).m_12c; i < end; i++) {
                    if (pos_l[i].y < height) {
                        pos_l[i].y = height + 0.0001f;
                        vel_l[i].y = -(vel_l[i].y * bounce);
                    }
                }
                break;
            }
        }
    }
}
