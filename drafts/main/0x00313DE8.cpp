//@flags: fpreg
//! 0x00313DE8 sub_main_00313DE8
#include "types.h"
#include "nw_gfx_ResDic.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_AnimObject.h"
#include "nw_gfx_AnimMemberApply.h"
using namespace nw::gfx;
extern "C" void *sub_main_0031404C(Model *model, const ResAnimGroupMember &member);
static inline ResAnimGroupMember MemberAt(ResAnimGroupData *group, s32 i) {
    ResRef<ResDicData> dic = ResOffsetRef<ResDicData>(&group->m_MembersDicOffset);
    if (!(dic.IsValid())) {
      return ResAnimGroupMember(0);
    }
    else {
        return ResAnimGroupMember(dic.m_Data->ValueRef<ResAnimGroupMemberData>(i).m_Data);
    }
}
template <typename T> static inline T *MemberCast(ResAnimGroupMemberData *member) {
    if (member == 0) {
        return 0;
    }
    return (member->m_00 & T::TYPE) != 0 ? static_cast<T *>(member) : 0;
}
static inline ResPtr<ResMeshData> *Meshes(Model *model) {
    if (model->m_MeshesBegin == model->m_MeshesEnd) {
        return ResOffsetRef<ResPtr<ResMeshData> >(&model->m_Res->m_MeshesOffset).m_Data;
    }
    return model->m_MeshesBegin;
}

static inline ResRef<ResMeshNodeVisibilityData> MeshNodeVisibility(Model *model, s32 index) {
    if (!(model->m_MeshNodeVisibilities.m_Elements == model->m_MeshNodeVisibilities.m_End)) {
      return ResRef<ResMeshNodeVisibilityData>(&model->m_MeshNodeVisibilities.m_Elements[index]);
    }
    else {
        ResRef<ResDicData> dic = ResOffsetRef<ResDicData>(&model->m_Res->m_MeshNodeVisibilitiesDicOffset);
        if (!dic.IsValid()) {
            return ResRef<ResMeshNodeVisibilityData>(0);
        }
        return ResRef<ResMeshNodeVisibilityData>(dic.m_Data->ValueRef<ResMeshNodeVisibilityData>(index).m_Data);
    }
}
static inline void SetObjectIndex(AnimGroup *group, s32 i, s32 index) { group->m_20[i] = index; }
static inline void SetTargetObject(AnimGroup *group, void *object, s32 i) { group->m_30[i] = object; }
static inline void SetTarget(AnimGroup *group, s32 i, void *target) { group->m_40[i] = target; }
static inline void SetOriginalValue(AnimGroup *group, s32 i, const void *value) { group->m_50[i] = value; }

static inline ResRef<ResMeshData> MeshAt(Model *model, s32 index) { return ResRef<ResMeshData>(Meshes(model)[index].Ref().m_Data); }
static inline void *FieldAt(void *object, const ResAnimGroupMember &member) { return reinterpret_cast<u8 *>(object) + member.m_Data->m_FieldOffset; }
static inline void *VisibilityAt(Model *model, s32 field) {
    void *target = 0;
    if (field == 1) {
        target = &model->m_IsBranchVisible;
    } else if (field == 0) {
        target = &model->m_Visible;
    }
    return target;
}
static __forceinline void Part1(AnimGroup *group_1, s32 i_1, void *target_1, Model *obj1) { AnimGroup * a_72 = group_1 ; SetTarget ( a_72 , i_1 , target_1 ) ; SetOriginalValue ( group_1 , i_1 , & obj1 -> m_1F5 ) ; }
extern "C" void sub_main_00313DE8(Model *model, AnimGroup *group) {
    AnimGroup *group_s = group;
    const s32 count = group_s->m_8->m_MemberCount;
    for (s32 i = 0; i < count; i++) {
        ResAnimGroupMember member = MemberAt(group->m_8, i);
        switch (member.m_Data->m_ObjectType) {
        case ResAnimTargetMemberData::OBJECT_MODEL:
            {
                void *target = VisibilityAt(model, member.m_Data->m_ValueOffset);
                SetObjectIndex(group, i, -1);
                Part1(group, i, target, model);
                break;
            }
        case ResAnimTargetMemberData::OBJECT_MESH:
            {
                const s32 index = MemberCast<ResAnimGroupMeshMemberData>(member.m_Data)->m_MeshIndex;
                void *target = FieldAt(MeshAt(model, index).m_Data, member);
                SetObjectIndex(group, i, index);
                SetTarget(group, i, target);
                SetOriginalValue(group, i, &model->m_MeshVisibility.m_Elements[index]);
                break;
            }
        case ResAnimTargetMemberData::OBJECT_MESH_NODE_VISIBILITY:
            {
                const char *name = ResOffsetRef<const char>(&MemberCast<ResAnimGroupMeshNodeMemberData>(member.m_Data)->m_NodeNameOffset).m_Data;
                ResDic dic(ResOffsetRef<ResDicData>(&model->m_Res->m_MeshNodeVisibilitiesDicOffset).m_Data);
                const s32 index = dic.FindIndexOrNone(name);
                void *target = FieldAt(MeshNodeVisibility(model, index).m_Data, member);
                SetObjectIndex(group, i, index);
                SetTarget(group, i, target);
                SetOriginalValue(group, i, &model->m_MeshNodeVisibilityFlags.m_Elements[index]);
                break;
            }
        }
        SetTargetObject(group, sub_main_0031404C(model, member), i);
    }
}
