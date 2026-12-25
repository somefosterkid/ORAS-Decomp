#ifndef INCLUDE_MAIN_UNK_GAMEDATA_NAMEDDATA_H
#define INCLUDE_MAIN_UNK_GAMEDATA_NAMEDDATA_H
#include "types.h"
#include "main/Unk_NamedDataList.h"
#include "DllField/Unk_DllField_GameManager_000B06B4.h"

// what the game manager's +0x1c points at: the list of named data (0x0033C128 looks a player's picture up in it)
struct Unk_DllField_GameData_000B06B4 {
    u8 pad_0[0x1a8];
    Unk_NamedDataList *m_1a8;
};

#endif
