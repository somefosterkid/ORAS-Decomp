//@flags: fpreg
//! 0x004B4BC8 _ZN24Unk_main_vtable_005DB7EC9GetResultEPvi
#include "types.h"
#include <math.h>
#include "Unk_main_vtable_005DB7EC.h"
#include "Unk_main_vtable_005DBD6C.h"
#include "nw_gfx_AnimBlend.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_ResPtr.h"

using nw::gfx::AnimBlendOperation;
using nw::gfx::AnimResultBuffer;

static inline bool IsNotZero(f32 x) { return fabsf(x) > 0.001f; }
static inline f32 NormalizeScale(f32 sum, f32 scale) {
    if (IsNotZero(sum - scale) && IsNotZero(sum)) {
        scale = scale / sum;
    }
    return scale;
}

static __forceinline bool Ask1(bool wasEnabled) {
    if (!wasEnabled) {
        return true;
    }
    return false;
}

const void *Unk_main_vtable_005DB7EC::GetResult(void *target, s32 member) {
    s32 member_in = member;
    nw::gfx::ResDicData *dic = m_8->m_8->MembersDic();
    nw::gfx::ResAnimGroupMemberData *data = dic->ValueRef<nw::gfx::ResAnimGroupMemberData>(member_in).m_Data;
    AnimBlendOperation *op = m_8->m_c.m_Elements[data->m_BlendOperationIndex];
    if (!(op != 0 && op->m_4)) {
        for (s32 i = m_10.Size() - 1; i >= 0; i--) {
            if (m_10.m_Elements[i] != 0) {
                const void *source = m_10.m_Elements[i]->GetResult(target, member_in);
                if (source != 0) {
                    return source;
                }
            }
        }
    } else {
        f32 scale_in;
        f32 scale = 1.0f;
        f32 sum = 0.0f;
        if (m_40) {
            Unk_main_vtable_005DB46C *single = 0;
            s32 count = 0;
            for (s32 i = 0; i < m_10.Size(); i++) {
                Unk_main_vtable_005DB46C *anim = m_10.m_Elements[i];
                if (anim != 0) {
                    f32 weight = m_20.m_Elements[i];
                    if (IsNotZero(weight) && anim->HasMemberAnim(member_in)) {
                        sum += weight;
                        count++;
                        single = m_10.m_Elements[i];
                    }
                }
            }
            if (count == 0) {
                return 0;
            }
            if (count == 1) {
                return single->GetResult(target, member_in);
            }
            if (IsNotZero(sum - scale) && IsNotZero(sum)) {
                scale = scale / sum;
            }
            Unk_main_vtable_005DC898 *head = static_cast<Unk_main_vtable_005DC898 *>(target);
            bool blended = false;
            bool wasEnabled = head->IsEvaluationEnabled();
            Unk_main_vtable_005DC898 * head_in = head;
            head_in->SetEvaluationEnabled(true);
            AnimResultBuffer result;
            Vec3 context;
            f32 scale_in_2 = scale;
            for (s32 i = m_10.Size() - 1; i >= 0; i--) {
                if (m_10.m_Elements[i] != 0) {
                    f32 weight = m_20.m_Elements[i] * scale_in_2;
                    if (IsNotZero(weight)) {
                        result.m_Result.SetEvaluationEnabled(wasEnabled);
                        const void *source = m_10.m_Elements[i]->GetResult(&result, member_in);
                        if (source != 0) {
                            blended = true;
                            if (!op->Blend(head_in, &context, source, &weight)) {
                                break;
                            }
                        }
                    }
                }
            }
            if (!wasEnabled) {
                head_in->SetEvaluationEnabled(false);
            }
            if (!blended) {
                return 0;
            }
            if (Ask1(wasEnabled) && op->m_HasPostBlend) {
                op->PostBlend(head_in, &context);
            }
            return head_in;
        } else {
            for (s32 i = 0; i < m_10.Size(); i++) {
                Unk_main_vtable_005DB46C *anim = m_10.m_Elements[i];
                if (anim != 0 && anim->HasMemberAnim(member_in)) {
                    if (m_41 && m_42) {
                        for (s32 j = 0; j < m_20.Size(); j++) {
                            sum += m_20.m_Elements[j];
                        }
                        if (IsNotZero(sum - scale) && IsNotZero(sum)) {
                            scale = scale / sum;
                        }
                        for (s32 j = 0; j < m_20.Size(); j++) {
                            scale_in = scale;
                            m_30.m_Elements[j] = m_20.m_Elements[j] * scale_in;
                        }
                        m_41 = 0;
                    }
                    Unk_main_vtable_005DC898 *head = static_cast<Unk_main_vtable_005DC898 *>(target);
                    bool wasEnabled = head->IsEvaluationEnabled();
                    head->SetEvaluationEnabled(true);
                    AnimResultBuffer result;
                    Vec3 context;
                    s32 j = m_10.Size() - 1;
                    while (j >= 0) {
                        f32 weight = m_30.m_Elements[j];
                        if (IsNotZero(weight)) {
                            result.m_Result.SetEvaluationEnabled(wasEnabled);
                            const void *source;
                            if (m_10.m_Elements[j] == 0 || (source = m_10.m_Elements[j]->GetResult(&result, member_in)) == 0) {
                                op->SetOriginalValue(&result, m_8->m_50.m_Elements[member_in]);
                                source = &result;
                            }
                            if (!op->Blend(head, &context, source, &weight)) {
                                break;
                            }
                        }
                        j--;
                    }
                    if (!wasEnabled) {
                        head->SetEvaluationEnabled(false);
                        if (op->m_HasPostBlend) {
                            op->PostBlend(head, &context);
                        }
                    }
                    return head;
                }
            }
        }
    }
    return 0;
}
