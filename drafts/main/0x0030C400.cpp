//! 0x0030C400 sub_main_0030C400
#include "types.h"
#include "nw_gfx_SceneNodeDtor.h"
#include "nw_gfx_Result.h"
#include "nw_gfx_ResSizedObject_g6t931.h"

using namespace nw::gfx;
static inline bool IsFailureCode(u32 code) { return static_cast<s32>(code & 0x80000000) < 0; }
extern "C" AnimGroup *sub_main_0031C2E8(void *memory, ResAnimGroupData *data, SceneNode *node, nw::os::IAllocator *allocator);
extern "C" Result sub_main_0031B448(AnimGroup *group, s8 isFixedSize);

static inline ResRef<ResAnimGroupData> FirstAnimGroup(const ResFogData *res) {
    ResRef<ResDicData> groups = ResOffsetRef<ResDicData>(&res->m_AnimGroupsDicOffset);
    if (!groups.IsValid()) {
        return ResRef<ResAnimGroupData>(0);
    }
    return groups.m_Data->ValueRef<ResAnimGroupData>(0);
}
static inline ResRef<ResAnimGroupMemberData> Member(const ResAnimGroupData *group, s32 i) {
    ResRef<ResDicData> members = ResOffsetRef<ResDicData>(&group->m_MembersDicOffset);
    if (!members.IsValid()) {
        return ResRef<ResAnimGroupMemberData>(0);
    }
    return members.m_Data->ValueRef<ResAnimGroupMemberData>(i);
}
static inline AnimGroup *CreateAnimGroup(ResAnimGroupData *data, SizeDescription description, nw::os::IAllocator *allocator, SceneNode *node) {
    AnimGroup *group;
    void *memory = allocator->Alloc(sizeof(AnimGroup), 4);
    if (memory != 0) {
        group = sub_main_0031C2E8(memory, data, node, allocator);
        Result result = sub_main_0031B448(group, description.m_00);
        if (!IsFailureCode(result.m_Code)) {
            return group;
        }
        if (group != 0) {
            group->~AnimGroup();
            group->m_4->Free(group);
        }
    }
    return 0;
}

static inline void SetAnimGroup(AnimBinding *binding, s32 index, AnimGroup *group) { binding->m_AnimGroups.m_Elements[index] = group; }

static AnimGroup* G6H_30C400_712(ResRef <ResAnimGroupData> data, SceneNode005DBC04* fog, SizeDescription description, nw::os::IAllocator* allocator) { return CreateAnimGroup(data.m_Data, description, allocator, fog); }
static __forceinline bool Ask1(Result result) {
    if (IsFailureCode(result.m_Code)) {
        return true;
    }
    return false;
}

//! 0x0030C400 sub_main_0030C400
extern "C" Result sub_main_0030C400(SceneNode005DBC04 *fog, nw::os::IAllocator *allocator) {
    SceneNode005DBC04 *fog_s = fog;
    nw::os::IAllocator*allocator_c = allocator;
    Result result;
    AnimBinding *binding = fog->m_AnimBinding.m_Ptr;
    if (binding == 0) {
        return result;
    }
    SizeDescription description;
    ResRef<ResAnimGroupData> data ;
    data = FirstAnimGroup(fog_s->ResFog());
    description.m_00 = true;
    AnimGroup *group = G6H_30C400_712(data, fog_s, description, allocator_c);
    if (0 == group) {
        result.SetFailure();
    }
    if (Ask1(result)) {
        return result;
    }
    const s32 count = group->m_8->m_MemberCount;
    for (s32 i = 0; i < count; ++i) {
        ResAnimGroupMemberData *member = Member(group->m_8, i).m_Data;
        if (member->m_ObjectType == 0x11) {
            ResFogData *res = fog_s->ResFog();
            const s32 &offset = member->m_FieldOffset;
            group->m_30.m_Elements[i] = res;
            group->m_40.m_Elements[i] = reinterpret_cast<u8 *>(res) + (member->m_FieldOffset);
            ResFogData* v_OriginalValue72 = fog_s->m_OriginalValue;
            group->m_50.m_Elements[i] = reinterpret_cast<const u8 *>(v_OriginalValue72) + (member->m_FieldOffset);
        }
        group->m_20.m_Elements[i] = 0;
    }
    SetAnimGroup(binding, 0, group);
    fog_s->m_AnimGroup = group;
    return result;
}
