//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientViewCommands2.cpp
#include "DllBattle/upstream/BattleCommander.h"

// More of what a client shows, one step after the other (guesses).

static Unk_DllBattle_PokeParam* Get(Btl_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

static void Change(Unk_DllBattle_PokeParam* pokemon, u8 form) {
    f_DllBattle_00076C38(pokemon, 0);
    void* data = pokemon->m_0;
    f_DllBattle_00000478(data, form);
    f_DllBattle_0007A234(pokemon, data, 1, 1);
}

//! DllBattle:0x0000C128 f_DllBattle_0000C128
extern "C" bool f_DllBattle_0000C128(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            u32 shown = f_DllBattle_00078E88(me->rule, f_DllBattle_0007969C(me->rule, me->field, args[0]));
            Unk_DllBattle_PokeParam* pokemon = Get(me->field, args[0]);
            if (pokemon->m_c == 0x17E || pokemon->m_c == 0x17F) {
                Change(pokemon, args[1]);
            } else {
                f_DllBattle_000763F4(pokemon, static_cast<u8>(args[1]));
            }
            f_DllBattle_000414E8(me->view, shown);
            (*step)++;
            break;
        }
        case 1:
            if (f_DllBattle_0003F34C(me->view)) {
                (*step)++;
            }
            break;
        default:
            return true;
    }
    return false;
}

