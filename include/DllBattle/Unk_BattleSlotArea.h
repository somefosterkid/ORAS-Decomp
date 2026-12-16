#ifndef HOIST_UNK_BATTLESLOTAREA_H
#define HOIST_UNK_BATTLESLOTAREA_H

#include "types.h"

struct Unk_BattleSlotEntry {
    u8 pad_00[0x1778];
    u32 m_1778;
    u8 m_177C;
    u8 pad_177D[3];
};

// DllBattle .bss+0x7AFC
struct Unk_BattleSlotArea {
    u8 pad_00[0x1ABC];
    Unk_BattleSlotEntry m_1ABC[4];
};

struct Unk_BattleKeyEntry {
    u8 m_00;
    u8 pad_01;
    u8 m_02;
};

#endif
