//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00044B08.cpp
// file: src/main/unsorted/f_DllBattle_00044B08__DllBattle_0x00044B08.cpp
#include "DllBattle/upstream/BattleView.h"

// What the player sees of a battle: small steps (names are guesses).

static void Clear(Unk_View* view, const u8& none) {
    u8* targets = view->targets;
    f_DllBattle_0007611C(targets, none);
    view->user = none;
    view->target = none;
    view->mirrored = 0;
}

//! DllBattle:0x00044B08 f_DllBattle_00044B08
extern "C" void f_DllBattle_00044B08(Unk_View* view, u32 pokemon) {
    data_DllBattle_00109364.Set(0x119F);
    u8 none = 0xFF;
    Clear(view, none);
    view->user = view->PositionOf(pokemon);
    view->state = 0;
}
