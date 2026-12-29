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

static void Heal(Unk_DllBattle_PokeParam* pokemon, u16 amount) {
    pokemon->m_10 += amount;
    if (pokemon->m_10 > pokemon->m_e) {
        pokemon->m_10 = pokemon->m_e;
    }
}

//! DllBattle:0x00007AC0 f_DllBattle_00007AC0
extern "C" bool f_DllBattle_00007AC0(Unk_Commander* me, u32* step, const u32* args) {
    Unk_DllBattle_PokeParam* pokemon = Get(me->field, args[0]);
    Heal(pokemon, args[1]);
    return true;
}


