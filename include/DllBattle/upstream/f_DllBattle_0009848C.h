#ifndef INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0009848C_H
#define INCLUDE_DLLBATTLE_UPSTREAM_F_DLLBATTLE_0009848C_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0009848C.cpp: the classes of that file; names are guesses
#include "DllBattle/upstream/BattleTypes.h"
#include "DllBattle/upstream/Menus.h"

struct Unk_DllBattle_WwPair {
    u32 a;
    u32 b;
};

struct Unk_DllBattle_WwList : Unk_Menu {
    Unk_DllBattle_WwPair asked_D4;
    u8 unk_DC[0x4];
    void* layout_E0;
    u8 unk_E4[0x4];
    void* buttons_E8;
    u8 unk_EC[0x8];
    Unk_DllBattle_PokeParam* pokemon_F4;
    u16 last_F8;
};

struct Unk_DllBattle_WwSlot {
    u8 slot;
    u8 unk_1[0x1f];
};

#endif
