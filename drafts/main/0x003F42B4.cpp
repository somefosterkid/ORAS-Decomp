//@flags: fpreg
//! 0x003F42B4 sub_main_003F42B4
#include "types.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "field/mmodel/MoveModel.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_004DF91C.h"
#include "proto/sub_004E324C.h"

static inline Vec3 MakeVec3(f32 x, f32 y, f32 z) {
    Vec3 r;
    r.x = x;
    r.y = y;
    r.z = z;
    return r;
}

using field::mmodel::MoveModelBase;

static __forceinline void GetPos(MoveModelBase *m, Vec3 *out)
{
    *out = m->vec_1c;
    if (m->unk_e8 == 1) {
        Mtx33f mtx;
        sub_003EF460(m, &mtx);
        sub_00195BC0(out, &mtx, out);
    }
}

static __forceinline f32 Abs(f32 v) { return v >= 0.0f ? v : -v; }

static __forceinline void Step1(MoveModelBase *self, Vec3 *outStep, Vec3 *move, Vec3 *zero, Vec3 *copy, Vec3 &pos, Vec3 &dir) {
    sub_004E324C(self, &pos, &dir, outStep);
    if (move != 0) {
        move->x = dir.x * 2.5714285f;
        move->y = dir.y * 2.5714285f;
        move->z = dir.z * 2.5714285f;
        if (copy != 0) {
            *copy = *move;
        }
        if (self->unk_e8 == 0) {
            if (Abs(self->f_108) - 0.6f >= 0.1f) {
                if (Abs(move->x) > 0.0f) {
                    move->x *= 0.689655125f;
                }
            }
            if (Abs(self->f_110) - 0.6f >= 0.1f) {
                if (Abs(move->z) > 0.0f) {
                    move->z *= 0.689655125f;
                }
            }
        }
    }
    if (zero != 0) {
        *zero = MakeVec3(0.0f, 0.0f, 0.0f);
    }
}
extern "C" void sub_main_003F42B4(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *move, Vec3 *zero, Vec3 *copy)
{
    Vec3 pos;
    Vec3 dir;
    if (!self->flags_04.IsOn(26)) {
        pos = self->vec_1c;
    } else {
        GetPos(self, &pos);
    }
    sub_004DF91C(self, moveDir, &dir);
    Vec3* a_97 = outStep;
    Step1(self, a_97, move, zero, copy, pos, dir);
}
