//! 0x002F6278 sub_main_002F6278
#include "types.h"
#include "Unk_SkeletalModel_002F6678.h"
#include "nw_gfx_AnimObject.h"
#include "Unk_ResRefBind.h"
#include "main/Unk_main_00313C00_Node.h"

extern "C" nw::gfx::AnimGroup *sub_main_0031C2E8(void *memory, nw::gfx::ResAnimGroupData *data,
                                                 Unk_SkeletalModel_002F6678 *model, nw::os::IAllocator *allocator);
extern "C" nw::gfx::Result sub_main_0031B448(nw::gfx::AnimGroup *group, s8 flag);
extern "C" void sub_main_004B4014(Unk_SkeletalModel_002F6678 *model, nw::gfx::AnimGroup *group, s8 mode);

template <typename T> static __forceinline T *DicValue(nw::gfx::ResDicData *dic, s32 i) {
    if (dic == 0) {
        return 0;
    }
    return nw::gfx::ResOffsetOnce<T>(&dic->m_Entries[i].m_ValueOffset);
}

static __forceinline nw::gfx::ResAnimGroupData *GetAnimGroup(const nw::gfx::ResModelData *res, s32 i, u8 *const &none) {
    nw::gfx::ResDicData *groups = nw::gfx::ResOffsetShared<nw::gfx::ResDicData>(&res->m_AnimGroupsDicOffset, none);
    if (groups == 0) {
        return 0;
    }
    return nw::gfx::ResOffsetShared<nw::gfx::ResAnimGroupData>(&groups->m_Entries[i].m_ValueOffset, none);
}

static __forceinline nw::gfx::ResAnimGroupBoneMemberData *GetMember(nw::gfx::ResAnimGroupData *group, u32 i) {
    nw::gfx::ResDicData *members = nw::gfx::ResOffsetOnce<nw::gfx::ResDicData>(&group->m_MembersDicOffset);
    return DicValue<nw::gfx::ResAnimGroupBoneMemberData>(members, i);
}

static __forceinline Unk_ResBoneData *GetBone(const Unk_ResSkeletonData *skeleton, s32 i) {
    nw::gfx::ResDicData *bones = nw::gfx::ResOffsetOnce<nw::gfx::ResDicData>(&skeleton->m_BonesDicOffset);
    return DicValue<Unk_ResBoneData>(bones, i);
}

static __forceinline Unk_ResBoneData *FindBone(const Unk_ResSkeletonData *skeleton, const char *name) {
    Unk_ResDicRef bones(nw::gfx::ResOffsetOnce<u8>(&skeleton->m_BonesDicOffset));
    return static_cast<Unk_ResBoneData *>(bones.Find(name));
}

static __forceinline const Unk_ResSkeletalModelData *AsSkeletalModel(const nw::gfx::ResModelData *res) {
    if (res != 0 && (0x40000092 & ~res->m_TypeInfo) != 0) {
        res = 0;
    }
    return static_cast<const Unk_ResSkeletalModelData *>(res);
}

static __forceinline bool IsFailureCode(u32 code) {
    return (s32)(code & 0x80000000) < 0;
}

static __forceinline nw::gfx::AnimGroup *CreateAnimGroup(nw::gfx::ResAnimGroupData *data, Unk_SkeletalModel_002F6678 *model, nw::os::IAllocator *allocator, const Unk_main_00313C00_Flag &flag) {
    nw::gfx::AnimGroup *group;
    nw::gfx::ResAnimGroupData * data_in = data;
    void *memory = allocator->Alloc(sizeof(nw::gfx::AnimGroup), 4);
    if (memory != 0) {
        group = sub_main_0031C2E8(memory, data_in, model, allocator);
        if (!IsFailureCode(sub_main_0031B448(group, flag.m_Value).m_Code)) {
            if (group != 0) {
                group->~AnimGroup();
                group->m_4->Free(group);
            }
            group = 0;
        }
    } else {
        group = 0;
    }
    return group;
}

extern "C" nw::gfx::Result sub_main_002F6278(Unk_SkeletalModel_002F6678 *model, nw::os::IAllocator *allocator) {
    nw::gfx::Result result;
    nw::gfx::AnimBinding *binding = model->m_AnimBinding.m_Ptr;
    if (binding == 0) {
        return result;
    }
    nw::gfx::ResModelData *res = model->m_Res;
    u8 *const none = 0;
    const Unk_ResSkeletonData *skeleton = nw::gfx::ResOffsetShared<Unk_ResSkeletonData>(&static_cast<const Unk_ResSkeletalModelData *>(res)->m_SkeletonOffset, none);
    model->m_220.m_Ptr->LocalTransforms();
    Unk_ResSkeletonData **boundSkeleton = model->m_220.m_Ptr->GetRes();
    s32 groupCount = res->m_AnimGroupsCount;
    for (s32 i = 0; i < groupCount; ++i) {
        nw::gfx::ResAnimGroupData *data = GetAnimGroup(res, i, none);
        nw::gfx::ResAnimGroupData * data_in = data;
        if ((data_in->m_Flags & 1) == 0 || data_in->m_TargetType != 1) {
            continue;
        }
        nw::gfx::AnimGroup *group = CreateAnimGroup(data, model, allocator, Unk_main_00313C00_Flag(1));
        if (group == 0) {
            result.SetFailure();
        }
        if (result.IsFailure()) {
            return result;
        }
        s32 memberCount = group->m_8->m_MemberCount;
        nw::gfx::AnimGroup * group_in = group;
        for (s32 j = 0; j < memberCount; ++j) {
            nw::gfx::ResAnimGroupBoneMemberData *member = GetMember(group_in->m_8, j);
            const Unk_ResBoneData *bone = FindBone(skeleton, nw::gfx::ResOffsetOnce<const char>(&member->m_PathOffset));
            s32 *boneIndices = group_in->m_20.m_Elements;
            s32 boneIndex = bone->m_BoneIndex;
            boneIndices[j] = boneIndex;
            group_in->m_50.m_Elements[j] = &GetBone(*boundSkeleton, boneIndex)->m_Transform;
            void *target;
            if (member->m_ObjectType == 0) {
                const char *boneName = nw::gfx::ResOffsetOnce<const char>(&member->m_BoneNameOffset);
                const Unk_ResSkeletonData *own = nw::gfx::ResOffsetOnce<Unk_ResSkeletonData>(&AsSkeletalModel(model->m_Res)->m_SkeletonOffset);
                s32 poseIndex = FindBone(own, boneName)->m_BoneIndex;
                target = &model->m_220.m_Ptr->LocalTransforms()->m_Elements[poseIndex];
            } else {
                target = 0;
            }
            group_in->m_30.m_Elements[j] = target;
        }
        binding->m_AnimGroups.m_Elements[i] = group_in;
        model->m_228 = group_in;
        model->m_22c = i;
        sub_main_004B4014(model, group_in, model->m_231);
        break;
    }
    return result;
}
