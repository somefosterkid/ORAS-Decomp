//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleViewPages.cpp
#include "DllBattle/upstream/BattleView.h"

// What the player chooses on the lower screen: opening, asking and closing its pages (guesses).

static void ShowText(Unk_ViewData* data, u32 a, u32 b, u32 c) {
    f_DllBattle_0005D648(data->text, a, b, c, 0, 0);
}

//! DllBattle:0x0003F5A8 f_DllBattle_0003F5A8
extern "C" u32 f_DllBattle_0003F5A8(Unk_View* view, u32 a, u32 b, u32 c) {
    data_DllBattle_00109364.Set(0xB78);
    if (view->IsSkipping()) {
        return 1;
    }
    f_DllBattle_000A64D8(view->data->unk_8FC, static_cast<u16>(a), static_cast<s8>(b));
    ShowText(view->data, view->data->unk_8FC, 0, c);
    return 1;
}

static void OpenChoice(Unk_ViewData* data, u32 a, u32 c, u32 b) {
    f_DllBattle_0005BC68(data);
    data->unk_8 = 0;
    data->choice.unk_5 = 0;
    data->choice.unk_0 = a;
    data->choice.unk_4 = c;
    data->choice.unk_8 = 1;
    data->choice.unk_C = b;
    f_DllBattle_0004DE0C(data->unk_144, &data->choice);
    f_DllBattle_0004DCB4(data->unk_144);
}

//! DllBattle:0x0003F638 f_DllBattle_0003F638
extern "C" void f_DllBattle_0003F638(Unk_View* view, u32 a, u32 b, u32 c, u32 d) {
    data_DllBattle_00109364.Set(0xAD2);
    view->unk_76C = a;
    view->unk_770 = d;
    OpenChoice(view->data, a, c, b);
    f_DllBattle_0005CC30(view->data);
}

static void OpenMoves(Unk_ViewData* data, u32 index, u32 b) {
    data->unk_40 = index;
    data->unk_43[index] = 0;
    f_DllBattle_00037434(&data->select, index, b);
    data->select.unk_3F = 0;
}

//! DllBattle:0x00046E08 f_DllBattle_00046E08
extern "C" void f_DllBattle_00046E08(Unk_View* view, void* a, u8 index, u32 b, Unk_ViewAnswer* c) {
    data_DllBattle_00109364.Set(0x74B);
    view->state = 0;
    view->unk_760 = a;
    view->unk_764 = c;
    view->unk_262 = 0;
    OpenMoves(view->data, index, b);
    view->user = view->PositionOf(view->v95(index));
}

static void Free(Unk_ViewData* data) {
    if (data->small.unk_10 != 0) {
        delete data->small.unk_10;
        data->small.unk_10 = 0;
    }
}

//! DllBattle:0x0007A148 f_DllBattle_0007A148
extern "C" u32 f_DllBattle_0007A148(Unk_View* view, u8* result) {
    *result = 0;
    data_DllBattle_00109364.Set(0x153B);
    u32 answer = f_DllBattle_000AC7CC(view->data);
    if (answer != 0) {
        Free(view->data);
        switch (answer) {
            case 0x10:
                *result = 0;
                break;
            case 0x11:
                *result = 1;
                break;
        }
        return 1;
    }
    return answer;
}

