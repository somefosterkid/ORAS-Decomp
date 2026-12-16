#ifndef INCLUDE_DLLFIELD_FIELDSLOTHOST_H
#define INCLUDE_DLLFIELD_FIELDSLOTHOST_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_001074DC.h"

// Names are guesses: only the offsets are the game's.
// Owner of 16 per-slot entries that are set up through the +0x2c object.
struct FieldSlotHostSpan {
    u32 m_0;
    u32 m_4;
    void* m_8;
};

struct FieldSlotHostBuf {
    u8 unk_0[8];
    FieldSlotHostSpan m_span;
};

struct FieldSlotHostRes;

// Per-slot object; only its deleting destructor is known.
struct FieldSlotObj {
    virtual ~FieldSlotObj();
};

struct FieldSlotHost {
    u8 m_0;
    u8 unk_1[3];
    u32 m_4;
    u32 m_8;
    void* m_c;
    u8 unk_10[0x18];
    u32 m_28;
    Unk_DllField_vtable_001074DC* m_2c;
    FieldSlotObj* m_30[16];
    u8 m_70[16];
    u8 unk_80[0x40];
    FieldSlotHostRes* m_c0;
    FieldSlotHostBuf* m_c4;
};

#endif
