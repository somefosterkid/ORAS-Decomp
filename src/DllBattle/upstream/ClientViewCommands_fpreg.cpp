//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientViewCommands.cpp
#include "DllBattle/upstream/BattleCommander.h"

// What a client shows of a pokemon, one step after the other (guesses).

// Always true. Several functions of the game have this body; which one the game calls here is a guess.
extern "C" u32 f_DllBattle_0000F9EC(Unk_View* view, u32 shown);

static Unk_DllBattle_PokeParam* Get(Btl_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

static u32 ShownOf(Unk_PlayRule* rule, Btl_Field* field, u8 id) {
    u8 place = f_DllBattle_0007969C(rule, field, id);
    if (place == 10) {
        return 0xFF;
    }
    return f_DllBattle_00078E88(rule, place);
}

//! DllBattle:0x00008378 f_DllBattle_00008378
extern "C" bool f_DllBattle_00008378(Unk_Commander* me, u32* step, const u32* args) {
    switch (*step) {
        case 0: {
            Unk_DllBattle_PokeParam* user = Get(me->field, args[0]);
            Unk_DllBattle_PokeParam* target = Get(me->field, args[1]);
            u32 first = ShownOf(me->rule, me->field, args[0]);
            u32 second = ShownOf(me->rule, me->field, args[1]);
            f_DllBattle_0002A6B0(user, target);
            f_DllBattle_0003BC90(me->view, first, second);
            (*step)++;
            break;
        }
        case 1:
            if (f_DllBattle_0003A460(me->view)) {
                return true;
            }
            break;
    }
    return false;
}

//! DllBattle:0x000084E4 f_DllBattle_000084E4
extern "C" bool f_DllBattle_000084E4(Unk_Commander* me, u32* step, const u32* args) {
    u8 id = args[0];
    Unk_DllBattle_PokeParam* pokemon = Get(me->field, id);
    u32 shown = ShownOf(me->rule, me->field, id);
    bool seen = shown != 0xFF && f_DllBattle_0000F9EC(me->view, shown);
    switch (*step) {
        case 0:
            if (!seen || f_DllBattle_00077DCC(reinterpret_cast<Btl_Rule*>(me->rule), pokemon) < 0x96 ||
                f_DllBattle_00077D8C(pokemon) == 0) {
                return true;
            }
            f_DllBattle_0003BD34(me->view, shown);
            (*step)++;
            break;
        case 1:
            if (f_DllBattle_0003A480(me->view, shown)) {
                (*step)++;
            }
            break;
        default:
            return true;
    }
    return false;
}
