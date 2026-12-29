#ifndef INCLUDE_DLLBATTLE_UPSTREAM_OPPONENTABILITY_H
#define INCLUDE_DLLBATTLE_UPSTREAM_OPPONENTABILITY_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/OpponentAbility.cpp: the declarations of that file; names are guesses
#include "types.h"

// What the opponent takes for the ability of a pokemon, and an answer about a whole party
// (all names are guesses).

struct Unk_DllBattle_Pk_OpponentAbility;
struct Btl_Party_OpponentAbility;
struct Unk_DllBattle_Set2;
struct Unk_DllBattle_Ai;
struct Unk_DllBattle_Who_OpponentAbility;
struct Unk_DllBattle_Thinker_OpponentAbility;
struct Unk_DllBattle_Tab_OpponentAbility;

struct Unk_DllBattle_Pk_OpponentAbility {
    u8 unk_0[0x12];
    u16 item;
    u8 unk_14[0x54];
    u32 flags;
};

struct Btl_Party_OpponentAbility {
    Unk_DllBattle_Pk_OpponentAbility* Get(u8 i) const {
        return i < count ? list[i] : 0;
    }

    Unk_DllBattle_Pk_OpponentAbility* list[6];
    u8 count;
};

struct Unk_DllBattle_Set2 {
    u8 unk_0[0x290];
    void* unk;
};

struct Unk_DllBattle_Ai {
    u8 unk_0[0x40];
    Unk_DllBattle_Set2* set;
    u8 unk_44[0x74];
    Btl_Party_OpponentAbility* party;
    u8 count;
};

struct Unk_DllBattle_Who_OpponentAbility {
    u8 unk_0[0xC];
    u16 species;
    u8 unk_E[0xB];
    u8 slot;
    u8 unk_1A[0x139];
    u8 form;
};

struct Unk_DllBattle_Thinker_OpponentAbility {
    u8 unk_0[0x8];
    void* sides;
};

struct Unk_DllBattle_Tab_OpponentAbility {
    u8 b[4];
};

#endif
