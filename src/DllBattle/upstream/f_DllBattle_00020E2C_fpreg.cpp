//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00020E2C.cpp
// file: src/main/unsorted/f_DllBattle_00020E2C__DllBattle_0x00020E2C.cpp
#include "DllBattle/upstream/ServerStages.h"

// Commands and stages of a battle, and small reads of its pokemon (names are guesses).

extern "C" bool f_DllBattle_00076784(Btl_Rule* rule, u32 id);

static Btl_Party* PartyOf(Btl_Field* field, u32 side) {
    if (side >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
    }
    return &field->parties[side];
}

static u32 PartnerIn(Btl_Rule* rule, u32 side) {
    side = (side + 2) & 3;
    if (!f_DllBattle_00076784(rule, side)) {
        side = 4;
    }
    return side;
}

//! DllBattle:0x00020E2C f_DllBattle_00020E2C
extern "C" Btl_Party* f_DllBattle_00020E2C(Btl_MonCtx* flow, u8 pokemon) {
    u32 own = f_DllBattle_0007A770(pokemon);
    u32 side = PartnerIn(flow->rule, own);
    if (!f_DllBattle_00076784(flow->rule, side)) {
        return 0;
    }
    return PartyOf(flow->field, side);
}
