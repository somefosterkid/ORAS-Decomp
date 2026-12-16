#ifndef INCLUDE_DLLFIELD_FIELDSLOTHOST_H
#define INCLUDE_DLLFIELD_FIELDSLOTHOST_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_001074DC.h"

// Names are guesses: only the offsets are the game's.
// Owner of 16 per-slot entries that are set up through the +0x2c object.
struct FieldSlotHost {
    u8 unk_0[0xc];
    void* m_c;
    u8 unk_10[0x1c];
    Unk_DllField_vtable_001074DC* m_2c;
    u32 m_30[16];
    u8 m_70[16];
};

#endif
