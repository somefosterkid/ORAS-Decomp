#ifndef UNK_RESOBJECTSLOT_00396368_H
#define UNK_RESOBJECTSLOT_00396368_H
#include "types.h"
#include "nw_gfx_ResPtr.h"

// The owner of one resource object, released by its kind (code.bin 0x00396368); names are guesses.
struct Unk_ResObject_00396368 {
    u32 m_TypeInfo;                  // +0x00: kind bits of nw::gfx resources
    u8 unk_04[0x18];
    s32 m_TargetOffset;              // +0x1c: self-relative, the object a 0x20000004 reference stands for
};

struct Unk_ResObjectRef_00396368 {
    Unk_ResObject_00396368 *m_Data;
};

struct Unk_ResObjectHandle_00396368 {
    Unk_ResObject_00396368 *m_Object;    // +0x00
    u32 m_Owned;                         // +0x04
    Unk_ResObjectHandle_00396368() : m_Object(0), m_Owned(0) {}
};

struct Unk_ResObjectSlot_00396368 {
    u8 unk_00[0x20];
    Unk_ResObjectHandle_00396368 m_Handle;    // +0x20
};

#endif
