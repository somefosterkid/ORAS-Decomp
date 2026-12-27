//@flags: fpreg
//! 0x003865F4 _ZN24Unk_main_vtable_005DDDB820CreateWithParametersEP17Unk_HeapAllocatorPN2nw2os10IAllocatorEP24Unk_main_vtable_005DE154ifff
#include "types.h"
#include "Unk_FogCreate_g6t3418.h"
#include "nw_gfx_ResPtr.h"
extern "C" __softfp void sub_main_0038673C(Unk_FogTable *table, f32 a, f32 b, f32 c);

static __forceinline nw::gfx::ResSceneNodeData *Data2(const Unk_main_vtable_005DE154 *resource, s32 index) {
    nw::gfx::ResDicData *fogs = resource->m_20->m_Data->m_Dics[7].m_Dic.Ref().m_Data;
    return fogs != 0 ? EntryValue<nw::gfx::ResSceneNodeData>(&fogs->m_Entries[index].m_ValueOffset) : 0;
}
__softfp void Unk_main_vtable_005DDDB8::CreateWithParameters(Unk_HeapAllocator *allocator, nw::os::IAllocator *deviceAllocator,
    Unk_main_vtable_005DE154 *resource, s32 index, f32 a, f32 b, f32 c) {
  Unk_HeapAllocator * allocator_l = allocator;
  s32 index_l = index;
    if (resource == 0) {
        return;
    }
    m_20 = AsSceneNode(sub_main_0039D904(allocator_l, deviceAllocator, Data2(resource, index_l), false, 0, 0), 0);
    m_8 = resource->m_4;
    s32 index_s = index_l;
    m_c = index_s;
    m_84 = 100000000.0f;
    m_80 = 1;
    m_88 = 100000000.0f;
    m_8c = TYPE_PARAMETERS;
    m_a0 = 1.0f;
    m_Param0 = a;
    m_Param1 = b;
    m_Param2 = c;
    Unk_FogTable *values = AllocArray<Unk_FogTable>(1, allocator_l->m_Heap);
    m_owned90 = values;
    sub_main_0038673C(values, m_Param0, m_Param1, m_Param2);
}
