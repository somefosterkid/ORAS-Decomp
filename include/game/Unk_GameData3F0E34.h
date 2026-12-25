#ifndef INCLUDE_GAME_UNK_GAMEDATA3F0E34_H
#define INCLUDE_GAME_UNK_GAMEDATA3F0E34_H

// The global game data block, as far as its parts are used. Names are guesses; offsets are from the binary.
// Each member runs up to the next one known; only its start is meaningful.
#include "types.h"
#include "main/Unk_FieldRockData.h"
#include "game/Unk_GameLockedByte17788.h"

struct Unk_GameData3F0E34 {
    u8 m_00[8];
    u8 m_08[0x70 - 8];
    u32 m_70;
    u8 m_74[0x2D4 - 0x74];
    u8 m_2D4[0xEB0 - 0x2D4];
    u8 m_EB0[0x1044 - 0xEB0];
    u8 m_1044[0x3418 - 0x1044];
    u8 m_3418[0x129A0 - 0x3418];
    u8 m_129A0[0x13140 - 0x129A0];
    u8 m_13140[0x14F68 - 0x13140];
    u8 m_14F68[0x15400 - 0x14F68];
    Unk_FieldRockData m_15400;               // savedata::FieldRockData (RTTI, vtable 0x005E081C); index bound 0x54 at 0x0045C1FC
    u8 m_157F4[0x16AD0 - 0x157F4];
    u8 m_16AD0[0x16B1C - 0x16AD0];
    u8 m_16B1C[0x17788 - 0x16B1C];
    Unk_GameLockedByte17788 m_17788;
    u8 m_17A9C[0x19DDC - 0x17788 - sizeof(Unk_GameLockedByte17788)];
    u8 m_19DDC[0x1C8D4 - 0x19DDC];
    u8 m_1C8D4[0x20400 - 0x1C8D4];
    u8 m_20400[0x27ED8 - 0x20400];
    u8 m_27ED8[4];
};

// an object whose first word points at the game data
struct Unk_GameDataRef3F0E34_Zone {
    u8 unk_0[0x30];
    u8 m_30;  // +0x30: the kind of the area (DllUSAreaWaterSurface:000009C0)
};

struct Unk_GameDataRef3F0E34 {
    Unk_GameData3F0E34* m_gameData;
    u8 unk_4[0x10];
    void *m_14;  // +0x14: a list (DllUSPassage:00001D5C counts and reads its entries)
    u8 unk_18[0x14];
    Unk_GameDataRef3F0E34_Zone *m_2c;  // +0x2c
};

#endif
