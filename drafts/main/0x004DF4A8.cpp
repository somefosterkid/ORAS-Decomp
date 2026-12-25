//@flags: fpreg
//! 0x004DF4A8 sub_main_004DF4A8
#include "field/mmodel/MoveModel.h"
#include "proto/sub_001484D4.h"
#include "proto/sub_001452D4.h"
#include "proto/sub_00173EB0.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_002DB22C.h"
#include "proto/sub_002DC010.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_004DF91C.h"
#include "proto/sub_004E324C.h"
#include <math.h>

using field::mmodel::MoveModelBase;

static inline f32 AbsF(f32 x)
{
    return x >= 0.0f ? x : -x;
}

extern "C" void sub_main_004DF4A8(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero, Vec3 *outCopy)
{
    Vec3 pos;
    if (!self->flags_04.IsOn(26)) {
        pos = self->vec_1c;
    } else {
        Vec3 *p = &pos;
        MoveModelBase * self_c = self;
        *p = self_c->vec_1c;
        if (self_c->unk_e8 == 1) {
            Mtx33f rot;
            sub_003EF460(self_c, &rot);
            sub_00195BC0(p, &rot, p);
        }
    }
    Vec3 dir;
    sub_004DF91C(self, moveDir, &dir);
    sub_004E324C(self, &pos, &dir, outStep);
    f32 maxLen;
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
        f32 len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
        if (!(len > 0.0f)) {
            float const &c0 = 0.0f;
            v.x = c0;
            float const &c1 = 0.0f;
            v.y = c1;
            float const &c2 = 0.0f;
            v.z = c2;
        } else {
            sub_001484D4(&v.x, &v.x);
            f32 t;
            if (len >= maxLen) {
                t = 0.0f;
            } else if (len > 1.0f) {
                t = maxLen - len;
            } else {
                t = maxLen - 1.0f;
            }
            u32 deg = (u32)t * 20 / (u32)(maxLen - 1.0f) + 25;
            f32 d = v.x * dir.x + v.y * dir.y + v.z * dir.z;
            if (!(sub_00173EB0((f32)deg * 0.7111111f) > d)) {
                v = dir;
            } else {
                Vec3 axis;
                sub_002DC010(&axis, &v, &dir);
                if (sqrtf(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z) != 0.0f) {
                    sub_001484D4(&axis.x, &axis.x);
                } else {
                    float const &c3 = 0.0f;
                    axis.x = c3;
                    float const &c4 = 1.0f;
                    axis.y = c4;
                    float const &c5 = 0.0f;
                    axis.z = c5;
                }
                Mtx34 rot;
                sub_002DB22C(&rot, &axis, (f32)deg * 0.7111111f);
                sub_001452D4(&v.x, &rot.m[0][0], &v.x);
                sub_001484D4(&v.x, &v.x);
            }
            if (len < maxLen) {
                len += 0.2f;
            }
            v.x *= len;
            v.y *= len;
            v.z *= len;
        }
        *outDir = v;
        if (outCopy != 0) {
            *outCopy = v;
        }
        if (self->unk_e8 == 0) {
            f32 fx = self->f_108;
            fx = fx >= 0.0f ? fx : -fx;
            if (fx - 0.6f >= 0.1f) {
                f32 x = outDir->x;
                f32 ax = AbsF(x);
                if (ax > 0.0f) {
                    outDir->x = x * 0.6896551f;
                }
            }
            f32 fz = self->f_110;
            fz = fz >= 0.0f ? fz : -fz;
            if (fz - 0.6f >= 0.1f) {
                f32 z = outDir->z;
                f32 az = AbsF(z);
                if (az > 0.0f) {
                    outDir->z = z * 0.6896551f;
                }
            }
        }
    }
    if (outZero != 0) {
        float const &c6 = 0.0f;
        outZero->x = c6;
        float const &c7 = 0.0f;
        outZero->y = c7;
        outZero->z = 0.0f;
    }
}
