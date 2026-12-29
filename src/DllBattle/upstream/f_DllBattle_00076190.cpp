// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00076190.cpp
// file: src/main/unsorted/f_DllBattle_00076190__DllBattle_0x00076190.cpp
#include "DllBattle/upstream/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

static void ForgetState(Unk_DllBattle_PokeParam* pokemon, u32 condition) {
    pokemon->m_conditions[condition].raw = 0;
}

static void Forget(Unk_DllBattle_PokeParam* pokemon, u32 condition) {
    ForgetState(pokemon, condition);
    pokemon->unk_B4[condition] = 0;
}

//! DllBattle:0x00076190 f_DllBattle_00076190
extern "C" void f_DllBattle_00076190(Unk_DllBattle_PokeParam* pokemon, u32 condition) {
    if (condition < 6) {
        for (u32 i = 1; i < 6; i++) {
            Forget(pokemon, i);
            u32 other = static_cast<u16>(i);
            if (other == 2) {
                Forget(pokemon, 9);
            }
        }
    } else {
        Forget(pokemon, condition);
    }
}
