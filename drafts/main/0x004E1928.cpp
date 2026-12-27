//@flags: fpreg
//! 0x004E1928 sub_main_004E1928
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
#include "Vec3.h"

static inline Vec3 MakeVec3(const f32 &x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

using field::mmodel::MoveModelBase;

static inline f32 AbsF(f32 x)
{
    return x >= 0.0f ? x : -x;
}

extern "C" void sub_main_004E1928(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero, Vec3 *outCopy)
{
    Vec3 *outDir_c = outDir;
    Vec3 pos;
    if (!self->flags_04.IsOn(26)) {
        pos = self->vec_1c;
    } else {
        Vec3 *p = &pos;
        MoveModelBase * self_in = self;
        *p = self_in->vec_1c;
        if (self_in->unk_e8 == 1) {
            Mtx33f rot;
            sub_003EF460(self_in, &rot);
            sub_00195BC0(p, &rot, p);
        }
    }
    Vec3 dir;
    sub_004DF91C(self, moveDir, &dir);
    if (outDir_c != 0) {
        Vec3 v = self->vec_864;
        f32 len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
        if (!(len > 0.0f)) {
            v = MakeVec3(0.0f, 0.0f, 0.0f);
        } else {
            sub_001484D4(&v.x, &v.x);
            f32 d = v.x * dir.x;
            d += v.y * dir.y;
            d += v.z * dir.z;
            if (!(sub_00173EB0(((f32) (25 * 0.7111111f))) > d)) {
                v = dir;
            } else {
                Vec3 axis;
                sub_002DC010(&axis, &v, &dir);
                if (sqrtf(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z) != 0.0f) {
                    sub_001484D4(&axis.x, &axis.x);
                } else {
                    axis = MakeVec3(0.0f, 1.0f, 0.0f);
                }
                Mtx34 rot_2;
                sub_002DB22C(&rot_2, &axis, ((f32) (25 * 0.7111111f)));
                sub_001452D4(&v.x, &rot_2.m[0][0], &v.x);
                sub_001484D4(&v.x, &v.x);
            }
            if (len < 6.4f) {
                len += 0.2f;
            }
            sub_004E324C(self, &pos, &v, outStep);
            v.x *= len;
            v.y *= len;
            v.z *= len;
        }
        *outDir_c = v;
        if (outCopy != 0) {
            *outCopy = v;
        }
        if (self->unk_e8 == 0) {
            f32 fx = self->f_108;
            fx = fx >= 0.0f ? fx : -fx;
            if (fx - 0.6f >= 0.1f) {
                f32 x = outDir_c->x;
                f32 ax = AbsF(x);
                if (ax > 0.0f) {
                    outDir_c->x = x * 0.6896551f;
                }
            }
            f32 fz = self->f_110;
            if (!(fz < 0.0f)) {
            } else {
                fz = -fz;
            }
            if (fz - 0.6f >= 0.1f) {
                f32 z = outDir_c->z;
                f32 az = AbsF(z);
                if (az > 0.0f) {
                    outDir_c->z = z * 0.6896551f;
                }
            }
        }
    }
    if (outZero != 0) {
        outZero->x = 0.0f;
        outZero->y = 0.0f;
        outZero->z = 0.0f;
    }
}
