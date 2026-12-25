//! DllBattle:0x00092D60 sub_DllBattle_00092D60
#include "types.h"
#include "DllBattle/BtlPanel92D60.h"

extern "C" void *sub_DllBattle_00000508(void *a, u32 b);
extern "C" u32 sub_DllBattle_00000828(Unk_main_vtable_005DE89C *core, s32 a);
extern "C" u32 sub_DllBattle_000009C0(Unk_main_vtable_005DE89C *core);
extern "C" void sub_DllBattle_00000A00(Unk_main_vtable_005DE89C *core, void *text);
extern "C" u32 sub_DllBattle_00000A08(Unk_main_vtable_005DE89C *core);
extern "C" void *sub_DllBattle_00001020(void *layout, u32 pane);
extern "C" void sub_DllBattle_000015E8(void *util, void *layout, u32 pane);
extern "C" void sub_DllBattle_000015F8(void *util, void *layout, u32 pane);
extern "C" void *sub_DllBattle_00001618(void *util, u32 index);
extern "C" void sub_DllBattle_00001630(void *util, void *layout, u32 pane, u32 value, u32 a);
extern "C" void sub_DllBattle_00001658(void *util, void *layout, u32 pane, void *text);
extern "C" void sub_DllBattle_00001668(Unk_DllBattle_PanelString92D60 *str, void *data, s32 a);
extern "C" u32 sub_DllBattle_000016A0(Unk_main_vtable_005DE89C *core);
extern "C" u32 sub_DllBattle_000016A8(Unk_main_vtable_005DE89C *core);
extern "C" void sub_DllBattle_000016B0(void *util, void *layout, u32 pane, u32 shown);
extern "C" void sub_DllBattle_00001D78(void *util, void *layout, u32 pane, u32 value);
extern "C" void sub_DllBattle_00001D80(void *util, void *layout, u32 pane, u32 value);
extern "C" void sub_DllBattle_00058200(Unk_DllBattle_Panel92D60 *panel, void *layout, u32 pane, u32 status);
extern "C" void sub_DllBattle_00058278(Unk_DllBattle_Panel92D60 *panel, void *layout, u32 pane);
extern "C" void sub_DllBattle_000582DC(Unk_DllBattle_Panel92D60 *panel, void *layout, u32 pane, u32 value);
extern "C" void sub_DllBattle_00058344(Unk_DllBattle_Panel92D60 *panel, void *layout, u32 pane, u32 level, u32 hidden);
extern "C" void sub_DllBattle_000583B8(Unk_DllBattle_Panel92D60 *panel, u32 index, void *layout, u32 pane, Unk_main_vtable_005DE89C *core);
extern "C" s32 sub_DllBattle_00063DCC(Unk_DllBattle_PokeParam *mon);
extern "C" void sub_DllBattle_00064AAC(void *pane, s32 a, Unk_DllBattle_PanelString92D60 *str);
extern "C" u32 sub_DllBattle_0007399C(Unk_DllBattle_PokeParam *mon);
extern "C" u32 sub_DllBattle_0007A934(Unk_DllBattle_PokeParam *mon, s32 a);
extern "C" void sub_DllBattle_00093038(Unk_DllBattle_Panel92D60 *panel);
extern "C" void sub_DllBattle_000931B0(Unk_DllBattle_Panel92D60 *panel);

static __forceinline u32 Call1(Unk_main_vtable_005DE89C * a0) { return sub_DllBattle_00000A08(a0); }
extern "C" void sub_DllBattle_00092D60(Unk_DllBattle_Panel92D60 *panel) {
    sub_DllBattle_000583B8(panel, 0, panel->unk_E0, 0x1C, panel->unk_D4->GetCore());
    {
        void *text = sub_DllBattle_00001618(panel->unk_4, 0);
        sub_DllBattle_00000A00(panel->unk_D4->GetCore(), text);
        sub_DllBattle_00001658(panel->unk_4, panel->unk_E0, 0x1E, text);
    }
    {
        {
            Unk_DllBattle_PokeParam *mon = panel->unk_D4;
            u32 level = Call1(mon->GetCore());
            sub_DllBattle_00058344(panel, panel->unk_E0, 0x20, level, sub_DllBattle_00000828(mon->GetCore(), 2));
        }
    }
    {
        Unk_main_vtable_005DE89C *core = panel->unk_D4->GetCore();
        u32 max;
        u32 now = sub_DllBattle_000016A0(core);
        max = sub_DllBattle_000016A8(core);
        sub_DllBattle_000582DC(panel, panel->unk_E0, 0x22, now);
        if (now == max) {
            sub_DllBattle_000015E8(panel->unk_4, panel->unk_E0, 0x24);
        } else {
            sub_DllBattle_000015F8(panel->unk_4, panel->unk_E0, 0x24);
            Unk_DllBattle_Panel92D60 * panel_in = panel;
            sub_DllBattle_000582DC(panel_in, panel_in->unk_E0, 0x24, max);
        }
    }
    {
        Unk_DllBattle_PokeParam *mon = panel->unk_D4;
        if (sub_DllBattle_00063DCC(mon)) {
            sub_DllBattle_000015F8(panel->unk_4, panel->unk_E0, 0x26);
            Unk_DllBattle_Panel92D60 * panel_in_2 = panel;
            sub_DllBattle_00058278(panel_in_2, panel_in_2->unk_E0, 0x26);
        } else if (sub_DllBattle_0007399C(mon)) {
            sub_DllBattle_000015F8(panel->unk_4, panel->unk_E0, 0x26);
            sub_DllBattle_00058200(panel, panel->unk_E0, 0x26, sub_DllBattle_0007399C(mon));
        } else {
            sub_DllBattle_000015E8(panel->unk_4, panel->unk_E0, 0x26);
        }
    }
    {
        void *pane = sub_DllBattle_00001020(panel->unk_E0, 0x42);
        Unk_DllBattle_PanelString92D60 str;
        sub_DllBattle_00001668(&str, sub_DllBattle_00000508(panel->unk_1C, panel->unk_2C), 2);
        sub_DllBattle_00064AAC(pane, 0, &str);
    }
    s32 item = panel->unk_D4->GetM12();
    sub_DllBattle_000016B0(panel->unk_4, panel->unk_E0, 0x42, item != 0);
    sub_DllBattle_00001630(panel->unk_4, panel->unk_E0, 0x32, item, panel->unk_C);
    u32 value = sub_DllBattle_000009C0(panel->unk_D4->GetCore());
    sub_DllBattle_00001D78(panel->unk_4, panel->unk_E0, 0x30, value);
    sub_DllBattle_00001D80(panel->unk_4, panel->unk_E0, 0x51, value);
    Unk_DllBattle_PokeParam *mon = panel->unk_D4;
    u32 first = sub_DllBattle_0007A934(mon, 0xF);
    sub_DllBattle_0007A934(mon, 0xE);
    sub_DllBattle_0007A934(mon, 0xD);
    panel->vf5(panel->unk_E0, 0x2A, first, 3, 1, 1);
    sub_DllBattle_00093038(panel);
    sub_DllBattle_000931B0(panel);
}
