#ifndef INCLUDE_DLLBATTLEPARTYSELECT_UPSTREAM_F_DLLBATTLEPARTYSELECT_00000C68_H
#define INCLUDE_DLLBATTLEPARTYSELECT_UPSTREAM_F_DLLBATTLEPARTYSELECT_00000C68_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattlePartySelect/unsorted/f_DllBattlePartySelect_00000C68.cpp: the declarations of that file; names are guesses
// file: src/main/unsorted/f_DllBattlePartySelect_00000C68__DllBattlePartySelect_0x00000C68.cpp
#include "types.h"

// One pokemon of the party on the page where the player picks who fights (all names are guesses).

struct Unk_DllBattlePartySelect_PartyRow {
    u32 root;
    u32 icon;
    u32 item;
    u32 name;
    u32 level;
    u32 gender;
};

struct Unk_DllBattlePartySelect_PartyPage {
    u8 unk_0[0x80];
    void* icons;
};

#endif
