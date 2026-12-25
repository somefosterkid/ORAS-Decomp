//@flags: fpreg
//! 0x002E78B0 sub_main_002E78B0
#include "types.h"
#include "MathTypes.h"
#include "Vec3.h"
#include "NwMathXform.h"
#include "nw_gfx_ResPtr.h"
#include "Unk_002E8E24.h"
#include "proto/sub_001452B4.h"
#include "proto/sub_001452D4.h"
#include "proto/sub_00195BF8.h"

extern "C" {
void sub_002E8E24(Unk_002E8E24_Object *self, s32 offset, s32 count, s32 stride, f32 time);
const Mtx34 *sub_0017A428();   // the identity matrix
s32 sub_00100218(const void *a, const void *b, u32 size);
const Mtx34 *sub_004B4164(Unk_002E8E24_Model *model);
}

static __forceinline void AddVec(const Vec3 *b, Vec3 *out, const Vec3 *a) {
    out->x = a->x + b->x;
    out->y = a->y + b->y;
    out->z = a->z + b->z;
}

static __forceinline void RotateVec(Vec3 *out, const Mtx34 *m, const Vec3 *v) {
    Vec3 r;
    r.x = m->m[0][0] * v->x + m->m[0][1] * v->y + m->m[0][2] * v->z;
    r.y = m->m[1][0] * v->x + m->m[1][1] * v->y + m->m[1][2] * v->z;
    r.z = m->m[2][0] * v->x + m->m[2][1] * v->y + m->m[2][2] * v->z;
    *out = r;
}

static __forceinline const Mtx34 *WorldMtx(const Unk_002E8E24_Object *self) {
    if (self->GetEmitter()->m_50) {
        return sub_0017A428();
    }
    return &self->m_C->m_8C;
}

static __forceinline const Mtx34 *WorldMtxCalc(const Unk_002E8E24_Object *const &self) {
    if (self->GetEmitter()->m_50) {
        return sub_0017A428();
    }
    return sub_004B4164(self->m_C);
}

static __forceinline void InitParticles(Unk_002E8E24_Streams *streams, const s32 &count, const Vec3 *src, f32 time,
                                        bool forward) {
    f32 scale = 1.0f;
    if (!streams->m_D1[11]) {
        scale = *static_cast<f32 *>(streams->m_E4[11][0]);
    }
    s32 used = streams->m_CC;
    s32 rest = streams->m_C8 - used;
    u16 *indices = static_cast<u16 *>(streams->GetSide(13));
    s32 step = forward ? 1 : -1;
    u16 *freeList = static_cast<u16 *>(streams->GetSide(14)) + rest - 1;
    f32 *birth = static_cast<f32 *>(streams->GetSide(10));
    Vec3 *pos = static_cast<Vec3 *>(streams->GetSide(0));
    Vec3 *vel = static_cast<Vec3 *>(streams->GetSide(12));
    f32 *life = static_cast<f32 *>(streams->GetSide(15));
    s32 lowest = streams->m_1A4;
    s32 highest = streams->m_1A6;
    u16 *active = &indices[forward ? used : rest - 1];
    for (s32 n = count; n > 0; n--) {
        u16 index = *freeList--;
        *active = index;
        active += step;
        if (lowest > index) {
            lowest = index;
        }
        birth[index] = time;
        if (highest < index) {
            highest = index;
        }
        pos[index] = *src;
        vel[index].x = 0.0f;
        vel[index].y = 0.0f;
        vel[index].z = 0.0f;
        life[index] = -(time + scale);
        src++;
    }
    streams->m_1A4 = lowest;
    streams->m_1A6 = highest;
}

extern "C" void sub_main_002E78B0(Unk_002E8E24_Object *self, const Mtx34 *world, const Vec3 *src,
                                  Unk_002E8E24_Object *parent, const u16 *parentIndex, s32 count) {
    s32 count_l = count;
    Unk_002E8E24_Object * parent_l = parent;
    Unk_002E8E24_Streams *streams = self->m_4C;
    s32 used = streams->m_CC;
    s32 capacity = streams->m_C8;
    s32 rest = capacity - used;
    if (rest > 0) {
        if (count_l > rest) {
            count_l = rest;
        }
        if (count_l <= 0) {
            return;
        }
        Unk_002E8E24_OrderRef order(self->GetEmitter()->m_44.Get());
        bool forward = !order.IsValid() || order.IsForward();
        s32 start = forward ? streams->m_CC : streams->m_C8 - streams->m_CC - 1;
        s32 step = forward ? 1 : -1;
        {
            f32 time = self->m_C->m_254;
            InitParticles(streams, count_l, src, time, forward);
            sub_002E8E24(self, start, count_l, step, time);
        }
        streams->m_CC = used + count_l;
        bool moved = false;
        if (sub_00100218(WorldMtx(self), world, sizeof(Mtx34)) != 0) {
            moved = true;
        }
        if (!parentIndex) {
            if (!moved) {
                return;
            }
            Mtx34 mtx;
            sub_00195BF8(&mtx, WorldMtxCalc(self), world);
            u16 *active = static_cast<u16 *>(streams->GetSide(13));
            Vec3 *pos = static_cast<Vec3 *>(streams->GetSide(0));
            Vec3 *vel = static_cast<Vec3 *>(streams->GetSide(12));
            active += start;
            for (s32 i = 0; i < count_l; i++) {
                u16 index = *active;
                active += step;
                sub_001452D4(&pos[index].x, &mtx.m[0][0], &pos[index].x);
                RotateVec(&vel[index], &mtx, &vel[index]);
            }
            return;
        }
        Unk_002E8E24_Streams *from = parent_l->m_4C;
        Vec3 *parentPos = static_cast<Vec3 *>(from->GetSide(0));
        u16 *active = static_cast<u16 *>(streams->GetSide(13));
        Vec3 *pos = static_cast<Vec3 *>(streams->GetSide(0));
        Vec3 *vel = static_cast<Vec3 *>(streams->GetSide(12));
        active += start;
        Vec3 *parentVel = 0;
        bool inherit = self->GetEmitter()->m_52 != 0;
        if (inherit) {
            parentVel = static_cast<Vec3 *>(from->GetSide(12));
        }
        if (moved) {
            for (s32 i = 0; i < count_l; i++) {
                u16 index = *active;
                active += step;
                u16 pindex = parentIndex[i];
                nw::math::Mtx34Words local;
                sub_001452B4(&local.mtx, sub_0017A428());
                nw::math::MTX34Translate(&local, &parentPos[pindex]);
                Mtx34 tmp;
                sub_00195BF8(&tmp, WorldMtxCalc(self), world);
                Mtx34 mtx;
                sub_00195BF8(&mtx, &tmp, &local.mtx);
                sub_001452D4(&pos[index].x, &mtx.m[0][0], &pos[index].x);
                if (inherit) {
                    AddVec(&parentVel[pindex], &vel[index], &vel[index]);
                    RotateVec(&vel[index], &mtx, &vel[index]);
                } else {
                    RotateVec(&vel[index], &mtx, &vel[index]);
                }
            }
        } else {
            for (s32 i = 0; i < count_l; i++) {
                u16 index = *active;
                active += step;
                u16 pindex = parentIndex[i];
                AddVec(&parentPos[pindex], &pos[index], &pos[index]);
                if (inherit) {
                    {
                        const Vec3 *b = &parentVel[pindex];
                        Vec3 *out = &vel[index];
                        const Vec3 *a = &vel[index];
                        out->x = a->x + b->x;
                        out->y = a->y + b->y;
                        out->z = a->z + b->z;
                    }
                }
            }
        }
    }
}
