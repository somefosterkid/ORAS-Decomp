//@flags: fpreg
//! DllField:0x0002A444 sub_DllField_0002A444
#include "types.h"
#include "DllField/Unk_DllField_0002A444.h"

extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);
extern "C" void sub_DllField_00000B70(f32 *s, f32 idx, f32 *c);
extern "C" void sub_DllField_00000FB8(Unk_ApproachPointPair *self, f32 a, f32 b);
extern "C" void sub_DllField_00001180(f32 (*mtx)[3], const Vec3 *rot);
extern "C" void sub_DllField_000019C0(Unk_DllField_0002A444_Obj *self, const Vec3 *v);
extern "C" void sub_DllField_000019C8(Unk_DllField_0002A444_Obj *self, Vec3 *v, f32 dt);

static __forceinline f32 Unk_Max(f32 a, f32 b)
{
    return a > b ? a : b;
}

static __forceinline f32 Unk_Scaled(const f32 &size, f32 scale, f32 low)
{
    return Unk_Max(size * scale, low);
}

static __forceinline bool Ask1(f32 dist) {
    if (!(dist > 0.0f)) {
        return true;
    }
    return false;
}

static __forceinline void Unk_HalfSize(f32 &halfW, f32 &halfH, const Unk_DllField_0002A444_View *view, f32 dist)
{
    f32 fovy = view->m_58;
    f32 aspect = view->m_5c;
    if (Ask1(dist)) {
        sub_DllField_00000330(0, 0, 0);
        dist = 0.000001f;
    }
    f32 s;
    f32 c;
    sub_DllField_00000B70(&s, fovy * 0.5f * 40.743664f, &c);
    halfH = s / c * dist;
    halfW = halfH * aspect;
}

static __forceinline void Part1(Vec3 *obj1, f32 halfh_1, const Unk_DllField_0002A444_Range *obj2) { obj1-> y = Unk_Scaled ( halfh_1 , obj2 -> m_14 , obj2 -> m_18 ) ; }
extern "C" void sub_DllField_0002A444(Unk_DllField_0002A444_Obj *self, Unk_DllField_0002A444_View *view,
    Unk_DllField_0002A444_Target *target, const Vec3 *look, Unk_DllField_0002A444_Param *param, s32 arg6, s32 arg7,
    f32 halfW, f32 halfH, f32 dt)
{
    Unk_DllField_0002A444_Target *target_c = target;
    const Unk_DllField_0002A444_Range *range = &param->m_44;
    sub_DllField_00001180(self->m_54, &view->m_34);
    if (arg7 != 0) {
        f32 h4 = look->x;
        f32 h7 = look->z - view->m_0.z;
        f32 dist = (h4 - view->m_0.x) * self->m_54[0][2] + (look->y - view->m_0.y) * self->m_54[1][2] + self->m_54[2][2] * (h7);
        h7 = 0.0200000014f;
        Unk_HalfSize(halfW, halfH, view, Unk_Max(dist, h7));
    }
    {
        f32 halfW_in = halfW;
        f32 prev = self->m_38.x;
        self->m_38.x = Unk_Scaled(halfW_in, range->m_c, range->m_10);
        Part1(&self->m_38, halfH, range);
        if (arg7 == 0) {
            self->m_38.x = -self->m_38.x;
            sub_DllField_000019C0(self, &self->m_38);
            self->m_44 = 0.0f;
            self->m_48 = 0;
            return;
        }
        u8 h2 = param->m_90;
        bool keep = true;
        Unk_DllField_0002A444_Target * h1 = target_c;
        if (h2 != 1) {
            f32 h0 = 0.342020154f;
            if (param->m_92 == 1) {
                Unk_DllField_0002A444_Actor *actor = h1->m_0;
                if (actor->m_9e != 3 || actor->Get7C3() == 1) {
                    keep = false;
                }
            }
            Unk_DllField_0002A444_Target *target_in1 = h1;
            Unk_DllField_0002A444_Target *target_c_in1 = h1;
            Unk_DllField_0002A444_Target *target_c_in1_in1 = target_c_in1;
            f32 h5 = self->m_54[0][0] * target_c_in1->m_4c.x + target_c_in1_in1->m_4c.y * self->m_54[1][0];
            if (!(!(h5 + self->m_54[2][0] * target_in1->m_4c.z < ((f32) (prev == 0.0f ? 0.0f : (prev > 0.0f ? -0.342020154f : h0)))))) {
                self->m_38.x = -self->m_38.x;
            } else {
            }
        } else {
            self->m_38.x = -self->m_38.x;
        }
        f32 h6 = self->m_38.x;
        if (h6 * prev < 0.0f) {
            if (keep) {
                self->m_44 += dt;
            } else {
                self->m_44 = 0.0f;
            }
            f32 h8 = self->m_38.x;
            if (self->m_44 > 0.2f) {
                self->m_44 = 0.0f;
            } else {
                self->m_38.x = -h8;
            }
        } else {
            self->m_44 -= dt;
            self->m_44 = Unk_Max(self->m_44, 0.0f);
        }
    }
    sub_DllField_00000FB8(&self->m_0, range->m_1c, range->m_20);
    u8 h3 = self->m_49;
    if (h3 == 1) {
        if (self->m_48 == 0) {
            self->m_48 = self->m_0.m_1C.m_pos10.x * self->m_50 > 0.0f ? 2 : 1;
        }
    } else if (arg6 == 0) {
        self->m_48 = 0;
    }
    {
        Vec3 v = self->m_38;
        if (self->m_48 != 0) {
            if (self->m_48 == 2) {
                sub_DllField_00000FB8(&self->m_0, range->m_24, range->m_28);
            }
            v.x = 0.0f;
        }
        sub_DllField_000019C8(self, &v, dt);
    }
}
