// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0002CC18.cpp
#include "DllBattle/upstream/f_DllBattle_0002CC18.h"
//! DllBattle:0x0002CC18 f_DllBattle_0002CC18
extern "C" void f_DllBattle_0002CC18(Unk_DllBattle_PokeModel* model) {
    s32 kind = model->kind;
    Unk_DllBattle_PokeTail_f_DllBattle_0002CC18* t = &model->tail;  // needed for the match
    if (kind != 0 && t->state == 1 && t->flagA == 0 && t->flagB == 0) {
        f_DllBattle_00000AE0(model->tail.body, 1, 1);
    } else {
        f_DllBattle_00000AE0(model->tail.body, 0, t->value);
    }
    if (kind != 0 && t->state == 1 && t->flagA == 1 && t->flagB == 0) {
        model->tail.helper->SetShown(1);
    } else {
        model->tail.helper->SetShown(0);
    }
}
