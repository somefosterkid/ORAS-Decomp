//! 0x004B9B38 _ZN24Unk_main_vtable_005DBD409GetResultEPvi
#include "types.h"
#include <math.h>
#include "Unk_main_vtable_005DBD40.h"
#include "Unk_main_vtable_005DBD6C.h"
#include "nw_gfx_AnimBlend.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_ResPtr.h"

static inline bool IsNotZero(f32 x) { return fabsf(x) > 0.001f; }

static inline const nw::gfx::ResAnimGroupMemberData *FindMember(nw::gfx::ResAnimGroupData *res, s32 member) {
    nw::gfx::ResDicData *members = nw::gfx::ResOffsetNullFirst<nw::gfx::ResDicData>(&res->m_MembersDicOffset).m_Data;
    return members == 0 ? 0 : nw::gfx::ResOffsetNullFirst<nw::gfx::ResAnimGroupMemberData>(&members->m_Entries[member].m_ValueOffset).m_Data;
}

const void *Unk_main_vtable_005DBD40::GetResult(void *result, s32 member) {
    Unk_main_vtable_005DC898 *target = static_cast<Unk_main_vtable_005DC898 *>(result);
    Unk_main_vtable_005DBD6C *group = m_8;
    const nw::gfx::ResAnimGroupMemberData *data = FindMember(group->m_8, member);
    nw::gfx::AnimBlendOperation **slot = &group->m_c[data->m_BlendOperationIndex];
    {
        nw::gfx::AnimBlendOperation *op = *slot;
        if (op == 0 || !op->m_4) {
            for (s32 i = m_10.Size() - 1; i >= 0; --i) {
                Unk_main_vtable_005DB46C *anim = m_10[i];
                if (anim) {
                    const void *value = anim->GetResult(target, member);
                    if (value) {
                        return value;
                    }
                }
            }
            return 0;
        }
        bool enabled = target->IsEvaluationEnabled();
        target->SetEvaluationEnabled(true);
        bool blended = false;
        nw::gfx::AnimResultBuffer buffer;
        for (s32 i = m_10.Size() - 1; i >= 0; --i) {
            if (m_10[i]) {
                f32 weight = m_20[i];
                if (IsNotZero(weight)) {
                    buffer.m_Result.SetEvaluationEnabled(enabled);
                    const void *value = m_10[i]->GetResult(&buffer, member);
                    if (value) {
                        blended = true;
                        if (!op->Blend(target, 0, value, &weight)) {
                            break;
                        }
                    }
                }
            }
        }
        if (!enabled) {
            target->SetEvaluationEnabled(false);
        }
        if (!blended) {
            return 0;
        }
        if (!enabled && op->m_HasPostBlend) {
            op->PostBlend(target, 0);
        }
    }
    return target;
}
