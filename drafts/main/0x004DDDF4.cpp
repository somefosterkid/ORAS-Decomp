//@flags: fpreg
//! 0x004DDDF4 sub_main_004DDDF4
#include "field/mmodel/MoveModel.h"
#include "proto/sub_00195BC0.h"
#include "proto/sub_003EF460.h"
#include "proto/sub_003F3D0C.h"
#include "proto/sub_004DEBA4.h"
#include "proto/sub_004DF91C.h"
#include "proto/sub_004E324C.h"

using field::mmodel::MoveModelBase;

extern f32 data_00581C14[];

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

static __forceinline f32 Abs(f32 v) { return v >= 0.0f ? v : -v; }

// the step of sub_004E324C with the rates of this caller
static __forceinline void Turn(MoveModelBase *m, const Vec3 *from, const Vec3 *to, Vec3 *out)
{
    f32 rate = 0.5f;
    f32 idle = 0.8f;
    Unk_MoveModel_Target89C *target = m->ptr_89c->m_target14;
    if (target == 0 || target->m_state_e54 == -1) {
        rate = idle;
    }
    sub_003F3D0C(from, to, out, rate, data_00581C14[2], 1.0f, 0.000029f);
}

extern "C" void sub_main_004DDDF4(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, f32 speed, f32 unused_s1,
                                  f32 rate, f32 limit, Vec3 *outZero, s32 unused_s1w, s32 useDot, Vec3 *outVel)
{
    Vec3 pos;
    Vec3 dir;
    if (!self->flags_04.IsOn(26)) {
        pos = self->vec_1c;
    } else {
        GetPos(self, &pos);
    }
    sub_004DF91C(self, moveDir, &dir);
    if (useDot != 0) {
        if (dir.x * pos.x + dir.y * pos.y + dir.z * pos.z < -0.5f) {
            limit = rate = 1.0f;
        }
    }
    if (useDot != 0) {
        if (rate < 1.0f) {
            {
                float k1 = 0.000029f;
                float k0 = 1.0f;
                sub_003F3D0C(&pos, &dir, outStep, rate, data_00581C14[2], k0, k1);
            }
        } else {
            *outStep = dir;
        }
    } else {
        sub_004E324C(self, &pos, &dir, outStep);
    }
    if (outDir != 0) {
        Vec3 prev;
        Vec3 turned;
        if (self->flags_04.IsOn(26)) {
            sub_004DEBA4(self, &prev);
        } else {
            prev = self->vec_28;
        }
        if (useDot == 0) {
            Turn(self, &prev, &dir, &turned);
        } else if (limit < 1.0f) {
            sub_003F3D0C(&prev, &dir, &turned, limit, data_00581C14[2], 1.0f, 0.000029f);
        } else {
            turned = dir;
        }
        *outDir = turned;
        outDir->x *= speed;
        outDir->y *= speed;
        outDir->z *= speed;
        if (outVel != 0) {
            *outVel = *outDir;
        }
        if (self->unk_e8 == 0) {
            if (Abs(self->f_108) - 0.6f >= 0.1f) {
                if (Abs(outDir->x) > 0.0f) {
                    outDir->x *= 0.689655125f;
                }
            }
            if (Abs(self->f_110) - 0.6f >= 0.1f) {
                if (Abs(outDir->z) > 0.0f) {
                    outDir->z *= 0.689655125f;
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
