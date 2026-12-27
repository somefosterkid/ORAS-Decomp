//@flags: fpreg
//! 0x004E2084 sub_main_004E2084
#include "field/mmodel/MoveModel.h"
#include "proto/sub_001484D4.h"
#include "proto/sub_001452D4.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_002DB22C.h"
#include "proto/sub_002DC010.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_004DF91C.h"
#include "proto/sub_004E324C.h"
#include "proto/sub_004F34B0.h"
#include <math.h>

using field::mmodel::MoveModelBase;

static __forceinline f32 Value1(f32 x_1, f32 num1) { if (x_1 >= num1) return x_1; return - x_1; }
static inline f32 AbsF(f32 x)
{
    return Value1(x, 0.0f);
}

static inline f32 ClampF(f32 x, f32 lo, f32 hi)
{
    if (x >= hi) {
        x = hi;
    } else if (x <= lo) {
        x = lo;
    }
    return x;
}

extern "C" void sub_main_004E2084(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero, Vec3 *outCopy)
{
    Vec3 pos;
    f32 nz;
    MoveModelBase *self_c = self;
    if (!self_c->flags_04.IsOn(26)) {
        pos = self_c->vec_1c;
    } else {
        Vec3 *p = &pos;
        MoveModelBase * h8 = self_c;
        *p = h8->vec_1c;
        if (h8->unk_e8 == 1) {
            Mtx33f rot;
            sub_003EF460(h8, &rot);
            sub_00195BC0(p, &rot, p);
        }
    }
    Vec3 dir;
    sub_004DF91C(self_c, moveDir, &dir);
    sub_004E324C(self_c, &pos, &dir, outStep);
    if (outDir != 0) {
        Vec3 v = self_c->vec_864;
        f32 h6 = v.x;
        f32 h9 = v.z * v.z;
        f32 len = sqrtf((v.x * h6) + (h9) + (v.y * v.y));
        if (!(len > 0.0f)) {
            v.x = 0.0f;
            v.y = 0.0f;
            v.z = 0.0f;
        } else {
            f32 h4 = 0.2f;
            sub_001484D4(&v.x, &v.x);
            f32 d = dir.x * v.x + v.y * dir.y + v.z * dir.z;
            {
                f32 arg1_1 = -1.0f;
                f32 a_97 = d;
                d = ClampF(a_97, arg1_1, 1.0f);
            }
            Vec3 axis;
            sub_002DC010(&axis, &v, &dir);
            if (sqrtf(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z) != 0.0f) {
                sub_001484D4(&axis.x, &axis.x);
            } else {
                axis.x = 0.0f;
                axis.y = 1.0f;
                axis.z = 0.0f;
            }
            f32 nx = -axis.x;
            f32 ny = -axis.y;
            nz = -axis.z;
            axis.x = nx;
            axis.y = ny;
            axis.z = nz;
            f32 angle = sub_004F34B0(d) * 40.743664f;
            Mtx34 rot;
            if (angle < 1.0f) {
                {
                    f32 arg1_2 = 0.0f;
                    sub_002DB22C(&rot, &axis, arg1_2);
                }
            } else {
                f32 h2 = 0.5f;
                sub_002DB22C(&rot, &axis, h2 * angle);
            }
            sub_001452D4(&v.x, &rot.m[0][0], &v.x);
            sub_001484D4(&v.x, &v.x);
            f32 h7 = len - 0.2f;
            v.x *= ((f32) (h7));
            v.y *= ((f32) (len - 0.2f));
            v.z *= ((f32) (len - h4));
        }
        outDir->x = v.x;
        outDir->y = v.y;
        outDir->z = v.z;
        if (outCopy != 0) {
            *outCopy = v;
        }
        if (self_c->unk_e8 == 0) {
            f32 fx = self_c->f_108;
            s8 h1 = fx >= 0.0f;
            fx = h1 ? fx : -fx;
            if (fx - 0.6f >= 0.1f) {
                f32 x = outDir->x;
                f32 ax = AbsF(x);
                if (ax > 0.0f) {
                    f32 h5 = x;
                    outDir->x = h5 * 0.6896551f;
                }
            }
            f32 fz = self_c->f_110;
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
        f32 h3 = 0.0f;
        Vec3 * h0 = outZero;
        h0->x = 0.0f;
        outZero->y = 0.0f;
        outZero->z = h3;
    }
}
