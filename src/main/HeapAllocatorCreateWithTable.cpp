//@flags: fpreg
//~ 0x003864B8 _ZN24Unk_main_vtable_005DDDB815CreateWithTableEP17Unk_HeapAllocatorPN2nw2os10IAllocatorEP24Unk_main_vtable_005DE154iPKf
#include "types.h"
#include "Unk_FogCreate_g6t3418.h"
#include "nw_gfx_ResPtr.h"
#include "proto/sub_00145334.h"

static __forceinline nw::gfx::ResSceneNodeData *Data2(const Unk_main_vtable_005DE154 *resource, s32 index) {
    nw::gfx::ResDicData *fogs = resource->m_20->m_Data->m_Dics[7].m_Dic.Ref().m_Data;
    return fogs != 0 ? EntryValue<nw::gfx::ResSceneNodeData>(&fogs->m_Entries[index].m_ValueOffset) : 0;
}
void Unk_main_vtable_005DDDB8::CreateWithTable(Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
    Unk_main_vtable_005DE154 *resource, s32 index, const f32 *table) {
  Unk_HeapAllocator * allocator2 = allocator;  // needed for the match
    if (resource == 0) {
        return;
    }
    this->m_20 = AsSceneNode(sub_main_0039D904(allocator2, deviceAllocator, Data2(resource, index), false, 0, 0), 0);
    this->m_8 = resource->m_4;
    this->m_c = index;
    this->m_80 = 1;
    { f32 *ptr = &this->m_84; (*ptr) = 100000000.0f;  // needed for the match
    this->m_88 = 100000000.0f;
    m_8c = TYPE_TABLE;
    Unk_FogTable *values = AllocArray<Unk_FogTable>(1, allocator2->m_Heap);
    m_owned90 = values;
    sub_00145334(values, table, sizeof(Unk_FogTable));
    m_94 = 0;
    m_98 = 0;
    m_9c = 0;
    m_a0 = 1.0f; }
}
