//@flags: fpreg
//! 0x004DF4A8 sub_main_004DF4A8
#include "types.h"
#include <math.h>
#include "MathTypes.h"
#include "Vec3.h"
#include "field/mmodel/MoveModel.h"
#include "proto/sub_003EF460.h"

extern "C" void sub_main_001484D4(void *a0, void *a1);
extern "C" void sub_main_00195BC0(void *a0, void *a1, void *a2);
extern "C" f32 sub_main_00173EB0(f32);
extern "C" s32 sub_main_002DC010(void *a0, void *a1, void *a2);
extern "C" void sub_main_002DB22C(void *a0, f32 a2, const void *a1);
extern "C" void sub_main_001452D4(Vec3 *out, const f32 (*m)[4], const Vec3 *v);
extern "C" s32 sub_main_004DF91C(s32, s32, Vec3 *);
extern "C" void sub_main_004E324C(field::mmodel::MoveModelBase *moveModelBase, const Vec3 *from, const Vec3 *to, Vec3 *out);
extern "C" void sub_main_0015EC24(s32, u32);
extern "C" void sub_main_004DF91C_unused(void);

static __forceinline f32 Value1(f32 x_1, f32 num1) { if (!(x_1 < num1)) return x_1; return - x_1; }
static inline f32 AbsF(f32 x)
{
    return Value1(x, 0.0f);
}

static __forceinline Vec3 *Step1(Vec3 *outDir, Vec3 v, Vec3 *outCopy) { * outDir = v ; if ( outCopy != 0 ) { * outCopy = v ; } return outDir; }
static __forceinline void Step2(Vec3 *outDir, Vec3 v, Vec3 *outCopy, field::mmodel::MoveModelBase *self) { outDir = Step1 ( outDir , v , outCopy ) ; if ( self -> unk_e8 == 0 ) { f32 fx = self -> f_108 ; fx = fx >= 0.0f ? fx : - fx ; if (!(fx - 0.6f < 0.1f)) { f32 x = outDir -> x ; f32 ax = AbsF ( x ) ; if (!(ax <= 0.0f)) { outDir -> x = x * 0.6896551f ; } } f32 fz = self -> f_110 ; fz = fz >= 0.0f ? fz : - fz ; if (!(fz - 0.6f < 0.1f)) { f32 z = outDir -> z ; f32 az = AbsF ( z ) ; if (!(az <= 0.0f)) { outDir -> z = z * 0.6896551f ; } } } }
static __forceinline bool Ask1(f32 len) {
    if (!(len <= 1.0f)) {
        return true;
    }
    return false;
}

extern "C" void sub_main_004DF4A8(field::mmodel::MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero, Vec3 *outCopy) {
    field::mmodel::MoveModelBase *arg3_0;
    void *arg1_2;
    field::mmodel::MoveModelBase *arg2_0;
    f32 maxLen;
    f32 len;
    f32 t;
    u32 deg;
    f32 d;
    void *arg4_0;
    f32 x;
    f32 z;
    Vec3 pos;
    if (!self->flags_04.IsOn(26)) {
        pos = self->vec_1c;
    } else {
        pos.Set(self->vec_1c.x, self->vec_1c.y, self->vec_1c.z);
        if (self->unk_e8 == 1) {
            Mtx33f rot;
            arg3_0 = self;
            sub_003EF460(self, &rot);
            arg1_2 = &pos;
            sub_main_00195BC0(&pos, &rot, arg1_2);
        }
    }
    Vec3 dir;
    arg2_0 = self;
    sub_main_004DF91C((s32)(self), (s32)(moveDir), &dir);
    sub_main_004E324C(arg2_0, &pos, &dir, outStep);
    if (self->unk_59 == 9) {
        maxLen = 9.0f;
    } else if (self->unk_59 == 13) {
        maxLen = 5.4f;
    } else if (self->unk_59 >= 11 && self->unk_59 <= 14) {
        maxLen = 3.5f;
    } else {
        maxLen = 5.0f;
    }
    if (outDir != 0) {
        Vec3 v = self->vec_864;
        len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
        if (!(len > 0.0f)) {
            float const &c0 = 0.0f;
            v.x = c0;
            float const &c1 = 0.0f;
            v.y = c1;
            float const &c2 = 0.0f;
            v.z = c2;
        } else {
            sub_main_001484D4(&v.x, &v.x);
            if (!(len < maxLen)) {
                t = 0.0f;
            } else if (!(len <= 1.0f)) {
                t = maxLen - len;
            } else {
                t = maxLen - 1.0f;
            }
            deg = (u32)t * 20 / (u32)(maxLen - 1.0f) + 25;
            d = v.x * dir.x + v.y * dir.y + v.z * dir.z;
            if (!(sub_main_00173EB0((f32)deg * 0.7111111f) > d)) {
                v = dir;
            } else {
                Vec3 axis;
                arg4_0 = &axis;
                sub_main_002DC010(&axis, &v, &dir);
                if (!(sqrtf(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z) == 0.0f)) {
                    sub_main_001484D4(&axis.x, &axis.x);
                } else {
                    float const &c3 = 0.0f;
                    axis.x = c3;
                    float const &c4 = 1.0f;
                    axis.y = c4;
                    float const &c5 = 0.0f;
                    axis.z = c5;
                }
                Mtx34 rot;
                sub_main_002DB22C(&rot, (f32)deg * 0.7111111f, &axis);
                sub_main_001452D4(&v, (const f32 (*)[4])(&rot.m[0][0]), &v);
                sub_main_001484D4(&v.x, &v.x);
            }
            if (!(len >= maxLen)) {
                len += 0.2f;
            }
            v.x *= len;
            v.y *= len;
            v.z *= len;
        }
        Step2(outDir, v, outCopy, self);
    }
    if (outZero != 0) {
        float const &c6 = 0.0f;
        outZero->x = c6;
        float const &c7 = 0.0f;
        outZero->y = c7;
        outZero->z = 0.0f;
    }
}
