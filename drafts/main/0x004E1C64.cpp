//@flags: fpreg
//! 0x004E1C64 sub_main_004E1C64
#include "field/mmodel/MoveModel.h"
#include "proto/sub_00177534.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_004DF91C.h"
#include "proto/sub_004E324C.h"
#include <math.h>

using field::mmodel::MoveModelBase;

static __forceinline void GetPos(MoveModelBase *m, Vec3 *out)
{
    if (out) {
        *out = m->vec_1c;
        if (m->unk_e8 == 1) {
            Mtx33f mtx;
            sub_003EF460(m, &mtx);
            sub_00195BC0(out, &mtx, out);
        }
    }
}

static __forceinline f32 Phase(f32 t, f32 n)
{
    f32 x = sub_00177534(t, n) - 6.0f;
    if (x < 0.0f) {
        x += n;
    }
    return x;
}

static __forceinline f32 Boost(f32 t)
{
    f32 k = 0.1f;
    f32 x = Phase(t, 9.0f);
    if (x < 7.0f) {
        x = (7.0f - x) * 0.14285715f;
        k += x * 0.9f;
    }
    return k;
}

extern "C" void sub_main_004E1C64(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outB, s32 unused_5, Vec3 *outCopy)
{
    Vec3 dir;
    Vec3 pos;
  Vec3 * outDir_l = outDir;
  MoveModelBase * self_l = self;
    if (!self_l->flags_04.IsOn(26)) {
        pos = self_l->vec_1c;
    } else {
        GetPos(self_l, &pos);
    }
    sub_004DF91C(self_l, moveDir, &dir);
    sub_004E324C(self_l, &pos, &dir, outStep);
    Vec3 v = self_l->vec_864;
    f32 len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    if (outDir_l != 0) {
        Vec3 r = dir;
        *outDir_l = r;
        r.x *= len;
        r.y *= len;
        r.z *= len;
        *outDir_l = r;
        if (outCopy != 0) {
            *outCopy = r;
        }
    }
    if (outB != 0) {
        f32 k = Boost(self_l->vf1());
        f32 add = k * 0.7f;
        if (len + add > 8.0f) {
            add = 8.0f - len;
        }
        outB->x = dir.x * add;
        outB->y = dir.y * add;
        outB->z = dir.z * add;
    }
    if (self_l->unk_e8 == 0) {
        f32 fx = self_l->f_108;
        fx = fx >= 0.0f ? fx : -fx;
        if (fx - 0.6f >= 0.1f) {
            if (outDir_l != 0) {
                outDir_l->x *= 0.6896551f;
            }
            if (outB != 0) {
                outB->x *= 0.6896551f;
            }
        }
        f32 fz = self_l->f_110;
        fz = fz >= 0.0f ? fz : -fz;
        if (fz - 0.6f >= 0.1f) {
            if (outDir_l != 0) {
                outDir_l->z *= 0.6896551f;
            }
            if (outB != 0) {
                outB->z *= 0.6896551f;
            }
        }
    }
}
