//@flags: fpreg
//! 0x00383E48 sub_main_00383E48
#include "types.h"
#include "Unk_FogCreate_g6t3418.h"
#include "nw_gfx_SceneObject.h"

static __forceinline nw::gfx::ResSceneNodeData *GetData(const Unk_main_vtable_005DE154 *resource, s32 index) {
    nw::gfx::ResDicData *nodes = resource->m_20->m_Data->m_Dics[8].m_Dic.NullFirst().m_Data;
    return nodes != 0 ? EntryValue<nw::gfx::ResSceneNodeData>(&nodes->m_Entries[index].m_ValueOffset) : 0;
}

extern "C" void sub_main_00383E48(Unk_main_vtable_005DDDB8 *self, Unk_HeapAllocator *allocator,
    nw::os::IAllocator *deviceAllocator, Unk_main_vtable_005DE154 *resource, s32 index) {
    Unk_main_vtable_005DDDB8 *self_s = self;
    if (resource == 0) {
        return;
    }
    self->m_20 = nw::ut::DynamicCastOrNull<Unk_main_vtable_005DBD7C>(sub_main_0039D904(allocator, deviceAllocator, GetData(resource, index), false, 0, 0));
    self_s->m_8 = resource->m_4;
    self_s->m_c = index;
}
