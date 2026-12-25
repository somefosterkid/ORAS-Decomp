#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_GAMEDATA_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_GAMEDATA_H

#include "types.h"

// the Pokedex block inside the game data
struct Unk_DllSangoZukan_Save {
    u8 unk_0;
};

// the game data block Data58 points at
struct Unk_DllSangoZukan_GameData {
    u8 unk_0[0x3418];
    u8 m_3418[0x13648 - 0x3418];
    Unk_DllSangoZukan_Save m_13648;
    u8 unk_13649[0x14f68 - 0x13649];
    u8 m_14f68[0x1c8d4 - 0x14f68];
    u8 m_1c8d4[4];
};

#endif
