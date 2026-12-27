//@flags: fpregO2
//! 0x004E23EC sub_main_004E23EC
#include "types.h"
#include <math.h>
#include "field/mmodel/MoveModel.h"
#include "proto/sub_004DDDF4.h"
#include "Vec3.h"
#include "MathTypes.h"
#include "nw_ut_Flag_g6t897.h"
#include "main/sub_main_00195BC0.h"
#include "main/Unk_Model004DDDF4.h"

// kept for its caller
extern "C" void sub_main_003EF460(Unk_Model004DDDF4 *model, Mtx33f *out);
extern "C" void sub_main_003F3D0C(Vec3 *from, Vec3 *move, Vec3 *out, f32 t, f32 a, f32 b, f32 c);
extern "C" void sub_main_004DEBA4(Unk_Model004DDDF4 *model, Vec3 *out);
extern "C" void sub_main_004DF91C(Unk_Model004DDDF4 *model, s32 dir, Vec3 *out);
extern "C" void sub_main_004E324C(Unk_Model004DDDF4 *model, Vec3 *pos, Vec3 *move, Vec3 *out);
extern f32 data_00581C14[];

static __forceinline f32 Abs(f32 v) { return v < 0.0f ? -v : v; }

static __forceinline void Piece1(Vec3 *prev, Vec3 *move, Vec3 *result, Unk_Model004DDDF4_Sub14 *sub) { sub_main_003F3D0C( prev , move , result , (sub != 0 && sub->m_E54 != -1) ? 0.5f : 0.8f, data_00581C14[2], 1.0f, 0.000029f); }
extern "C" void sub_004DDDF4(Unk_Model004DDDF4 *model, s32 dir, Vec3 *out, Vec3 *outMove, f32 scale, f32 unused1,                                   f32 t0, f32 t1, Vec3 *outZero, s32 unused2, s32 slide, Vec3 *outCopy) {
    Unk_Model004DDDF4 *model_in;
    s32 dir_in;
    Unk_Model004DDDF4 *model_in_2;
    Unk_Model004DDDF4_Sub14 *sub;
    Vec3 pos;
    Vec3 move;
    model_in = model;
    dir_in = dir;
    if (!nw::ut::CheckFlag<u32>(model->m_04, 0x04000000)) {
        pos = model_in->m_1C;
    } else {
        pos = model_in->m_1C;
        if (model_in->m_E8 == 1) {
            Mtx33f mtx;
            sub_main_003EF460(model_in, &mtx);
            sub_main_00195BC0(&pos, &mtx, &pos);
        }
    }
    sub_main_004DF91C(model, dir_in, &move);
    if (slide != 0) {
        if (move.x * pos.x + move.y * pos.y + move.z * pos.z < -0.5f) {
            t0 = 1.0f;
            t1 = 1.0f;
        }
    }
    if (slide != 0 && t0 < 1.0f) {
        sub_main_003F3D0C(&pos, &move, out, t0, data_00581C14[2], 1.0f, 0.000029f);
    } else if (slide == 0) {
        sub_main_004E324C(model, &pos, &move, out);
    } else {
        *out = move;
    }
    if (outMove != 0) {
        Vec3 prev;
        Vec3 result;
        f32 scale_in = scale;
        if (!(!nw::ut::CheckFlag<u32>(model->m_04, 0x04000000))) {
            sub_main_004DEBA4(model, &prev);
        } else {
            prev = model->m_28;
        }
        if (slide != 0 && t1 < 1.0f) {
            sub_main_003F3D0C(&prev, &move, &result, t1, data_00581C14[2], 1.0f, 0.000029f);
            *outMove = result;
        } else {
            if (slide == 0) {
                model_in_2 = model;
                sub = model_in_2->m_89C->m_14;
                Piece1(&prev, &move, &result, sub);
            } else {
                result = move;
            }
            *outMove = result;
        }
        outMove->x *= scale_in;
        outMove->y *= scale_in;
        outMove->z *= scale_in;
        if (outCopy != 0) {
            *outCopy = *outMove;
        }
        if (model->m_E8 == 0) {
            if (Abs(model->m_108) - 0.6f >= 0.1f) {
                if (Abs(outMove->x) > 0.0f) {
                    outMove->x *= 0.689655125f;
                }
            }
            if (Abs(model->m_110) - 0.6f >= 0.1f) {
                if (Abs(outMove->z) > 0.0f) {
                    outMove->z *= 0.689655125f;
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

using field::mmodel::MoveModelBase;

static __forceinline void CopyByMember(Vec3 &dst, const Vec3 &src)
{
    f32 z = src.z;
    f32 x = src.x;
    f32 y = src.y;
    dst.x = x;
    dst.y = y;
    dst.z = z;
}

static __forceinline f32 Length(Vec3 v)
{
    return sqrtf(v.x * v.x + v.y * v.y + v.z * v.z);
}

extern "C" void sub_main_004E23EC(MoveModelBase *self, const Vec3 *moveDir, Vec3 *outStep, Vec3 *outDir, Vec3 *outZero)
{
    f32 rate = 0.3f;
    f32 limit = 0.8f;
    {
        u32 code = self->unk_148 >> 24;
        f32 h4 = 1.0f;
        if (code == 0x6D || code == 0x6E) {
            limit = rate = h4;
        }
    }
    MoveModelBase * h2 = self;
    f32 len = Length(self->vec_864);
    Vec3 * h1 = outStep;
    if (len > 0.78749996f) {
        Vec3 dir;
        CopyByMember(dir, self->vec_28);
        Vec3 *dir_at = &dir;
        sub_004DDDF4(h2, dir_at, h1, outDir, len * 0.75f, 0.2f, rate, limit, outZero, 0, 0, 0);
    } else {
        f32 h0 = 0.0f;
        outStep->x = 0.0f;
        outStep->y = h0;
        outStep->z = h0;
        Vec3 * h3 = outDir;
        if (h3) {
            h3->x = h0;
            h3->y = h0;
            h3->z = h0;
        }
        if (outZero) {
            outZero->x = h0;
            outZero->y = h0;
            outZero->z = h0;
        }
    }
}
