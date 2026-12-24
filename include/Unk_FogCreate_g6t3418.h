// The parts the four Create functions of gfl::grp::g3d::Fog share (g6t3418, code.bin 0x00386354 to 0x00386848).
// Names are ours.
#ifndef UNK_FOGCREATE_G6T3418_H
#define UNK_FOGCREATE_G6T3418_H
#include "types.h"
#include "Unk_main_vtable_005DDDB8.h"
#include "Unk_main_vtable_005DBD7C.h"
#include "Unk_main_vtable_005DE154.h"
#include "nw_gfx_ParticleContext_0039C5F4.h"
#include "nw_gfx_ResGraphicsFile_g6t921.h"

// makes the scene node of a resource
extern "C" Unk_main_vtable_005DBD7C *sub_main_0039D904(Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
    nw::gfx::ResSceneNodeData *resource, bool a3, u32 a4, u32 a5);

// a dictionary of the file, and the value of a dictionary entry; the two test their offset the other way round
static __forceinline void *FileDic(const s32 *field, void *const &none) {
    u8 *base = const_cast<u8 *>(reinterpret_cast<const u8 *>(field));
    const s32 offset = *field;
    return offset != 0 ? base + offset : none;
}
template <typename T> static __forceinline T *EntryValue(const s32 *field) {
    u8 *base = const_cast<u8 *>(reinterpret_cast<const u8 *>(field));
    const s32 offset = *field;
    if (offset != 0) {
        return reinterpret_cast<T *>(offset + base);
    }
    return 0;
}

// a resource's fog number index
static __forceinline nw::gfx::ResSceneNodeData *GetFogData(const Unk_main_vtable_005DE154 *resource, s32 index) {
    const s32 *field = &resource->m_20->m_Data->m_Dics[7].m_Dic.m_Offset;
    nw::gfx::ResDicData *fogs = static_cast<nw::gfx::ResDicData *>(FileDic(field, 0));
    return fogs != 0 ? EntryValue<nw::gfx::ResSceneNodeData>(&fogs->m_Entries[index].m_ValueOffset) : 0;
}

static __forceinline Unk_main_vtable_005DBD7C *CheckNode(Unk_main_vtable_005DBD7C *node, const nw::ut::RuntimeTypeInfo *type,
                                                         Unk_main_vtable_005DBD7C *const &none) {
    if (node == 0) {
        return none;
    }
    return node->GetRuntimeTypeInfo()->IsDerivedFrom(type) ? node : none;
}
static __forceinline Unk_main_vtable_005DBD7C *AsSceneNode(Unk_main_vtable_005DBD7C *node, Unk_main_vtable_005DBD7C *const &none) {
    if (node != 0) {
        return CheckNode(node, Unk_main_vtable_005DBD7C::GetTypeInfo(), none);
    }
    return none;
}

static __forceinline void CreateFogNode(Unk_main_vtable_005DDDB8 *self, Unk_HeapAllocator *allocator,
    nw::os::IAllocator *deviceAllocator, Unk_main_vtable_005DE154 *resource, s32 index) {
    self->m_20 = AsSceneNode(sub_main_0039D904(allocator, deviceAllocator, GetFogData(resource, index), false, 0, 0), 0);
    self->m_8 = resource->m_4;
    self->m_c = index;
    self->m_80 = 1;
    self->m_84 = 100000000.0f;
    self->m_88 = 100000000.0f;
}

// count objects from the allocator's heap; the size is passed through a parameter: the game keeps it in a saved
// register across the heap's call
static __forceinline void *AllocFrom(u32 size, SegAllocHeap *heap) {
    return sub_main_0012BB30(heap, size, heap->DefaultAlign(), 1);
}
template <typename T> static __forceinline T *AllocArray(u32 count, SegAllocHeap *heap) {
    return static_cast<T *>(AllocFrom(count * sizeof(T), heap));
}

#endif
