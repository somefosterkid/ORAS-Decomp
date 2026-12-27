//! 0x004DD798 sub_main_004DD798
#include <math.h>
#include "types.h"
#include "Vec3.h"
#include "main/Unk_main_003EE874.h"
#include "Unk_Rec56_0019C2C8.h"
#include "main/Unk_main_struct_004DD3EC.h"
#include "main/Unk_main_struct_004DD3EC_8A0.h"
#include "main/Unk_main_004DD798_Area.h"

extern "C" void sub_main_003EE874(Unk_main_003EE874 *self, s32 a, s32 b, f32 x, f32 y);
extern "C" void sub_main_0012C4B8(Unk_main_003EE874 *p, const Vec3 &key);
extern "C" u64 sub_main_0015EC24(s32 num, s32 den);
extern "C" void sub_main_0019C2C8(Unk_Rec56_0019C2C8 *out, u32 a, Unk_main_struct_004DD3EC_8A0 *b);
extern "C" void sub_main_0019C2D0(Unk_Rec56_0019C2C8 *self, Unk_main_003EE874 *frame, s32 a);
extern "C" void sub_main_0019C2D8(Unk_Rec56_0019C2C8 *self, Vec3 *out);
extern "C" s32 sub_main_0019C2E0(Unk_Rec56_0019C2C8 *self);
extern "C" s32 sub_main_0019C3E0(Unk_Rec56_0019C2C8 *self, f32 x, f32 y);
extern "C" void sub_main_0019CA10(Unk_Rec56_0019C2C8 *self, Unk_Rec56_0019C2C8 *src);
extern "C" void sub_main_0019CA20(Unk_Rec56_0019C2C8 *self, f32 *x, f32 *y);

static __forceinline Vec3 MakeVec3(const f32 &x, const f32 &y, f32 z)
{
    Vec3 v;
    v.x = x;
    v.y = y;
    v.z = z;
    return v;
}


static __forceinline f32 AbsF(f32 v)
{
    v = (0.0f <= v) ? v : -v;
    return v;
}
static __forceinline void SubVec3(Vec3 &a, const Vec3 &b)
{
    f32 y = a.y - b.y;
    f32 z = a.z - b.z;
    a.x = ((f32) (a.x - b.x));
    a.y = y;
    a.z = z;
}
static __forceinline void Call1(Unk_Rec56_0019C2C8 * const &a0, const u32 &a1, Unk_main_struct_004DD3EC_8A0 * const &a2) { sub_main_0019C2C8(a0, a1, a2); }
static __forceinline s32 Step1(Unk_main_004DD798_Area *area) {
    s32 id = area->m_0;
    return id;
}
extern "C" s32 sub_main_004DD798(Unk_main_struct_004DD3EC *self, Unk_main_004DD798_Area *area,                                  Unk_Rec56_0019C2C8 *target, f32 range) {
    Unk_main_004DD798_Area *area_s = area;
    Unk_main_004DD798_Area * h8 = area_s;
    f32 h5 = 0.0f;
    u32 i;
    f32 ax;
    f32 az;
    f32 bx;
    f32 bz;
    Unk_main_003EE874 frame;
    s32 id = Step1(area_s);
    if (id != -1) {
        sub_main_003EE874(&frame, id, 9, h8->m_C, h8->m_8);
    } else {
        sub_main_0012C4B8(&frame, MakeVec3(area_s->m_8, h5, area->m_C));
    }
    Unk_Rec56_0019C2C8 origin;
    Unk_main_struct_004DD3EC_8A0 * h9 = self->m_8a0;
    Call1(&origin, h9->m_7c, self->m_8a0);
    Unk_Rec56_0019C2C8 cell;
    sub_main_0019C2C8(&cell, self->m_8a0->m_7c, self->m_8a0);
    sub_main_0019C2D0(&origin, &frame, 1);
    s32 kind = sub_main_0019C2E0(target);
    Vec3 pos;
    Unk_Rec56_0019C2C8 * h4 = target;
    s32 h7 = sub_main_0019C2E0(&origin);
    if (kind != h7) {
        return 0;
    }
    sub_main_0019C2D8(h4, &pos);
    bool h1 = sub_main_0019C2E0(target);
    if (h1 == 0) {
        float const &c0 = 0.0f; pos.y = c0;
    }
    for (i = 0; i < (u32)(area->m_10 * area->m_12); i++) {
        s32 h6 = area->m_10;
        u64 qr = sub_main_0015EC24(i, h6);
        s32 row = (s32)qr;
        f32 kept1 = 0.0f;
        s32 h3 = row;
        if ((u32)(qr >> 32) == 0) {
            sub_main_0019CA10(&cell, &origin);
            if (h3 > 0) {
                if (!sub_main_0019C3E0(&cell, kept1, (f32)(h3 * 18))) {
                    continue;
                }
            }
        } else if (!sub_main_0019C3E0(&cell, 18.0f, kept1)) {
            continue;
        }
        Unk_main_004DD798_Area * h2 = area;
        if (h2->m_14[i] == 0) {
            continue;
        }
        if (sub_main_0019C2E0(&cell) == 1 || range != 259.2f) {
            Vec3 diff;
            f32 h0 = diff.x;
            sub_main_0019C2D8(&cell, &diff);
            SubVec3(diff, pos);
            if ((h0 * h0) + (diff.z * diff.z) + (diff.y * diff.y) <= range) {
                return 1;
            }
        } else {
            sub_main_0019CA20(target, &ax, &az);
            sub_main_0019CA20(&cell, &bx, &bz);
            if (AbsF(ax - bx) < 18.0f && AbsF(az - bz) < 18.0f) {
                return 1;
            }
        }
    }
    return 0;
}
