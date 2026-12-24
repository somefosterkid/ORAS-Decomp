#ifndef DLLFIELD_UNK_DLLFIELD_TWINFORMS_H
#define DLLFIELD_UNK_DLLFIELD_TWINFORMS_H
#include "types.h"

// g6t2307: the 0x120-byte stack object of the "twinforms" natives (DllField 0x0004BF20, 0x0004DF8C): built
// by stub 0x22F8, destroyed by stub 0x2318. Offsets are the game's; names are guesses. The 32 entries follow
// from the object's size.
extern "C" void sub_DllField_00000330(u32 a, u32 b, u32 c);   // assertion failure

struct Unk_DllField_TwinEntry {
    u16 m_0;
    u16 m_2;
    u32 m_4;
};

struct Unk_DllField_TwinForms {
    u8 unk_0[0x11];
    u8 m_loaded11;
    u8 unk_12[0xa];
    s32 m_count1C;
    Unk_DllField_TwinEntry m_entry20[32];

    void CheckLoaded() const {
        if (m_loaded11 != 1) {
            sub_DllField_00000330(0, 0, 0);
        }
    }
    s32 GetCount() const {
        CheckLoaded();
        return m_count1C;
    }
    const Unk_DllField_TwinEntry *GetEntry(s32 i) const {
        CheckLoaded();
        if (i < m_count1C && m_entry20[i].m_0 != 0) {
            return &m_entry20[i];
        }
        return 0;
    }
};

#endif
