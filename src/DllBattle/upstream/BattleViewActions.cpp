// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewActions.cpp
#include "DllBattle/upstream/BattleView.h"

// What the player sees of a turn: starting an effect and asking whether it is over (guesses).

//! DllBattle:0x00042778 f_DllBattle_00042778
extern "C" bool f_DllBattle_00042778(Unk_View* view) {
    data_DllBattle_00109364.Set(0xE62);
    bool done = true;
    for (s32 i = 0; i < 6; i++) {
        if (view->targets[i] != 0xFF) {
            if (!f_DllBattle_0003E708(view, view->targets[i], view->unk_6B8 - i * 10)) {
                done = false;
            }
        }
    }
    view->unk_6B8++;
    if (done) {
        f_DllBattle_0005E740(&view->data->message);
    }
    return done;
}

//! DllBattle:0x0007B0BC f_DllBattle_0007B0BC
extern "C" bool f_DllBattle_0007B0BC(Unk_View* view) {
    data_DllBattle_00109364.Set(0xBD3);
    switch (view->state) {
        case 0:
            if (view->unk_74B != 0) {
                return true;
            }
            f_DllBattle_0003BACC(view);
            view->state++;
            break;
        case 1:
            if (f_DllBattle_0003D5DC(view)) {
                f_DllBattle_0005E740(&view->data->message);
                return true;
            }
            break;
    }
    return false;
}
