#ifndef INCLUDE_GAME_UNK_GAMEDATA3F0E34_H
#define INCLUDE_GAME_UNK_GAMEDATA3F0E34_H

// The global game data block, as far as its parts are used. Names are guesses; offsets are from the binary.
// Each member runs up to the next one known; only its start is meaningful.
#include "types.h"
#include "main/EventWorkBlock.h"
#include "main/Unk_FieldRockData.h"
#include "game/Unk_GameLockedByte17788.h"
#include "Unk_main_vtable_005E079C.h"

#include "main/Unk_sub_main_003F0FB4_Arg0.h"
#include "main/Unk_sub_00467004_Arg0.h"
#include "main/Unk_sub_main_004EAE58_Arg0.h"

struct Unk_GameData3F0E34 {
    u8 m_00[8];
    u8 m_08[0x70 - 8];
    u32 m_70;
    u8 m_74[0x2D4 - 0x74];
    u8 m_2D4[0xEB0 - 0x2D4];
    union {
        u8 m_EB0[0xEF0 - 0xEB0];
        Unk_sub_main_003F0FB4_Arg0 m_EB0_clock;   // the saved time (0x003F0DE8, 0x003F10EC)
    };
    Unk_sub_00467004_Arg0 m_EF0;
    u8 m_afterEF0[0x1044 - 0xEF0 - sizeof(Unk_sub_00467004_Arg0)];
    u8 m_1044[0x12EC - 0x1044];
    Unk_main_vtable_005E079C m_12EC;          // the state buffer of the current area (its +0x8 is handed out per area id)
    u8 m_after12EC[0x3418 - 0x12EC - sizeof(Unk_main_vtable_005E079C)];
    u8 m_3418[0x129A0 - 0x3418];
    u8 m_129A0[0x13140 - 0x129A0];
    union {
        u8 m_13140[0x14F68 - 0x13140];
        EventWorkBlock m_13140Work;           // its head: the event work values and flags
    };
    u8 m_14F68[0x15400 - 0x14F68];
    Unk_FieldRockData m_15400;               // savedata::FieldRockData (RTTI, vtable 0x005E081C); index bound 0x54 at 0x0045C1FC
    u8 m_157F4[0x16AB8 - 0x157F4];
    Unk_sub_main_004EAE58_Arg0 m_16AB8;
    u8 m_after16AB8[0x16AD0 - 0x16AB8 - sizeof(Unk_sub_main_004EAE58_Arg0)];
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
