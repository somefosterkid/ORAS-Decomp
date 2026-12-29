// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewPages.cpp
#include "DllBattle/upstream/BattleView.h"

// What the player chooses on the lower screen: opening, asking and closing its pages (guesses).

static void OpenPokemon(Unk_ViewData* data, u32 a, u32 b) {
    data->unk_280 = f_DllBattle_0007C71C(data->view->PartyOf(), a);
    data->unk_284 = b;
    data->unk_3C = 0;
}

//! DllBattle:0x00041AC0 f_DllBattle_00041AC0
extern "C" void f_DllBattle_00041AC0(Unk_View* view, u32 a, u32 b) {
    data_DllBattle_00109364.Set(0x1566);
    OpenPokemon(view->data, a, b);
}

static void OpenPair(Unk_ViewData* data, u32 a, u32 b) {
    f_DllBattle_0005BC68(data);
    data->unk_8 = 0;
    data->choice.unk_5 = 1;
    data->choice.unk_6 = a;
    data->choice.unk_7 = b;
    data->choice.unk_8 = 1;
    f_DllBattle_0004DE0C(data->unk_144, &data->choice);
}

//! DllBattle:0x00042714 f_DllBattle_00042714
extern "C" void f_DllBattle_00042714(Unk_View* view, u32 a, u32 b) {
    data_DllBattle_00109364.Set(0xAFE);
    view->unk_770 = 0;
    OpenPair(view->data, a, b);
}

