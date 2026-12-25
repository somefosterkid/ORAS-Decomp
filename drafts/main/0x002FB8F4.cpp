//@flags: fpreg
//! 0x002FB8F4 sub_main_002FB8F4
#include "types.h"
#include "Unk_ParticleEmitter_002FB8F4.h"

extern "C" void *sub_main_00183FA0(void *dst, const void *src, u32 size);

static __forceinline void * Unk_CopyRecord_002FB8F4(void *&copy, const Unk_ResParticleShape_002FB8F4 *const &record, const u32 &size, nw::os::IAllocator *const &allocator) {
    void *memory = allocator->Alloc(size, 4);
    if (memory == 0) {
        return 0;
    }
    copy = memory;
    sub_main_00183FA0(memory, record, size);
    return memory;
}
static __forceinline void * Unk_CopyShape_002FB8F4(const Unk_ResParticleShape_002FB8F4 *const &shape, nw::os::IAllocator *const &allocator) {
    void *copy = 0;
    u32 size;
    switch (shape->m_Kind) {
    case static_cast<s32>(0x80000000): {
        size = 0x1c;
        if (!Unk_CopyRecord_002FB8F4(copy, shape, size, allocator)) {
            return 0;
        }
        break;
    }
    case Unk_ResParticleShape_002FB8F4::KIND_40: {
        size = 0x28;
        if (!Unk_CopyRecord_002FB8F4(copy, shape, size, allocator)) {
            return 0;
        }
        break;
    }
    case Unk_ResParticleShape_002FB8F4::KIND_20: {
        size = 0x24;
        if (!Unk_CopyRecord_002FB8F4(copy, shape, size, allocator)) {
            return 0;
        }
        break;
    }
    case Unk_ResParticleShape_002FB8F4::KIND_10: {
        size = 8;
        if (!Unk_CopyRecord_002FB8F4(copy, shape, size, allocator)) {
            return 0;
        }
        break;
    }
    case Unk_ResParticleShape_002FB8F4::KIND_8: {
        size = 0x18;
        if (!Unk_CopyRecord_002FB8F4(copy, shape, size, allocator)) {
            return 0;
        }
        break;
    }
    case Unk_ResParticleShape_002FB8F4::KIND_4: {
        size = 0x28;
        if (!Unk_CopyRecord_002FB8F4(copy, shape, size, allocator)) {
            return 0;
        }
        break;
    }
    default:
        return 0;
    }
    return copy;
}

static __forceinline const Unk_ResParticleEmitterData_002FB8F4 *Unk_CastEmitterData_002FB8F4(
    const Unk_ResParticleEmitterData_002FB8F4 *resource) {
    if (resource != 0 && nw::ut::CheckFlag<u32>(resource->m_TypeInfo, 0x40000006)) {
        return resource;
    }
    return 0;
}

static __forceinline void Unk_Attach_002FB8F4(Unk_TransformNode_sub_002F7D04 *parent, Unk_TransformNode_sub_002F7D04 *const &child) {
    Unk_TransformNode_sub_002F7D04 *ancestor = parent->m_Parent;
    if (ancestor != 0 && (ancestor == child || sub_004B9D54(ancestor, child))) {
        return;
    }
    if (child->m_Parent == 0) {
        const bool pushed = Unk_PushChild_002F6678(&parent->m_Children, child);
        if (pushed) {
            child->m_Parent = parent->m_Owner;
        }
    }
}

extern "C" Unk_ParticleEmitter_002FB8F4 *sub_main_002FB8F4(Unk_TransformNode_sub_002F7D04 *parent,
                                                           const Unk_ResParticleEmitterData_002FB8F4 *resource,
                                                           const Unk_ModelBuilder_002F6678 *builder,
                                                           nw::os::IAllocator *allocator) {
    const Unk_ResParticleEmitterData_002FB8F4 *data;
    if (resource != 0 && nw::ut::CheckFlag<u32>(resource->m_TypeInfo, 0x40000006)) {
        data = resource;
    } else {
        data = 0;
    }
    void *emission = 0;
    if (data->m_Emission.m_IsValid) {
        void *memory = allocator->Alloc(sizeof(Unk_ResEmission_002FB8F4), 4);
        if (memory == 0) {
            return 0;
        }
        emission = memory;
        sub_main_00183FA0(memory, &data->m_Emission, sizeof(Unk_ResEmission_002FB8F4));
    }
    void *shape = 0;
    const Unk_ResParticleShape_002FB8F4 *resShape = nw::gfx::ResOffsetHandle<const Unk_ResParticleShape_002FB8F4>(&data->m_ShapeOffset).m_Data;
    if (resShape != 0 && resShape->m_IsValid) {
        shape = Unk_CopyShape_002FB8F4(resShape, allocator);
        if (shape == 0 && emission != 0) {
            allocator->Free(emission);
            return 0;
        }
    }
    void *memory = allocator->Alloc(sizeof(Unk_ParticleEmitter_002FB8F4), 4);
    if (memory == 0) {
        if (emission != 0) {
            allocator->Free(emission);
        }
        if (shape != 0) {
            allocator->Free(shape);
        }
        return 0;
    }
    Unk_ParticleEmitter_002FB8F4 *emitter = new (memory) Unk_ParticleEmitter_002FB8F4( allocator, reinterpret_cast<const nw::gfx::ResModelData *>(data), builder, emission, shape);
    if (static_cast<s32>(emitter->vf9(allocator) & 0x80000000) < 0) {
        nw::gfx::DestroyGfxObject(emitter);
        return 0;
    }
    if (parent != 0) {
        Unk_TransformNode_sub_002F7D04 * parent_in = parent;
        Unk_Attach_002FB8F4(parent_in, ((Unk_TransformNode_sub_002F7D04 *) emitter));
    }
    return emitter;
}
