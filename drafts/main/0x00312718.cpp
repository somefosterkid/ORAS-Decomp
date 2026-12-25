//@flags: fpreg
//! 0x00312718 sub_main_00312718
#include "types.h"
// typed rebuild from the game listing: cleanup of a buffer-owning resource: its two buffers and each item's
// buffer go back to the owner's allocator, every part is marked as not set up, the slots are cleared. Names are ours.
#include "nw_gfx_ResBufferOwner_g6t921.h"
#include "nw_gfx_ResPtr.h"
static __forceinline void SetNull(void **slots, s32 i, void *value) { slots[i] = value; }
extern "C" void sub_main_00312718(nw::gfx::ResBufferOwner *self) {
    using namespace nw::gfx;
    ResBufferOwner owner = { BufferOwnerOrNull(self->m_Data) };
    ResBufferOwnerData *data = owner.m_Data;
    if (data == 0) {
        return;
    }
    void *buffer38 = data->m_Buffer38;
    nw::os::IAllocator *allocator = data->m_Allocator;
    if (buffer38 != 0) {
        allocator->Free(buffer38);
        data->m_Buffer38 = 0;
        data->m_Buffer38Size = 0;
    }
    void *buffer40 = data->m_Buffer40;
    if (buffer40 != 0) {
        data->m_Allocator->Free(buffer40);
        data->m_Buffer40 = 0;
    }
    ResPtr<ResBufferItemData> *it = data->m_Items.Ref().m_Data;
    ResPtr<ResBufferItemData> *end = it + data->m_ItemCount;
    for (; it != end; ++it) {
        ResBufferItemData *item = it->Handle().m_Data;
        if (item != 0) {
            s32 count = item->m_PartCount;
            for (s32 i = 0; i < count; ++i) {
                ResBufferPartData *part = item->m_Parts.Ref().m_Data[i].Ref().m_Data;
                ResBufferPartData *part_s = part;
                part_s->m_BufferObject = -1;
                part->m_IsSetup = 0;
            }
            item->m_74 = 0;
            ResBufferItemData * item_in = item;
            void *buffer = item_in->m_Buffer;
            if (buffer != 0) {
                item_in->m_Owner.Ref().m_Data->m_Allocator->Free(buffer);
                item_in->m_Buffer = 0;
                item_in->m_BufferSize = 0;
            }
        }
    }
    ResBufferOwnerData * data_in = data;
    for (s32 i = 0; i < data_in->m_SlotCount; ++i) {
        if (data_in->m_Slots.Ref().m_Data[i] != 0) {
            SetNull(data_in->m_Slots.Ref().m_Data, i, 0);
        }
    }
    data->m_Allocator = 0;
}
