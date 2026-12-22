// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePanelPokemon.cpp
#include "DllBattle/BtlPanels.h"

// Panels that show one pokemon: its picture, name, level, condition and held item.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

static void ShowNumbers(Btl_PanelE0* panel, void* data) {
    u32 first = f_DllBattle_000016A0(data);
    u32 second = f_DllBattle_000016A8(data);
    f_DllBattle_000582DC(panel, panel->unk_E0, 6, first);
    if (first == second) {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E0, 8);
    } else {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 8);
        f_DllBattle_000582DC(panel, panel->unk_E0, 8, second);
    }
}

static void ShowStatus(Btl_PanelE0* panel, Unk_DllBattle_PokeParam* user) {
    if (f_DllBattle_00063DCC(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0xA);
        f_DllBattle_00058278(panel, panel->unk_E0, 0xA);
    } else if (f_DllBattle_0007399C(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E0, 0xA);
        f_DllBattle_00058200(panel, panel->unk_E0, 0xA, f_DllBattle_0007399C(user));
    } else {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E0, 0xA);
    }
}

//! DllBattle:0x000A4D14 f_DllBattle_000A4D14
extern "C" void f_DllBattle_000A4D14(Btl_PanelE0* panel) {
    f_DllBattle_000583B8(panel, 0, panel->unk_E0, 0, panel->unk_D4->GetCore());
    {
        void* text = f_DllBattle_00001618(&panel->unk_4, 0);
        f_DllBattle_00000A00(panel->unk_D4->GetCore(), text);
        f_DllBattle_00001658(&panel->unk_4, panel->unk_E0, 2, text);
    }
    {
        const Unk_DllBattle_PokeParam* user = panel->unk_D4;
        void* data = user->GetCore();
        u32 level = f_DllBattle_00000A08(data);
        f_DllBattle_00058344(panel, panel->unk_E0, 4, level, f_DllBattle_00000828(user->GetCore(), 2));
    }
    ShowNumbers(panel, panel->unk_D4->GetCore());
    ShowStatus(panel, panel->unk_D4);
    {
        void* pane = f_DllBattle_00001020(panel->unk_E0, 0x18);
        Btl_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->unk_2C), 2);
        f_DllBattle_00064AAC(pane, 0, &icon);
    }
    f_DllBattle_000016B0(&panel->unk_4, panel->unk_E0, 0x18, panel->unk_D4->GetM12() != 0);
}
