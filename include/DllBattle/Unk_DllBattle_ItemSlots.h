#ifndef DLLBATTLE_UNK_DLLBATTLE_ITEMSLOTS_H
#define DLLBATTLE_UNK_DLLBATTLE_ITEMSLOTS_H

#include "types.h"

// Two 6-byte item slots and a flag (DllBattle 0x0002AFB0). The names are guesses; the layout is the game's.
struct Unk_DllBattle_ItemSlot {
    u16 m_item;   // +0
    u8 m_count;   // +2
    u8 m_max;     // +3
    u8 unk_4;
    u8 m_f0 : 1;  // +5: cleared together
    u8 m_f1 : 1;
    u8 m_f2 : 1;
    u8 m_f3 : 1;
    u8 m_f4 : 1;
    u8 m_f5 : 1;
    u8 m_f6 : 1;
    u8 m_f7 : 1;

    void ClearFlags() {
        m_f0 = 0; m_f1 = 0; m_f2 = 0; m_f3 = 0;
        m_f4 = 0; m_f5 = 0; m_f6 = 0; m_f7 = 0;
    }
};

struct Unk_DllBattle_ItemSlots {
    Unk_DllBattle_ItemSlot m_current;  // +0
    Unk_DllBattle_ItemSlot m_base;     // +6
    u8 m_changed;                      // +0xC
};

#endif
