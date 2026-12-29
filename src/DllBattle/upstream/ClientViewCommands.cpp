// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientViewCommands.cpp
#include "DllBattle/upstream/BattleCommander.h"

// What a client shows of a pokemon, one step after the other (guesses).

// Always true. Several functions of the game have this body; which one the game calls here is a guess.
extern "C" u32 f_DllBattle_0000F9EC(Unk_View* view, u32 shown);

static void Mark(u8 id) {
    if (id < 0x18) {
        data_DllBattle_00007B12[id] = 1;
    } else {
        f_DllBattle_000003A8(0, 0, 0);
    }
}

//! DllBattle:0x00007D70 f_DllBattle_00007D70
extern "C" bool f_DllBattle_00007D70(Unk_Commander* me, u32* step, const u32* args) {
    u8 place = f_DllBattle_0007969C(me->rule, me->field, args[0]);
    switch (*step) {
        case 0:
            if (me->Skips()) {
                return true;
            }
            f_DllBattle_000783BC(me->view, place, 1);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_00078254(me->view, place)) {
                Mark(args[0]);
                (*step)++;
            }
            break;
        default:
            return true;
    }
    return false;
}

