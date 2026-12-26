//@flags: fpreg
//! 0x002F24A0 sub_main_002F24A0
#include "types.h"
#include "Unk_ParticleModel_002F24A0.h"
#include "nw_gfx_ResPtr.h"

__forceinline bool Unk_CreateSets_002F24A0(Unk_ParticleModel_002F24A0 *model, Unk_ResParticleModelData *resource,
                                           nw::os::IAllocator *const &allocator, nw::os::IAllocator *deviceAllocator) {
    s32 count = resource->m_ParticleSetsCount;
    for (s32 i = 0; i < count; ++i) {
        Unk_ResParticleSet_002F24A0 *resSet = nw::gfx::ResOffsetRef<nw::gfx::ResPtr<Unk_ResParticleSet_002F24A0> >(&resource->m_ParticleSetsOffset).m_Data[i].Ref().m_Data;
        nw::gfx::ResSceneObjectData *shape = nw::gfx::ResOffsetRef<nw::gfx::ResPtr<nw::gfx::ResSceneObjectData> >(&resource->m_ShapesOffset).m_Data[i].Ref().m_Data;
        if (shape != 0 && !nw::ut::CheckFlag<u32>(shape->m_TypeInfo, 0x10000002)) {
            shape = 0;
        }
        Unk_ParticleCollection_002F24A0 *collection = sub_main_002F3C34( shape, nw::gfx::ResOffsetRef<Unk_ResParticleSetInfo_002F24A0>(&resSet->m_InfoOffset).m_Data->m_ParticlesCount, allocator, deviceAllocator);
        if (collection == 0) {
            return false;
        }
        if (model->m_23c.Size() > model->m_238) {
            model->m_23c.m_Elements[model->m_224] = collection;
            ++model->m_238;
        }
        Unk_ParticleSetDescription_002F24A0 description;
        Unk_ParticleSet_002F24A0 *set = sub_main_002E9C78(model, resSet, &description, allocator, deviceAllocator, collection);
        if (set == 0) {
            return false;
        }
        if (model->m_228.Size() > model->m_224) {
            model->m_228.m_Elements[model->m_224] = set;
            ++model->m_224;
        }
    }
    return true;
}

__forceinline bool Unk_HasAncestor_002F24A0(Unk_TransformNode_sub_002F7D04 *node, Unk_TransformNode_sub_002F7D04 *child) {
    if (node != 0 && (node == child || sub_004B9D54(node, child))) return 1; return 0;
}

__forceinline bool Unk_AttachChild_002F24A0(Unk_TransformNode_sub_002F7D04 *parent, Unk_TransformNode_sub_002F7D04 *child) {
    Unk_TransformNode_sub_002F7D04 * child_in_2 = child;
    if (Unk_HasAncestor_002F24A0(parent->m_Parent, child_in_2)) {
        return false;
    }
    Unk_TransformNode_sub_002F7D04 * child_in = child;
    if (child_in->m_Parent != 0 || !Unk_PushChild_002F6678(&parent->m_Children, child_in)) {
        return false;
    }
    child_in->m_Parent = parent->m_Owner;
    return true;
}

extern "C" Unk_ParticleModel_002F24A0 *sub_main_002F24A0(Unk_TransformNode_sub_002F7D04 *parent,
                                                         Unk_ResParticleModelData *resource,
                                                         const Unk_ModelBuilder_002F6678 *builder,
                                                         nw::os::IAllocator *allocator,
                                                         nw::os::IAllocator *deviceAllocator) {
    nw::os::IAllocator *allocator_c = allocator;
    if (resource != 0 && !nw::ut::CheckFlag<u32>(resource->m_TypeInfo, 0x40000112)) {
        resource = 0;
    }
    {
        Unk_ResParticleModelData * resource_in = resource;
        nw::os::IAllocator * allocator_in = allocator_c;
        void *memory = allocator_in->Alloc(sizeof(Unk_ParticleModel_002F24A0), 4);
        void * memory_in = memory;
        if (memory_in != 0) {
            Unk_ParticleModel_002F24A0 *model = new (memory_in) Unk_ParticleModel_002F24A0(allocator_in, resource_in, builder);
            u32 failed = model->vf9(allocator_in) & 0x80000000;
            if (failed) {
                if (model != 0) {
                    nw::gfx::DestroyGfxObject(model);
                }
                return 0;
            }
            if (!Unk_CreateSets_002F24A0(model, resource_in, allocator_in, deviceAllocator)) {
                for (u32 i = 0; i < model->m_220; ++i) {
                    Unk_ParticleSet_002F24A0 *&slot = model->m_228.m_Elements[i];
                    if (slot != 0) {
                        nw::gfx::DestroyGfxObject(slot);
                        slot = 0;
                        model->m_228.m_Elements[i] = 0;
                    }
                }
                if (model != 0) {
                    nw::gfx::DestroyGfxObject(model);
                }
                return 0;
            }
            Unk_TransformNode_sub_002F7D04 * parent_in = parent;
            if (parent_in != 0) {
                Unk_AttachChild_002F24A0(parent_in, model);
            }
            return model;
        }
    }
    return 0;
}
