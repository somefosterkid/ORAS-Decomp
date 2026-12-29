// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0007C058.cpp
#include "DllBattle/upstream/f_DllBattle_0007C058.h"

extern "C" {
void f_DllBattle_00000550(void* target, u32 a);
void f_DllBattle_0007C058(Unk_DllBattle_ViewData_f_DllBattle_0007C058* data);
}

//! DllBattle:0x0007C058 f_DllBattle_0007C058
extern "C" void f_DllBattle_0007C058(Unk_DllBattle_ViewData_f_DllBattle_0007C058* data) {
    Unk_DllBattle_TurnText_f_DllBattle_0007C058* text = &data->text;
    f_DllBattle_00000550(text->target, 0);
    text->shown = 0;
    Unk_DllBattle_ViewData_f_DllBattle_0007C058* all = text->view->data;
    if (!all->window->v92()) {
        all->pane->shown = true ? (all->pane->shown & 0xFE) | 1 : all->pane->shown & 0xFE;
    }
}
