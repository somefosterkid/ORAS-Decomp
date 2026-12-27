//@flags: fpreg
//! 0x00313C00 sub_main_00313C00
#include "types.h"
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_AnimObject.h"
#include "nw_gfx_Result.h"
#include "nw_gfx_ResSizedObject_g6t931.h"
#include "nw_ut_Flag_g6t897.h"
using namespace nw::gfx;
extern "C" AnimGroup *sub_main_0031C2E8(void *memory, ResAnimGroupData *data, Model *model, nw::os::IAllocator *allocator);
extern "C" Result sub_main_0031B448(AnimGroup *group, s8 isFixedSize);
extern "C" void sub_main_0031397C(Model *model, AnimGroup *group);
extern "C" void sub_main_00313DE8(Model *model, AnimGroup *group);
static inline bool IsFailureCode(u32 code) { return static_cast<s32>(code & 0x80000000) < 0; }
static inline ResRef<ResAnimGroupData> AnimGroupAt(const ResModelData *res, s32 i) {
    ResRef<ResDicData> groups = ResOffsetRef<ResDicData>(&res->m_AnimGroupsDicOffset);
    if (!groups.IsValid()) {
        return ResRef<ResAnimGroupData>(0);
    }
    return ResRef<ResAnimGroupData>(groups.m_Data->ValueRef<ResAnimGroupData>(i).m_Data);
}
static inline AnimGroup *CreateAnimGroup(ResAnimGroupData *data, SizeDescription description, nw::os::IAllocator *allocator, Model *model) {
    AnimGroup *group;
    void *memory = allocator->Alloc(sizeof(AnimGroup), 4);
    if (memory != 0) {
        group = sub_main_0031C2E8(memory, data, model, allocator);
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
extern "C" Result sub_main_00313C00(Model *model, nw::os::IAllocator *allocator) {
    Result result;
    AnimBinding *binding = model->m_AnimBinding;
    if (binding != 0) {
        const ResModelData *res = model->m_Res;
        const s32 count = res->m_AnimGroupsCount;
        for (s32 i = 0; i < count; ++i) {
            ResAnimGroupData *data = AnimGroupAt(res, i).m_Data;
            const s32 type = data->m_TargetType;
            switch (type) {
            case 2:
                if (nw::ut::CheckFlag<u32>(model->m_ShareFlags, 1)) {
                    break;
                }
            case 3:
                Model * h0_0 = model;
                {
                    SizeDescription description;
                    description.m_00 = true;
                    AnimGroup *group = CreateAnimGroup(data, description, allocator, model);
                    if (group == 0) {
                        result.SetFailure();
                    }
                    if (IsFailureCode(result.m_Code)) {
                        return result;
                    }
                    switch (type) {
                    case 2:
                        sub_main_0031397C(model, group);
                        binding->m_AnimGroups.m_Elements[i] = group;
                        model->m_MaterialAnimGroupIndex = i;
                        AnimGroup * h0_1 = group;
                        model->m_MaterialAnimGroup = h0_1;
                        break;
                    case 3:
                        sub_main_00313DE8(h0_0, group);
                        binding->m_AnimGroups.m_Elements[i] = group;
                        model->m_VisibilityAnimGroupIndex = i;
                        model->m_VisibilityAnimGroup = group;
                        break;
                    }
                    break;
                }
            }
        }
    }
    return result;
}
