// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0000CD58.cpp
#include "DllBattle/upstream/f_DllBattle_0000CD58.h"

extern "C" {
bool f_DllBattle_00076270(u32 value, const u16* list, u32 count);
extern const u16 data_DllBattle_000DC636[];
bool f_DllBattle_000789E8(Unk_View*);
void f_DllBattle_00078A54(Unk_View*, u32, u32);
}
//! DllBattle:0x0000CD58 f_DllBattle_0000CD58
extern "C" bool f_DllBattle_0000CD58(Unk_Commander* me, u32* step, const u32* args) {
    const u32* values = args;  // needed for the match
    u32 pokemon = f_DllBattle_00078E88(me->rule, static_cast<u8>(args[0]));
    if (*step == 0) {
        if (me->Skips()) {
            return true;
        }
        if (!me->rule->shows && f_DllBattle_00076270(static_cast<u16>(values[1]), data_DllBattle_000DC636, 0x18)) {
            return true;
        }
        f_DllBattle_00078A54(me->view, pokemon, static_cast<u16>(values[1]));
        (*step)++;
    } else if (f_DllBattle_000789E8(me->view)) {
        return true;
    }
    return false;
}
