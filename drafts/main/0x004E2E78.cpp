//@flags: fpreg
//! 0x004E2E78 sub_main_004E2E78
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
#include "Vec3.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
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

static inline f32 ClampF(f32 x, f32 lo, f32 hi)
{
    if (x >= hi) {
        x = hi;
    } else if (x <= lo) {
        x = lo;
    }
    return x;
}

extern "C" void sub_main_004E2E78(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero, Vec3 *outCopy)
{
    f32 nx;
    Vec3 pos;
    MoveModelBase *self_c = self;
    if (!self_c->flags_04.IsOn(26)) {
        pos = self_c->vec_1c;
    } else {
        Vec3 *p = &pos;
        *p = self_c->vec_1c;
        if (self_c->unk_e8 == 1) {
            Mtx33f rot;
            sub_003EF460(self_c, &rot);
            sub_00195BC0(p, &rot, p);
        }
    }
    Vec3 dir;
    sub_004DF91C(self_c, moveDir, &dir);
    sub_004E324C(self_c, &pos, &dir, outStep);
    if (outDir != 0) {
        Vec3 v = self_c->vec_864;
        f32 len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
        if (!(len > 0.0f)) {
            v = MakeVec3(0.0f, 0.0f, 0.0f);
        } else {
            sub_001484D4(&v.x, &v.x);
            f32 scale = len;
            f32 d = v.x * dir.x + v.y * dir.y + v.z * dir.z;
            const f32 &k = -1.0f;
            d = ClampF(d, k, 1.0f);
            Vec3 axis;
            Vec3 *dir_at = &dir;
            sub_002DC010(&axis, &v, dir_at);
            if (sqrtf(axis.x * axis.x + axis.y * axis.y + axis.z * axis.z) != 0.0f) {
                sub_001484D4(&axis.x, &axis.x);
            } else {
                axis.x = 0.0f;
                axis.y = 1.0f;
                axis.z = 0.0f;
            }
            nx = -axis.x;
            f32 ny = -axis.y;
            f32 nz = -axis.z;
            axis.x = nx;
            axis.y = ny;
            axis.z = nz;
            f32 angle = sub_004F34B0(d) * 40.743664f;
            Mtx34 rot;
            if (angle < 1.0f) {
                sub_002DB22C(&rot, &axis, 0.0f);
            } else {
                Vec3 *axis_at = &axis;
                sub_002DB22C(&rot, axis_at, angle * 0.5f);
            }
            sub_001452D4(&v.x, &rot.m[0][0], &v.x);
            sub_001484D4(&v.x, &v.x);
            v.x *= scale;
            v.y *= scale;
            v.z *= scale;
        }
        *outDir = v;
        if (outCopy != 0) {
            *outCopy = v;
        }
        if (self_c->unk_e8 == 0) {
            f32 fx = self_c->f_108;
            fx = fx >= 0.0f ? fx : -fx;
            if (fx - 0.6f >= 0.1f) {
                f32 x = outDir->x;
                f32 ax = AbsF(x);
                if (ax > 0.0f) {
                    outDir->x = x * 0.6896551f;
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
        outZero->x = 0.0f;
        outZero->y = 0.0f;
        outZero->z = 0.0f;
    }
}
