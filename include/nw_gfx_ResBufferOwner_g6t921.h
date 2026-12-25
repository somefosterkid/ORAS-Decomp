// nw::gfx resource that owns buffers made at setup (g6t921 typed rebuild of code.bin 0x00312718, its cleanup).
// The owner (type bits 0x80000002) lists items and slots through self-relative pointers; each item lists parts, keeps
// a buffer of its own and points back at its owner, whose allocator frees every buffer. Names are ours.
#ifndef NW_GFX_RESBUFFEROWNER_G6T921_H
#define NW_GFX_RESBUFFEROWNER_G6T921_H
#include "types.h"
#include "nw_ut_Flag_g6t897.h"
#include "nw_gfx_Model_g6t888.h"

namespace nw { namespace gfx {

struct ResBufferOwnerData;

// a part of an item: cleanup marks it as having no buffer object
struct ResBufferPartData {
    ResPtr<const char> m_Name;                  // +0x00
    u8 m_Pad04;
    u8 m_IsSetup;                               // +0x05: 1 = found in the second program (code.bin 0x00311368)
    u8 m_Pad06[2];
    s32 m_BufferObject;                         // +0x08: -1 = none
};

struct ResBufferItemData {
    u8 m_Pad00[0x0c];
    s32 m_Program0;                             // +0x0c: the two programs whose names the parts are looked up in
    s32 m_Program1;                             // +0x10
    s32 m_PartCount;                            // +0x14
    ResPtr<ResPtr<ResBufferPartData> > m_Parts; // +0x18
    u8 m_Pad1C[0x74 - 0x1c];
    u32 m_74;                                   // +0x74
    u8 m_Pad78[4];
    void *m_Buffer;                             // +0x7c
    u32 m_BufferSize;                           // +0x80
    ResPtr<ResBufferOwnerData> m_Owner;         // +0x84
};

struct ResBufferOwnerData {
    u32 m_TypeInfo;
    u8 m_Pad04[0x28 - 0x04];
    s32 m_ItemCount;                            // +0x28
    ResPtr<ResPtr<ResBufferItemData> > m_Items; // +0x2c
    s32 m_SlotCount;                            // +0x30
    ResPtr<void *> m_Slots;                     // +0x34
    void *m_Buffer38;                           // +0x38
    u32 m_Buffer38Size;                         // +0x3c
    void *m_Buffer40;                           // +0x40
    os::IAllocator *m_Allocator;                // +0x44
};
struct ResBufferOwner { ResBufferOwnerData *m_Data; };
// the handle of an item
struct ResBufferItem {
    ResBufferItemData *m_Data;
    ResBufferItemData &Ref() const { return *m_Data; }
    s32 GetProgram0() const { return Ref().m_Program0; }
    s32 GetProgram1() const { return Ref().m_Program1; }
    ResHandle<ResBufferOwnerData> GetOwner() const { return Ref().m_Owner.Handle(); }
    ResHandle<ResBufferPartData> GetPart(s32 i) const { return Ref().m_Parts.Handle().m_Data[i].Handle(); }
};

// the owner when it carries its type bits, else null
inline ResBufferOwnerData *BufferOwnerOrNull(ResBufferOwnerData *data) {
    if (data != 0 && !ut::CheckFlag<u32>(data->m_TypeInfo, 0x80000002U)) {
        data = 0;
    }
    return data;
}

} }

#endif
