//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewActions.cpp
#include "DllBattle/upstream/BattleView.h"

// What the player sees of a turn: starting an effect and asking whether it is over (guesses).

static bool Done(Unk_View* view) {
    data_DllBattle_00109364.Set(0x109D);
    if (f_DllBattle_0005D954(view, 0)) {
        f_DllBattle_00061A18(view, 0, 0);
        f_DllBattle_0005E740(&view->data->message);
        return true;
    }
    return false;
}

//! DllBattle:0x00045784 f_DllBattle_00045784
extern "C" bool f_DllBattle_00045784(Unk_View* view) {
    data_DllBattle_00109364.Set(0x1A50);
    switch (view->state) {
        case 0:
            if (!Done(view)) {
                break;
            }
        case 0x64:
            return true;
    }
    return false;
}

static void Tell(Unk_ViewData* data, u32 pokemon, u32 a) {
    Unk_ViewGauge* gauge = data->gauges[pokemon];
    if (gauge != 0) {
        f_DllBattle_00063DE8(gauge, a);
    }
}

static void Turn(Unk_ViewModel* model, u32 a) {
    if (model->unk_164 != 0) {
        f_DllBattle_00001248(model->unk_164, a);
    }
    model->unk_17E = a;
    f_DllBattle_00062E60(model);
}

//! DllBattle:0x00046D4C f_DllBattle_00046D4C
extern "C" void f_DllBattle_00046D4C(Unk_View* view, u32 a, u32 pokemon) {
    data_DllBattle_00109364.Set(0x17B1);
    Turn(view->models[pokemon], a);
    Tell(view->data, pokemon, a);
}

static void ShowGauge(Unk_ViewData* data, u8 pokemon, u32 shown) {
    if (data->gauges[pokemon] != 0) {
        data->gauges[pokemon]->v4(shown);
    }
}

//! DllBattle:0x00045900 f_DllBattle_00045900
extern "C" void f_DllBattle_00045900(Unk_View* view, u32 pokemon, u32 shown) {
    data_DllBattle_00109364.Set(0x17D1);
    f_DllBattle_0005D7B0(view->data, pokemon);
    ShowGauge(view->data, pokemon, shown);
}


