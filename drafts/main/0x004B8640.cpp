//@flags: fpreg
//! 0x004B8640 _ZN24Unk_main_vtable_005DBB009GetResultEPvi
#include "types.h"
#include <math.h>
#include "NwMath.h"
#include "Unk_main_vtable_005DBB00.h"
#include "Unk_main_vtable_005DBD6C.h"
#include "nw_gfx_AnimBlend.h"
#include "nw_ut_Flag_g6t897.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_ResPtr.h"

extern const f32 data_005B9CF0;
extern "C" void __cxa_guard_release(u32 *guard);
extern "C" {
void sub_00303C70(nw::gfx::CalculatedTransform *target, bool isMoved, const Mtx34 *mtx);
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
static inline f32 Normalizer(f32 sum) {
    f32 value = sum;
    if (!IsNotZero(value - 1.0f) || !IsNotZero(value)) {
        return 1.0f;
    }
    return 1.0f / value;
}

static inline void SetRotateTranslate(CalculatedTransform *t, const Vec3 *rotate, const Vec3 *translate) {
    nw::math::MTX34RotXYZRadNoTrans(&t->m_Matrix, rotate->x, rotate->y, rotate->z);
    Vec3 position = *translate;
    t->m_Matrix.m[0][3] = position.x;
    t->m_Matrix.m[1][3] = position.y;
    t->m_Matrix.m[2][3] = position.z;
    t->m_Flags.bits |= 0x800;
}

static inline void UpdateScaleFlags(CalculatedTransform *t) {
    if (nw::ut::IsFlagBitOn<u32>(t->m_Flags.bits, 8, 3)) {
        return;
    }
    t->m_Flags.bits &= ~0x600u;
    if (t->m_Scale.x == t->m_Scale.y && t->m_Scale.x == t->m_Scale.z) {
        t->m_Flags.bits |= 0x400;
        if (t->m_Scale.x == 1.0f) {
            t->m_Flags.bits |= 0x200;
        }
    }
}

static inline void SetFromResource(CalculatedTransform *t, const nw::gfx::ResTransform *res) {
    t->m_Scale.Set(res->m_Scale.x, res->m_Scale.y, res->m_Scale.z);
    SetRotateTranslate(t, &res->m_Rotate, &res->m_Translate);
    UpdateScaleFlags(t);
    sub_00303F84(t);
    sub_main_00303314(t);
    sub_003035F4(t);
}

static inline bool HasAnyMemberAnim(nw::ut::AllocMoveArray<Unk_main_vtable_005DB46C *> &anims, s32 member) {
    Unk_main_vtable_005DB46C *anim;
    for (s32 i = 0; i < anims.Size(); ++i) {
        anim = anims[i];
        if (anim && anim->HasMemberAnim(member)) {
            return true;
        }
    }
    return false;
}

static inline const nw::gfx::ResAnimGroupMemberData *FindMember(s32 member, nw::gfx::ResAnimGroupData *res) {
    nw::gfx::ResDicData *members = nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&res->m_MembersDicOffset).m_Data;
    return members != 0 ? nw::gfx::ResOffsetHandle<nw::gfx::ResAnimGroupMemberData>(&members->m_Entries[member].m_ValueOffset).m_Data : 0;
}

const void *Unk_main_vtable_005DBB00::GetResult(void *result, s32 member) {
    s32 rhs;
    Unk_main_vtable_005DBD6C *group = m_8;
    const nw::gfx::ResAnimGroupMemberData *data = FindMember(member, group->m_8);
    nw::gfx::AnimBlendOperation *op = group->m_c[data->m_BlendOperationIndex];
    if (m_40) {
        f32 sum[3] = {0.0f, 0.0f, 0.0f};
        for (s32 i = 0; i < m_10.Size(); ++i) {
            Unk_main_vtable_005DB46C *anim = m_10[i];
            if (!(anim)) {
                continue;
            }
            f32 weight = m_20[i];
            if (IsNotZero(weight) && anim->HasMemberAnim(member)) {
                TransformAnimEvaluator *evaluator = nw::ut::DynamicCast<TransformAnimEvaluator>(anim);
                if (evaluator) {
                    if (!evaluator->m_IsIgnoreScale) {
                        sum[0] += weight;
                    }
                    if (!evaluator->m_IsIgnoreRotate) {
                        sum[1] += weight;
                    }
                    if (!evaluator->m_IsIgnoreTranslate) {
                        sum[2] += weight;
                    }
                } else {
                    sum[0] += weight;
                    sum[1] += weight;
                    sum[2] += weight;
                }
            }
        }
        if (!IsNotZero(sum[0]) && !IsNotZero(sum[1])) {
            if (!IsNotZero(sum[2])) {
                return 0;
            }
        }
        Vec3 norm;
        norm.x = Normalizer(sum[0]);
        norm.y = Normalizer(sum[1]);
        norm.z = Normalizer(sum[2]);
        CalculatedTransform *target = static_cast<CalculatedTransform *>(result);
        u32 originalFlags = target->m_Flags.bits;
        bool isAccumulate = target->m_Flags.IsOn(30);
        target->m_Flags.bits |= 0x4000001c;
        CalculatedTransform work;
        InitTransform(&work);
        Mtx34 saved;
        bool hasResult = false;
        u32 mask = 0x7e0;
        bool isFirst = true;
        for (s32 i = m_10.Size() - 1; i >= 0; --i) {
            Unk_main_vtable_005DB46C *anim = m_10[i];
            if (!anim) {
                continue;
            }
            __align(8) Vec3 weight;
            f32 w = m_20[i];
            weight.x = norm.x * w;
            weight.y = norm.y * w;
            weight.z = norm.z * w;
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
            if (source) {
                hasResult = true;
                bool isEvaluator = nw::ut::DynamicCast<TransformAnimEvaluator>(anim) != 0;
                if ((isEvaluator & isFirst) && !work.m_Flags.IsOn(4)) {
                    saved = work.m_Matrix;
                    isFirst = false;
                }
                if (!op->Blend(target, 0, source, &weight)) {
                    break;
                }
                mask &= work.m_Flags.bits;
            }
        }
        if (!isAccumulate) {
            target->m_Flags.bits &= ~0x40000000u;
        }
        if (!hasResult) {
            rhs = (originalFlags & 0x1c);
            target->m_Flags.bits = (target->m_Flags.bits & ~0x1cu) | rhs;
            return 0;
        }
        if (!isAccumulate && op->m_HasPostBlend && !op->PostBlend(target, 0)) {
            sub_00303C70(target, !isFirst, &saved);
        }
        target->m_Flags.bits = (target->m_Flags.bits & ~0x7e0u) | (mask & 0x7e0);
        return result;
    } else {
        if (!HasAnyMemberAnim(m_10, member)) {
            return 0;
        }
        if (m_41 && m_42) {
            f32 total = 0.0f;
            for (s32 j = 0; j < m_20.Size(); ++j) {
                total += m_20[j];
            }
            f32 norm_2 = Normalizer(total);
            for (s32 j = 0; j < m_20.Size(); ++j) {
                m_30[j] = m_20[j] * norm_2;
            }
            m_41 = 0;
        }
        CalculatedTransform *target = static_cast<CalculatedTransform *>(result);
        bool isAccumulate = target->m_Flags.IsOn(30);
        target->m_Flags.bits |= 0x4000001c;
        CalculatedTransform work;
        InitTransform(&work);
        Mtx34 saved;
        bool isFirst = true;
        u32 mask = 0x7e0;
        for (s32 i = m_10.Size() - 1; i >= 0; --i) {
            Unk_main_vtable_005DB46C *anim = m_10[i];
            f32 w = m_30[i];
            Vec3 weight_2;
            f32 *p = &weight_2.x;
            for (s32 k = 0; k < 3; ++k) {
                p[k] = w;
            }
            if (!(!IsNotZero(weight_2))) {
                if (isAccumulate) {
                    work.m_Flags.bits |= 0x40000000;
                } else {
                    work.m_Flags.bits &= ~0x40000000u;
                }
                const void *source;
                if (!anim || !(source = anim->GetResult(&work, member))) {
                    SetFromResource(&work, static_cast<const nw::gfx::ResTransform *>(m_8->m_50.m_Elements[member]));
                    source = &work;
                }
                bool isEvaluator = nw::ut::DynamicCast<TransformAnimEvaluator>(anim) != 0;
                if ((isEvaluator & isFirst) && !work.m_Flags.IsOn(4)) {
                    isFirst = false;
                    saved = work.m_Matrix;
                }
                if (!op->Blend(target, 0, source, &weight_2)) {
                    break;
                }
                mask &= work.m_Flags.bits;
            }
        }
        if (!isAccumulate) {
            target->m_Flags.bits &= ~0x40000000u;
            if (op->m_HasPostBlend && !op->PostBlend(target, 0)) {
                sub_00303C70(target, !isFirst, &saved);
            }
        }
        s32 rhs_2 = (mask & 0x7e0);
        target->m_Flags.bits = (target->m_Flags.bits & ~0x7e0u) | rhs_2;
        return result;
    }
}
