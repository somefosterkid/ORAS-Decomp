#ifndef INCLUDE_DLLBATTLE_UPSTREAM_BATTLEPOKEMONREADS_H
#define INCLUDE_DLLBATTLE_UPSTREAM_BATTLEPOKEMONREADS_H

// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePokemonReads.cpp: the declarations of that file; names are guesses
#include "DllBattle/upstream/BattleFlow.h"
#include "DllBattle/BtlPanels.h"

// What a pokemon in battle, its team and its moves are like (guesses).

struct Unk_DllBattle_Names_BattlePokemonReads {
    u32 unk_0;
    Btl_Field* field;
    void* unk_8;
};

extern "C" {
u32 f_DllBattle_000001A0(void* a, void* b, void* c);
extern Unk_DllBattle_Names_BattlePokemonReads data_DllBattle_0000F404;
u32 f_DllBattle_00000690(u32 a);
u32 f_DllBattle_000009B0(void* a);
}

static Unk_DllBattle_PokeParam* Get(Btl_Field* field, u8 pokemon) {
    if (pokemon >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[pokemon] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[pokemon];
}

struct Unk_DllBattle_Named {
    void* own;
    void* other;
    u8 unk_8[0x13];
    u8 unk_1B;
    void* Shown() {
        if (other != 0 && (unk_1B & 0x40) != 0) {
            return other;
        }
        return own;
    }
};


#endif
