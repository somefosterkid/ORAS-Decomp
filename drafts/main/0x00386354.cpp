//@flags: fpreg
//! 0x00386354 _ZN24Unk_main_vtable_005DDDB820CreateWithEmptyTableEP17Unk_HeapAllocatorPN2nw2os10IAllocatorEP24Unk_main_vtable_005DE154i
#include "types.h"
#include "Unk_FogCreate_g6t3418.h"

// a dictionary of the file, and the value of a dictionary entry; the two test their offset the other way round
static __forceinline void *DicOf(const s32 *field, void *const &none) {
    u8 *base = const_cast<u8 *>(reinterpret_cast<const u8 *>(field));
    const s32 offset = *field;
    return offset != 0 ? base + offset : none;
}
template <typename T> static __forceinline T *EntryOf(const s32 *field) {
    u8 *base = const_cast<u8 *>(reinterpret_cast<const u8 *>(field));
    const s32 offset = *field;
    if (offset != 0) {
        return reinterpret_cast<T *>(offset + base);
    }
    return 0;
}

// a resource's fog number index
static __forceinline nw::gfx::ResSceneNodeData *FogData(const Unk_main_vtable_005DE154 *resource, s32 index) {
    {
        nw::gfx::ResDicData *fogs = static_cast<nw::gfx::ResDicData *>(DicOf(&resource->m_20->m_Data->m_Dics[7].m_Dic.m_Offset, 0));
        if (fogs != 0) {
            return EntryOf<nw::gfx::ResSceneNodeData>(&fogs->m_Entries[index].m_ValueOffset);
        }
    }
    return 0;
}

static __forceinline Unk_main_vtable_005DBD7C *TestNode(Unk_main_vtable_005DBD7C *node, const nw::ut::RuntimeTypeInfo *type,
                                                         Unk_main_vtable_005DBD7C *const &none) {
    if (node == 0) {
        return none;
    }
    return node->GetRuntimeTypeInfo()->IsDerivedFrom(type) ? node : none;
}
static __forceinline Unk_main_vtable_005DBD7C *ToSceneNode(Unk_main_vtable_005DBD7C *node) {
    if (node != 0) {
        return TestNode(node, Unk_main_vtable_005DBD7C::GetTypeInfo(), 0);
    }
    return 0;
}

static __forceinline void MakeNode(Unk_main_vtable_005DDDB8 *self, Unk_HeapAllocator *allocator,
    nw::os::IAllocator *deviceAllocator, Unk_main_vtable_005DE154 *resource, s32 index) {
    self->m_20 = ToSceneNode(sub_main_0039D904(allocator, deviceAllocator, FogData(resource, index), false, 0, 0));
    self->m_8 = resource->m_4;
    self->m_c = index;
    self->m_80 = 1;
    self->m_84 = 100000000.0f;
    self->m_88 = 100000000.0f;
}


void Unk_main_vtable_005DDDB8::CreateWithEmptyTable(Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
    Unk_main_vtable_005DE154 *resource, s32 index) {
    if (resource == 0) {
        return;
    }
    MakeNode(this, allocator, deviceAllocator, resource, index);
    m_8c = TYPE_TABLE;
    Unk_FogTable *values = AllocArray<Unk_FogTable>(1, allocator->m_Heap);
    m_owned90 = values;
    for (u32 i = 0; i < Unk_FogTable::SIZE; i++) {
        values->m_Values[i] = 0.0f;
    }
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 1.0f;
}
