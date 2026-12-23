// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePanelHp.cpp
#include "DllBattle/BtlPanels.h"
#include "DllBattle/upstream/BattlePanelHp.h"

// Panels that show a pokemon with its HP bar.
// The helpers are plain static functions: with `inline` the compiler expands them in another way, and the
// arguments are not kept as in the game.

extern "C" {
extern const Btl_PanelRow data_DllBattle_000DAAE0[];
extern const Btl_PanelRow data_DllBattle_000DAC24[];
extern const Unk_DllBattle_Names data_DllBattle_000DB1C0;
extern Unk_DllBattle_Strings data_DllBattle_00104BC8;
}

static void ShowBar(Btl_PanelE8* panel, u32 bar, bool on) {
    f_DllBattle_000016E8(&panel->unk_4, panel->unk_E8, bar, 1, on);
}

static void ShowBar(Btl_PanelEC* panel, u32 bar, bool on) {
    f_DllBattle_000016E8(&panel->unk_4, panel->unk_EC, bar, 1, on);
}

static u32 HpRatio(Unk_DllBattle_PokeParam* user) {
    u32 max = f_DllBattle_0007A934(user, 0xE);
    return f_DllBattle_000009F8(f_DllBattle_0007A934(user, 0xD), max, 100);
}

//! DllBattle:0x00057768 f_DllBattle_00057768
extern "C" void f_DllBattle_00057768(Btl_PanelEC* panel, u32 index, Unk_DllBattle_PokeParam* user) {
    f_DllBattle_000015F8(&panel->unk_4, panel->unk_EC, data_DllBattle_000DAC24[index].unk_0);
    void* data = user->GetCore();
    const Btl_PanelRow* row = &data_DllBattle_000DAC24[index];
    f_DllBattle_000583B8(panel, index, panel->unk_EC, row->unk_4, data);
    {
        void* item = f_DllBattle_00001020(panel->unk_EC, row->unk_8);
        Btl_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->unk_2C), 2);
        f_DllBattle_00064AAC(item, 0, &icon);
        if (user->GetM12() == 0) {
            f_DllBattle_000015E8(&panel->unk_4, panel->unk_EC, row->unk_8);
        } else {
            f_DllBattle_000015F8(&panel->unk_4, panel->unk_EC, row->unk_8);
        }
    }
    f_DllBattle_0005811C(panel, panel->unk_EC, row->unk_14, row->unk_18, f_DllBattle_00000828(user->GetCore(), 2));
    {
        u32 ratio = HpRatio(user);
        u8 bar = row->unk_C;
        ShowBar(panel, bar, true);
        f_DllBattle_00001700(&panel->unk_4, panel->unk_EC, bar, 0);
        f_DllBattle_000016F8(&panel->unk_4, panel->unk_EC, bar, ratio);
    }
    if (f_DllBattle_00063DCC(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_EC, row->unk_10);
        f_DllBattle_00058278(panel, panel->unk_EC, row->unk_10);
    } else if (f_DllBattle_0007399C(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_EC, row->unk_10);
        f_DllBattle_00058200(panel, panel->unk_EC, row->unk_10, f_DllBattle_0007399C(user));
    } else {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_EC, row->unk_10);
    }
}

//! DllBattle:0x0005795C f_DllBattle_0005795C
extern "C" void f_DllBattle_0005795C(Btl_PanelE8* panel, u32 index, Unk_DllBattle_PokeParam* user) {
    f_DllBattle_000015F8(&panel->unk_4, panel->unk_E8, data_DllBattle_000DAAE0[index].unk_0);
    void* data = user->GetCore();
    const Btl_PanelRow* row = &data_DllBattle_000DAAE0[index];
    f_DllBattle_000583B8(panel, index, panel->unk_E8, row->unk_4, data);
    {
        void* item = f_DllBattle_00001020(panel->unk_E8, row->unk_8);
        Btl_String icon;
        f_DllBattle_00001668(&icon, f_DllBattle_00000508(panel->unk_1C, panel->unk_2C), 2);
        f_DllBattle_00064AAC(item, 0, &icon);
        if (user->GetM12() == 0) {
            f_DllBattle_000015E8(&panel->unk_4, panel->unk_E8, row->unk_8);
        } else {
            f_DllBattle_000015F8(&panel->unk_4, panel->unk_E8, row->unk_8);
        }
    }
    f_DllBattle_0005811C(panel, panel->unk_E8, row->unk_14, row->unk_18, f_DllBattle_00000828(user->GetCore(), 2));
    {
        u32 ratio = HpRatio(user);
        u8 bar = row->unk_C;
        ShowBar(panel, bar, true);
        f_DllBattle_00001700(&panel->unk_4, panel->unk_E8, bar, 0);
        f_DllBattle_000016F8(&panel->unk_4, panel->unk_E8, bar, ratio);
    }
    if (f_DllBattle_00063DCC(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E8, row->unk_10);
        f_DllBattle_00058278(panel, panel->unk_E8, row->unk_10);
    } else if (f_DllBattle_0007399C(user) != 0) {
        f_DllBattle_000015F8(&panel->unk_4, panel->unk_E8, row->unk_10);
        f_DllBattle_00058200(panel, panel->unk_E8, row->unk_10, f_DllBattle_0007399C(user));
    } else {
        f_DllBattle_000015E8(&panel->unk_4, panel->unk_E8, row->unk_10);
    }
}
