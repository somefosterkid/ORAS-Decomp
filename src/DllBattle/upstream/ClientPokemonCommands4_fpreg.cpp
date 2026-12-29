//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ClientPokemonCommands4.cpp
#include "DllBattle/upstream/BattleCommander.h"

// Commands a client of a battle gets about a pokemon: a mark, and a new form or ability that is shown (guesses).

static Unk_DllBattle_PokeParam* Get(Btl_Field* field, u8 id) {
    if (id >= 0x18) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    if (field->pokemon[id] == 0) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return field->pokemon[id];
}

extern "C" {
bool f_DllBattle_00075E58(Unk_View* view, u32 at);
void f_DllBattle_00044B08(Unk_View* view, u32 at);
}

//! DllBattle:0x0000FC04 f_DllBattle_0000FC04
extern "C" bool f_DllBattle_0000FC04(Unk_Commander* me, u32* step, const u32* args) {
    u8 who = args[0];
    u32 at = f_DllBattle_0007969C(me->rule, me->field, who);
    switch (*step) {
        case 0:
            if (me->Skips()) {
                Unk_DllBattle_PokeParam* pk = Get(me->field, who);
                u8 say = args[1];
                pk->m_14e = say;
                return true;
            }
            f_DllBattle_000783BC(me->view, at, 0);
            *step += 1;
            break;
        case 1:
            if (f_DllBattle_00078254(me->view, at)) {
                Unk_DllBattle_PokeParam* pk = Get(me->field, who);
                u8 say = args[1];
                pk->m_14e = say;
                f_DllBattle_00044B08(me->view, at);
                *step += 1;
            }
            break;
        case 2:
            if (f_DllBattle_00075E58(me->view, at)) {
                if (who < 0x18) {
                    data_DllBattle_00007B12[who] = 1;
                } else {
                    f_DllBattle_000003A8(0, 0, 0);
                }
                *step += 1;
            }
            break;
        default:
            return true;
    }
    return false;
}
