//@flags: fpreg
//! 0x002F6678 sub_main_002F6678
#include "types.h"
#include "nw_gfx_ResPtr.h"
#include "Unk_SkeletalModel_002F6678.h"

extern "C" nw::gfx::SceneObject *sub_main_002F6678(Unk_ModelBuilder_002F6678 *builder,
                                                       Unk_TransformNode_sub_002F7D04 *parent,
                                                       const Unk_ResSkeletalModelData *resource,
                                                       nw::os::IAllocator *allocator) {
    nw::gfx::MovePtr<Unk_Shared_0038827C> skeleton;
    bool shared = true;
    u8 *const none = 0;
    if (builder->m_1C == 0) {
        Unk_ResSkeletonData *res = nw::gfx::ResOffsetHandle<Unk_ResSkeletonData>(&resource->m_SkeletonOffset).m_Data;
        nw::os::IAllocator * arg1_1 = allocator;
        nw::ut::AllocMoveArray<Unk_PoseTransform> transforms((s8)res->m_BoneCount, arg1_1);
        nw::gfx::ResDicData *dic = nw::gfx::ResOffsetRef<nw::gfx::ResDicData>(&res->m_BonesDicOffset).m_Data;
        nw::gfx::ResDicEntry *entry = dic != 0 ? dic->m_Entries : 0;
        s32 boneCount = res->m_BoneCount;
        nw::gfx::ResDicEntry *end = entry + (res->m_BoneCount);
        for (; entry != end; ++entry) {
            Unk_PoseTransform *slot = transforms.m_End;
            transforms.m_End = slot + 1;
            const Unk_ResBoneData *bone = nw::gfx::ResOffsetHandle<Unk_ResBoneData>(&entry->m_ValueOffset).m_Data;
            if (slot != 0) {
                slot->m_Flags = 0x801;
                sub_003040C0(slot, bone);
            }
        }
        nw::ut::AllocMoveArray<Unk_PoseTransform> argument(transforms);
        Unk_ModelBuilder_002F6678 * arg2_2 = builder;
        Unk_Shared_0038827C *made = sub_main_002FD268(res, builder->m_4, arg2_2->m_IsFixedSizeMemory, &argument, allocator);
        skeleton.Reset(made, true);
        shared = false;
    } else {
        skeleton.Reset(builder->m_1C, false);
    }
    nw::os::IAllocator *const model_allocator = allocator;
    void *memory = model_allocator->Alloc(sizeof(Unk_SkeletalModel_002F6678), 4);
    Unk_SkeletalModel_002F6678 *model = new (memory) Unk_SkeletalModel_002F6678(model_allocator, resource, builder, skeleton, shared);
    model->vf9(allocator);
    if (parent != 0) {
        Unk_TransformNode_sub_002F7D04 * parent_in = parent;
        parent_in->AttachChild(model);
    }
    return model;
}
