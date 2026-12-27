//! 0x0031CD3C sub_main_0031CD3C
#include "types.h"
// typed rebuild from the game listing: a scene node whose resource has an animation group with members gets an
// AnimBinding (groups x objects-per-group slots), owned through its MovePtr.
#include "nw_gfx_SceneNode_g6t888.h"
#include "nw_gfx_ResPtr.h"

static __forceinline nw::gfx::AnimBinding * Step1(s32 groupCount, s32 objectsPerGroup, nw::gfx::AnimBinding *binding, nw::os::IAllocator *allocator_in, void *memory) {
    if (memory != 0) {
        binding = new (memory) nw::gfx::AnimBinding(allocator_in, objectsPerGroup);
        if (binding->Initialize(groupCount).IsFailure()) {
            if (binding != 0) {
                nw::gfx::DestroyGfxObject(binding);
            }
            binding = 0;
        }
    }
    return binding;
}
static __forceinline nw::gfx::AnimBinding * Step2(nw::gfx::Result &result, s32 groupCount, s32 objectsPerGroup, nw::gfx::AnimBinding *binding, nw::os::IAllocator *allocator_in, void *memory) {
    binding = Step1(groupCount, objectsPerGroup, binding, allocator_in, memory);
            if (binding != 0) {
                result.SetFailure();
            }
    return binding;
}
extern "C" nw::gfx::Result sub_main_0031CD3C(nw::gfx::SceneNode *node, nw::os::IAllocator *allocator) {
    nw::gfx::Result result;
    nw::gfx::ResSceneNodeData *res;
    if (node->m_Description.m_WithAnimations && (res = node->m_Res) != 0) {
        s32 groupCount = res->m_AnimGroupsCount;
        for (s32 i = 1; i < groupCount; i++) {
            nw::gfx::ResDicData *dic = res->AnimGroups();
            nw::os::IAllocator * allocator_in_2 = allocator;
            bool h1 = dic == 0;
            nw::gfx::ResDicData *dic_s = dic;
            nw::gfx::ResAnimGroupData *group;
            if (h1) {
                group = 0;
            } else {
                group = dic_s->ValueRef<nw::gfx::ResAnimGroupData>(i).m_Data;
            }
            s32 h0 = group->m_MemberCount > 0;
            if (!(h0)) {
                continue;
            }
            s32 objectsPerGroup = node->m_Description.m_MaxAnimObjects;
            nw::gfx::AnimBinding *binding = 0;
            nw::os::IAllocator * allocator_in = allocator_in_2;
            void *memory = allocator_in->Alloc(sizeof(nw::gfx::AnimBinding), 4);
            binding = Step2(result, groupCount, objectsPerGroup, binding, allocator_in, memory);
            if (!(result.IsFailure())) {
                nw::gfx::MovePtr<nw::gfx::AnimBinding> ptr(binding);
                node->m_AnimBinding = ptr;
                break;
            } else {
                return result;
            }
        }
    }
    return result;
}
