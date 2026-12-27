//@flags: fpreg
//! 0x004B6468 sub_main_004B6468
#include "types.h"
#include <math.h>
#include "Unk_main_vtable_005DBD40.h"
#include "Unk_main_vtable_005DBD6C.h"
#include "nw_gfx_AnimBlend.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_ResPtr.h"

// nw::gfx::TransformAnimAdder: every blended animation is added to
// the target with its own weight. The object is a TransformAnimAdder, all its members are those of its base AnimAdder.

extern const f32 data_005B9CF0;
extern const f32 data_005B9C94;
extern "C" void __cxa_guard_release(u32 *guard);
extern "C" {
void sub_00303F84(nw::gfx::CalculatedTransform *transform);
void sub_main_00303314(nw::gfx::CalculatedTransform *transform);
void sub_003035F4(nw::gfx::CalculatedTransform *transform);
}

using nw::gfx::CalculatedTransform;
using nw::gfx::TransformAnimEvaluator;

static inline const Mtx34 &IdentityMtx34() {
    if (!(data_0062F878 & 1) && sub_003031FE(&data_0062F878)) {
        data_006AD54C.m[0][0] = 1.0f;
        data_006AD54C.m[0][1] = 0.0f;
        data_006AD54C.m[0][2] = 0.0f;
        data_006AD54C.m[0][3] = 0.0f;
        data_006AD54C.m[1][0] = 0.0f;
        data_006AD54C.m[1][1] = 1.0f;
        data_006AD54C.m[1][2] = 0.0f;
        data_006AD54C.m[1][3] = 0.0f;
        data_006AD54C.m[2][0] = 0.0f;
        data_006AD54C.m[2][1] = 0.0f;
        data_006AD54C.m[2][2] = 1.0f;
        data_006AD54C.m[2][3] = 0.0f;
        __cxa_guard_release(&data_0062F878);
    }
    return data_006AD54C;
}

static inline void InitTransform(CalculatedTransform *t) {
    sub_001452B4(&t->m_Matrix, &IdentityMtx34());
    t->m_Scale.x = 1.0f;
    t->m_Scale.y = 1.0f;
    t->m_Scale.z = 1.0f;
    t->m_Flags.bits = 0x801;
}

static inline bool IsNotZero(f32 x) { return fabsf(x) > 0.001f; }
static inline bool IsNotZero(const Vec3 &v) { return IsNotZero(v.x) || IsNotZero(v.y) || IsNotZero(v.z); }

static __forceinline bool Ask1(CalculatedTransform *t) {
    if (t->m_Scale.x == t->m_Scale.y && t->m_Scale.x == t->m_Scale.z) {
        return true;
    }
    return false;
}

static inline void UpdateScaleFlags(CalculatedTransform *t) {
    if (t->m_Flags.IsOn(3)) {
        return;
    }
    t->m_Flags.bits &= ~0x600u;
    if (Ask1(t)) {
        t->m_Flags.bits |= 0x400;
        if (t->m_Scale.x == 1.0f) {
            t->m_Flags.bits |= 0x200;
        }
    }
}

static inline void GetColumns(const Mtx34 &mtx, Vec3 &x, Vec3 &y, Vec3 &z) {
    x.x = mtx.m[0][0];
    y.x = mtx.m[0][1];
    z.x = mtx.m[0][2];
    x.y = mtx.m[1][0];
    y.y = mtx.m[1][1];
    z.y = mtx.m[1][2];
    x.z = mtx.m[2][0];
    y.z = mtx.m[2][1];
    z.z = mtx.m[2][2];
}

static inline void Set(Vec3 &v, f32 x, f32 y, f32 z) {
    v.x = x;
    v.y = y;
    v.z = z;
}

static inline void SetColumn(CalculatedTransform *t, s32 i, const Vec3 &v) {
    t->m_Matrix.m[0][i] = v.x;
    t->m_Matrix.m[1][i] = v.y;
    t->m_Matrix.m[2][i] = v.z;
}

static inline void SetColumns(CalculatedTransform *t, const Vec3 &x, const Vec3 &y, const Vec3 &z) {
    SetColumn(t, 0, x);
    SetColumn(t, 1, y);
    SetColumn(t, 2, z);
    t->m_Flags.bits |= 0x800;
}

static inline f32 LengthSquare(const f32 *const &v) { return v[0] * v[0] + v[1] * v[1] + v[2] * v[2]; }

static inline const nw::gfx::ResAnimGroupMemberData *FindMember(nw::gfx::ResAnimGroupData *res, s32 member) {
    nw::gfx::ResDicData *members = nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&res->m_MembersDicOffset).m_Data;
    return members != 0 ? nw::gfx::ResOffsetHandle<nw::gfx::ResAnimGroupMemberData>(&members->m_Entries[member].m_ValueOffset).m_Data : 0;
}

extern "C" const void *sub_main_004B6468(Unk_main_vtable_005DBD40 *self, void *result, s32 member) {
    CalculatedTransform *target = static_cast<CalculatedTransform *>(result);
    Unk_main_vtable_005DBD6C *group = self->m_8;
    const nw::gfx::ResAnimGroupMemberData *data = FindMember((self->m_8)->m_8, member);
    nw::gfx::AnimBlendOperation *op = group->GetBlendOperation(data->m_BlendOperationIndex);
    u32 originalFlags = target->m_Flags.bits;
    {
        CalculatedTransform * target_in = target;
        Vec3 axisY;
        {
            bool isAccumulate = target_in->m_Flags.IsOn(30);
            target_in->m_Flags.bits |= 0x4000001c;
            CalculatedTransform work;
            InitTransform(&work);
            Vec3 axisX;
            Vec3 axisZ;
            bool hasResult = false;
            bool isFirst = true;
            for (s32 i = self->m_10.Size() - 1; i >= 0; --i) {
                Unk_main_vtable_005DB46C *anim = self->m_10[i];
                if (!anim) {
                    continue;
                }
                f32 w = self->m_20[i];
                Vec3 weight;
                Set(weight, w, w, w);
                TransformAnimEvaluator *evaluator = nw::ut::DynamicCast<TransformAnimEvaluator>(anim);
                if (evaluator) {
                    if (evaluator->m_IsIgnoreScale) {
                        weight.x = data_005B9CF0;
                    }
                    if (evaluator->m_IsIgnoreRotate) {
                        weight.y = data_005B9CF0;
                    }
                    if (evaluator->m_IsIgnoreTranslate) {
                        weight.z = data_005B9CF0;
                    }
                }
                if (!IsNotZero(weight)) {
                    continue;
                }
                if (isAccumulate) {
                    work.m_Flags.bits |= 0x40000000;
                } else {
                    work.m_Flags.bits &= ~0x40000000u;
                }
                const void *source = anim->GetResult(&work, member);
                if (!source) {
                    continue;
                }
                hasResult = true;
                bool isEvaluator = nw::ut::DynamicCast<TransformAnimEvaluator>(anim) != 0;
                if ((isEvaluator & isFirst) && !work.m_Flags.IsOn(4)) {
                    GetColumns(work.m_Matrix, axisX, axisY, axisZ);
                    isFirst = false;
                }
                if (!op->Blend(target_in, 0, source, &weight)) {
                    break;
                }
            }
            if (!isAccumulate) {
                target_in->m_Flags.bits &= ~0x40000000u;
            }
            if (!hasResult) {
                target_in->m_Flags.bits = (target_in->m_Flags.bits & ~0x1cu) | (originalFlags & 0x1c);
                return 0;
            }
            if (!isAccumulate && op->m_HasPostBlend && !op->PostBlend(target_in, 0)) {
                bool hasAxes = !isFirst;
                if (!target_in->m_Flags.IsOn(4)) {
                    if (LengthSquare(target_in->m_Matrix.m[0]) < data_005B9C94 || LengthSquare(target_in->m_Matrix.m[1]) < data_005B9C94 || LengthSquare(target_in->m_Matrix.m[2]) < data_005B9C94) {
                        f32 h0 = 1.0f;
                        if (hasAxes) {
                            SetColumns(target_in, axisX, axisY, axisZ);
                        } else {
                            Vec3 unitX, unitY, unitZ;
                            Set(unitX, h0, 0.0f, 0.0f);
                            Set(unitY, 0.0f, h0, 0.0f);
                            Set(unitZ, 0.0f, 0.0f, h0);
                            SetColumns(target_in, unitX, unitY, unitZ);
                        }
                    }
                }
            }
        }
        UpdateScaleFlags(target_in);
        sub_00303F84(target_in);
        sub_main_00303314(target_in);
        sub_003035F4(target_in);
    }
    return result;
}
