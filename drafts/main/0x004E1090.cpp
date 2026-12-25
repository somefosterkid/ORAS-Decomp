//@flags: fpreg
//! 0x004E1090 sub_main_004E1090
#include "field/mmodel/MoveModel.h"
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

extern "C" void sub_main_004E1090(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outB, Vec3 *outCopy)
{
    Vec3 dir;
    Vec3 pos;
    if (!self->flags_04.IsOn(26)) {
        pos = self->vec_1c;
    } else {
        GetPos(self, &pos);
    }
    sub_004DF91C(self, moveDir, &dir);
    sub_004E324C(self, &pos, &dir, outStep);
    Vec3 v = self->vec_864;
    f32 len = sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
    f32 bound;
    if (self->unk_59 == 9) {
        bound = 9.0f;
    } else if (self->unk_59 == 13) {
        bound = 5.4f;
    } else if (self->unk_59 >= 11 && self->unk_59 <= 14) {
        bound = 3.5f;
    } else {
        bound = 5.0f;
    }
    if (outDir != 0) {
        Vec3 r = dir;
        r.x *= len;
        r.y *= len;
        r.z *= len;
        *outDir = r;
        if (outCopy != 0) {
            *outCopy = r;
        }
    }
    if (outB != 0) {
        f32 add = 1.5f;
        add = (len + add > bound) ? bound - len : add;
        outB->x = dir.x * add;
        outB->y = dir.y * add;
        outB->z = dir.z * add;
    }
    if (self->unk_e8 == 0) {
        f32 fx = self->f_108;
        fx = fx >= 0.0f ? fx : -fx;
        if (fx - 0.6f >= 0.1f) {
            if (outDir != 0) {
                outDir->x *= 0.6896551f;
            }
            if (outB != 0) {
                outB->x *= 0.6896551f;
            }
        }
        f32 fz = self->f_110;
        fz = fz >= 0.0f ? fz : -fz;
        if (fz - 0.6f >= 0.1f) {
            if (outDir != 0) {
                outDir->z *= 0.6896551f;
            }
            if (outB != 0) {
                outB->z *= 0.6896551f;
            }
        }
    }
}
