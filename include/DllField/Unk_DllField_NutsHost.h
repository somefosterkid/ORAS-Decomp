// The owner of the six nuts slots of DllField 0x00035774. Names are guesses; offsets are the game's.
#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_NUTSHOST_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_NUTSHOST_H

#include "types.h"
#include "DllField/Unk_DllField_vtable_00107B38.h"
#include "DllField/Unk_DllField_vtable_00107B48.h"

// the description handed to the effect model's set-up (slot 65)
struct Unk_DllField_NutsModelDesc {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};

struct Unk_DllField_NutsSlot {
    u8 m_0;  // state: 2 while loading, 1 free, 0 shown
    Unk_DllField_vtable_00107B38 *m_4;
    Unk_DllField_vtable_00107B48 *m_8;
    u16 m_c;  // index of the place (data_DllField_000F1458) and of its record

    void Reset() {
        m_0 = 2;
        m_4 = 0;
        m_8 = 0;
        m_c = 0x5a;
    }
};

// first argument after the two owners: only its pointer at +0x34 is read
struct Unk_DllField_NutsSource {
    u8 m_0[0x34];
    void *m_34;
};

// only the resource archive at +0x90 is read
struct Unk_DllField_NutsContext {
    u8 m_0[0x90];
    u8 *m_90;
};

struct Unk_DllField_NutsHost {
    // inlined at DllField 0x0009D7B4
    Unk_DllField_NutsHost() : m_0(0x218), m_64(0)
    {
        Unk_DllField_NutsSlot *slot = m_4;
        for (u32 i = 0; i < 6; i++, slot++) {
            slot->Reset();
        }
    }
    u16 m_0;  // map whose nuts are shown
    Unk_DllField_NutsSlot m_4[6];
    void *m_64;  // scene of the models
};

#endif
