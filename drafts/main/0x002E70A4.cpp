//! 0x002E70A4 sub_main_002E70A4
#include "types.h"
#include "nw_gfx_AnimObject.h"
#include "nw_gfx_AnimBlend.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "Unk_main_vtable_005DBA14.h"

using nw::gfx::AnimBinding;
using nw::gfx::AnimGroup;
using nw::gfx::AnimObject;
using nw::gfx::AnimBlendOperation;
using nw::gfx::AnimResultBuffer;
using nw::gfx::ResAnimGroupMember;
using nw::gfx::ResAnimGroupData;
using nw::gfx::ResAnimGroupMemberData;
using nw::gfx::ResDicData;

extern const s32 data_005B0D84;   // "no such member"

extern "C" {
void sub_main_002F0864(Unk_main_vtable_005DB8C8 *evaluator);
void sub_main_004C363C(const ResAnimGroupMember *member, void *object, const void *value);
void sub_main_004B7B48(Unk_main_vtable_005DBA14 *evaluator, void *target, s32 member);
}

static inline nw::gfx::ResHandle<ResAnimGroupData> ResOf(AnimGroup *group) {
    nw::gfx::ResHandle<ResAnimGroupData> res;
    res.m_Data = group->m_8;
    return res;
}
static inline ResAnimGroupMemberData *GetMember(const ResAnimGroupData *group, s32 index) {
    ResDicData *members = nw::gfx::ResOffsetRef<ResDicData>(&group->m_MembersDicOffset).m_Data;
    if (members == 0) {
        return 0;
    }
    return nw::gfx::ResOffsetOnce<ResAnimGroupMemberData>(&members->m_Entries[index].m_ValueOffset);
}

static inline bool IsFiltered(AnimGroup *const &group, s32 index, s32 &lastIndex, bool &isFiltered) {
    if (group->m_60 == 0) {
        return false;
    }
    const s32 objectIndex = group->m_20[index];
    if (lastIndex != objectIndex) {
        isFiltered = !group->m_60(group, objectIndex);
        lastIndex = objectIndex;
    }
    return isFiltered;
}

static __forceinline void ApplyMember(AnimGroup *const &group, AnimObject *object, s32 index) {
    const ResAnimGroupData *res = group->m_8;
    ResAnimGroupMember member(GetMember(res, index));
    s32 unused;
    const void *value;
    void *target;
    if (member.m_Data->m_ObjectType == 3 && member.m_Data->m_ValueOffset == 0) {
        target = &unused;
    } else {
        target = group->m_40.m_Elements[index];
    }
    AnimBlendOperation *operation = group->m_c.m_Elements[GetMember(res, index)->m_BlendOperationIndex];
    if (operation != 0) {
        AnimResultBuffer result;
        value = object->GetResult(&result, index);
        if (value != 0) {
            operation->SetValue(target, value);
        }
    } else {
        value = object->GetResult(target, index);
    }
    if (!(member.m_Data->m_ObjectType == 9 && member.m_Data->m_ValueOffset == 0) && value != 0) {
        sub_main_004C363C(&member, group->m_30[index], target);
    }
}

static inline void ApplyFiltered(AnimGroup *group, AnimObject *const &object, const s32 &index, s32 &lastIndex, bool &isFiltered) {
    if (!IsFiltered(group, index, lastIndex, isFiltered)) {
        ApplyMember(group, object, index);
    }
}

static __forceinline void UpdateTransformCache(Unk_main_vtable_005DBA14 *evaluator) {
    if (!(evaluator->m_Cache.Begin() == evaluator->m_Cache.End()) && evaluator->m_IsBound) {
        if (evaluator->m_AnimData != 0) {
            s32 count;
            for (s32 i = 0; count = evaluator->m_AnimGroup->m_8->m_MemberCount, i < count; ++i) {
                const s32 animMember = evaluator->m_Binds.m_Elements[i];
                if (animMember != data_005B0D84) {
                    evaluator->GetResult(&evaluator->m_Cache[animMember], i);
                }
            }
        }
        evaluator->m_IsBound = false;
    }
}

static inline void ApplyBlended(AnimGroup *group, AnimObject *const &object, const s32 &index) {
    if (group->m_60 != 0 && !group->m_60(group, group->m_20[index])) {
        return;
    }
    object->GetResult(group->m_40.m_Elements[index], index);
}

static __forceinline void ApplyTransformEvaluator(AnimGroup *group, Unk_main_vtable_005DBA14 *const &evaluator) {
    UpdateTransformCache(evaluator);
    const s32 count = evaluator->m_AnimData->m_MemberCount;
    for (s32 i = 0; i < count; ++i) {
        const s32 index = evaluator->m_Members.m_Elements[i];
        if (index == data_005B0D84) {
            continue;
        }
        if (group->m_60 != 0 && !group->m_60(group, group->m_20[index])) {
            continue;
        }
        sub_main_004B7B48(evaluator, group->m_40.m_Elements[index], index);
    }
}

static __forceinline void ApplyBlender(AnimGroup *group, AnimObject *object) {
    object->UpdateCache();
    if (group->m_8->m_Flags & 1) {
        const s32 count = group->m_8->m_MemberCount;
        for (s32 i = 0; i < count; ++i) {
            ApplyBlended(group, object, i);
        }
    } else {
        bool isFiltered = false;
        s32 lastIndex = -1;
        const s32 count = group->m_8->m_MemberCount;
        for (s32 i = 0; i < count; ++i) {
            ApplyFiltered(group, object, i, lastIndex, isFiltered);
        }
    }
}
extern "C" void sub_main_002E70A4(AnimBinding *binding, s32 timing) {
    for (s32 i = 0; i < binding->m_AnimGroups.Size(); ++i) {
        AnimGroup *group = binding->m_AnimGroups.m_Elements[i];
        if (group == 0 || static_cast<u8>(ResOf(group).m_Data->EvaluationTiming()) != timing) {
            continue;
        }
        for (s32 j = 0; j < binding->m_ObjectsPerGroup; ++j) {
            AnimObject *object = binding->m_AnimObjects[i * binding->m_ObjectsPerGroup + j];
            if (object == 0) {
                continue;
            }
            switch (object->m_AnimType) {
            case AnimObject::TYPE_ANIM_EVALUATOR:
                {
                    Unk_main_vtable_005DB8C8 *evaluator = static_cast<Unk_main_vtable_005DB8C8 *>(object);
                    sub_main_002F0864(evaluator);
                    const s32 count = evaluator->m_AnimData->m_MemberCount;
                    const s32 count_in_2 = count;
                    bool isFiltered = false;
                    s32 lastIndex = -1;
                    const s32 count_in = count_in_2;
                    for (s32 i = 0; i < count_in; ++i) {
                        const s32 &index = evaluator->m_Members[i];
                        if (index == data_005B0D84) {
                            continue;
                        }
                        if (IsFiltered(group, index, lastIndex, isFiltered)) {
                            continue;
                        }
                        ApplyMember(group, evaluator, index);
                    }
                }
                break;
            case AnimObject::TYPE_TRANSFORM_EVALUATOR:
                ApplyTransformEvaluator(group, static_cast<Unk_main_vtable_005DBA14 *>(object));
                break;
            default:
                ApplyBlender(group, object);
                break;
            }
        }
    }
}
