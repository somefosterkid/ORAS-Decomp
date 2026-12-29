//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewActions.cpp
#include "DllBattle/upstream/BattleView.h"

// What the player sees of a turn: starting an effect and asking whether it is over (guesses).

static void Draw(Unk_ViewData* data) {
    for (s32 i = 0; i < 6; i++) {
        if (data->gauges[i] != 0) {
            data->gauges[i]->v7();
        }
    }
    f_DllBattle_0005E740(&data->message);
}

//! DllBattle:0x00044840 f_DllBattle_00044840
extern "C" bool f_DllBattle_00044840(Unk_View* view) {
    data_DllBattle_00109364.Set(0x15FB);
    switch (view->state) {
        case 0:
            if (f_DllBattle_0005E560(view)) {
                view->state = 1;
                f_DllBattle_0005E13C(view, 0);
                for (s32 i = 0; i < 6; i++) {
                    Unk_ViewModel* model = view->unk_154[static_cast<u8>(i)];
                    if (model != 0 && model->IsShown()) {
                        f_DllBattle_0005CB4C(model, 1.0f);
                        f_DllBattle_0005CA54(model);
                    }
                }
            }
            break;
        case 1: {
            for (s32 i = 0; i < view->count; i++) {
                Unk_ViewData* data = view->data;
                u8 at = i;
                Unk_ViewGauge* gauge = data->gauges[at];
                if (gauge != 0) {
                    gauge->v3(data->view->PokemonAt(at));
                }
            }
            f_DllBattle_0005E740(&view->data->message);
            Draw(view->data);
            f_DllBattle_0005CC30(view->data);
            f_DllBattle_00061A18(view, 0, 0);
            f_DllBattle_000011C8(0, 2);
            view->state = 2;
            break;
        }
        case 2:
            return f_DllBattle_00000230();
    }
    return false;
}

