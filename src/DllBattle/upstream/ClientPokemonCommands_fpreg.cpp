//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientPokemonCommands.cpp
#include "DllBattle/upstream/BattleCommander.h"

// What a client writes to its pokemon when the server says so (guesses).

static Unk_DllBattle_PokeParam* Get(Btl_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

static void SetWeight(Unk_DllBattle_PokeParam* pokemon, u16 weight) {
    if (weight == 0) {
        weight = 1;
    }
    pokemon->m_150 = weight;
}

//! DllBattle:0x00009DFC f_DllBattle_00009DFC
extern "C" bool f_DllBattle_00009DFC(Unk_Commander* me, u32* step, const u32* args) {
    Unk_DllBattle_PokeParam* pokemon = Get(me->field, args[0]);
    SetWeight(pokemon, args[1]);
    return true;
}

static void Spend(Unk_DllBattle_PokeParam* pokemon, u8 slot, u8 amount) {
    if (pokemon->m_116[slot].m_c == 0) {
        s32 left = pokemon->m_116[slot].m_own.m_2 - amount;
        if (left < 0) {
            left = 0;
        }
        pokemon->m_116[slot].m_own.m_2 = left;
        f_DllBattle_00000488(pokemon->m_0, slot, static_cast<u8>(left));
    }
}

//! DllBattle:0x0000C80C f_DllBattle_0000C80C
extern "C" bool f_DllBattle_0000C80C(Unk_Commander* me, u32* step, const u32* args) {
    u8 id = args[0];
    u8 slot = args[1];
    u8 amount = args[2];
    Spend(Get(me->field, id), slot, amount);
    return true;
}
