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
    nw::gfx::ResBufferOwner * h5 = self;
    ResBufferOwner owner = { BufferOwnerOrNull(h5->m_Data) };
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
    ResBufferOwnerData * h6 = data;
    if (buffer40 != 0) {
        ResBufferOwnerData * h1 = data;
        h1->m_Allocator->Free(buffer40);
        h6->m_Buffer40 = 0;
    }
    ResPtr<ResBufferItemData> *it = data->m_Items.Ref().m_Data;
    ResPtr<ResBufferItemData> *end = it + data->m_ItemCount;
    for (; it != end; ++it) {
        ResBufferItemData *item = it->Handle().m_Data;
        if (item != 0) {
            ResBufferItemData * h2 = item;
            s32 count = h2->m_PartCount;
            for (s32 i = 0; i < count; ++i) {
                ResBufferPartData *part = item->m_Parts.Ref().m_Data[i].Ref().m_Data;
                ResBufferPartData *part_s = part;
                part_s->m_BufferObject = -1;
                part->m_IsSetup = 0;
            }
            item->m_74 = 0;
            ResBufferItemData * item_in = item;
            ResBufferItemData * h7 = item_in;
            void *buffer = h7->m_Buffer;
            if (buffer != 0) {
                h7->m_Owner.Ref().m_Data->m_Allocator->Free(buffer);
                ResBufferItemData * h0 = h7;
                h0->m_Buffer = 0;
                h7->m_BufferSize = 0;
            }
        }
    }
    ResBufferOwnerData * h4 = data;
    s32 i = 0;
    while (i < h4->m_SlotCount) {
        if (h4->m_Slots.Ref().m_Data[i] != 0) {
            s32 h3 = i;
            SetNull(h4->m_Slots.Ref().m_Data, h3, 0);
        }
        ++i;
    }
    h4->m_Allocator = 0;
}
