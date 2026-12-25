//@flags: fpreg
//! 0x00383E48 sub_main_00383E48
#include "types.h"
#include "Unk_FogCreate_g6t3418.h"

static __forceinline nw::gfx::ResSceneNodeData *GetNodeData(const Unk_main_vtable_005DE154 *resource, s32 index) {
    nw::gfx::ResGraphicsFileData *file = resource->m_20->m_Data;
    nw::gfx::ResDicData *nodes = file->m_Dics[8].m_Dic.NullFirst().m_Data;
    return nodes != 0 ? EntryValue<nw::gfx::ResSceneNodeData>(&nodes->m_Entries[index].m_ValueOffset) : 0;
}

extern "C" void sub_main_00383E48(Unk_main_vtable_005DDDB8 *self, Unk_HeapAllocator *allocator,
    nw::os::IAllocator *deviceAllocator, Unk_main_vtable_005DE154 *resource, s32 index) {
    if (resource == 0) {
        return;
    }
    self->m_20 = AsSceneNode(sub_main_0039D904(allocator, deviceAllocator, GetNodeData(resource, index), false, 0, 0), 0);
    self->m_8 = resource->m_4;
    self->m_c = index;
}
