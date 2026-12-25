#ifndef HOIST_UNK_BATTLESLOTAREA_H
#define HOIST_UNK_BATTLESLOTAREA_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_000752C8.h"

struct Unk_BattleSlotEntry {
    u8 pad_00[0x1778];
    u32 m_1778;
    u8 m_177C;
    u8 pad_177D[3];
};

// DllBattle .bss+0x7AFC
struct Unk_BattleSlotArea {
    u8 pad_00[0x11];
    u8 m_11;
    u8 pad_12[0x33c - 0x12];
    union {
        Unk_DllBattle_000752C8_Msg m_33c;
        struct {
            u8 pad_33c[0x1ab0 - 0x33c];
            u16 m_1ab0;
        };
    };
    u8 pad_1ab4[0x1abc - 0x1ab4];
    Unk_BattleSlotEntry m_1ABC[4];
};

struct Unk_BattleKeyEntry {
    u8 m_00;
    u8 pad_01;
    u8 m_02;
};

#endif
