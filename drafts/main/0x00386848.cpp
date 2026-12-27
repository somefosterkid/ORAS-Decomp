//@flags: fpreg
//! 0x00386848 _ZN24Unk_main_vtable_005DDDB86CreateEP17Unk_HeapAllocatorPN2nw2os10IAllocatorEP24Unk_main_vtable_005DE154i
#include "types.h"
#include "Unk_FogCreate_g6t3418.h"
#include "nw_gfx_SceneObject.h"

static __forceinline Unk_main_vtable_005DBD7C *Check(Unk_main_vtable_005DBD7C *node, const nw::ut::RuntimeTypeInfo *type, Unk_main_vtable_005DBD7C *const &none) {
    if (node == 0) {
        return none;
    }
    return node->GetRuntimeTypeInfo()->IsDerivedFrom(type) ? node : none;
}
static __forceinline Unk_main_vtable_005DBD7C *AsNode(Unk_main_vtable_005DBD7C *node, Unk_main_vtable_005DBD7C *const &none) {
    if (node != 0) {
        return Check(node, Unk_main_vtable_005DBD7C::GetTypeInfo(), none);
    }
    return none;
}

static __forceinline nw::gfx::ResSceneNodeData *GetData(const Unk_main_vtable_005DE154 *resource, s32 index) {
    nw::gfx::ResDicData *nodes = resource->m_20->m_Data->m_Dics[7].m_Dic.NullFirst().m_Data;
    return nodes != 0 ? EntryValue<nw::gfx::ResSceneNodeData>(&nodes->m_Entries[index].m_ValueOffset) : 0;
}

void Unk_main_vtable_005DDDB8::Create(Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
    Unk_main_vtable_005DE154 *resource, s32 index) {
    if (resource == 0) {
        return;
    }
    m_20 = AsNode(sub_main_0039D904(allocator, deviceAllocator, GetData(resource, index), false, 0, 0), 0);
    m_8 = resource->m_4;
    m_c = index;
    m_80 = 1;
    m_84 = 100000000.0f;
    m_88 = 100000000.0f;
    m_8c = TYPE_RESOURCE;
    m_owned90 = 0;
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 1.0f;
}
