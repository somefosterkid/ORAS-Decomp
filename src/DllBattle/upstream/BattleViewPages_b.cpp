// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewPages.cpp
#include "DllBattle/upstream/BattleView.h"

// What the player chooses on the lower screen: opening, asking and closing its pages (guesses).

static void OpenSelect(Unk_ViewData* data) {
    if (data->select.unk_44 == 0) {
        data->select.unk_44 = 1;
        f_DllBattle_0005C3DC(&data->select, data->select.unk_45);
        data->unk_8 = 1;
    }
}

//! DllBattle:0x0003C084 f_DllBattle_0003C084
extern "C" bool f_DllBattle_0003C084(Unk_View* view) {
    data_DllBattle_00109364.Set(0xA76);
    switch (view->step) {
        case 0:
            if (!f_DllBattle_000ABBAC(view->data, view->unk_770)) {
                return false;
            }
            f_DllBattle_00036604(&view->data->select.unk_4C);
            view->step++;
        case 1:
            if (f_DllBattle_0005C618(view->data)) {
                OpenSelect(view->data);
                view->step = 0;
                return true;
            }
            break;
    }
    return false;
}

static void ShowMoveIn(Unk_ViewSelect* select, u32 a, u32 move) {
    u32 args[2];
    if (select->pages[0] != 0) {
        select->pages[0]->SetShown(0);
    }
    if (select->pages[1] != 0) {
        select->pages[1]->SetShown(0);
    }
    f_DllBattle_000D2868(select, args, a, move);
    select->pages[2]->Open(args);
    select->pages[2]->Start();
    select->pages[2]->SetShown(1);
    select->pages[3] = select->pages[2];
    select->unk_37 = 3;
    select->unk_38 = a;
}

static void ShowMove(Unk_ViewData* data, u32 a, u32 move) {
    data->unk_38 = 0;
    ShowMoveIn(&data->select, a, move);
}

//! DllBattle:0x00046E9C f_DllBattle_00046E9C
extern "C" void f_DllBattle_00046E9C(Unk_View* view, u32 a, void* b, Unk_ViewAnswer* c) {
    data_DllBattle_00109364.Set(0x8F5);
    view->unk_760 = b;
    view->unk_764 = c;
    u16 move = c->rest;
    ShowMove(view->data, a, move);
}


