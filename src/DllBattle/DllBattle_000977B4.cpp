//! DllBattle:0x000977B4 sub_DllBattle_000977B4
#include "types.h"
#include "DllBattle/BtlPanels.h"
#include "DllBattle/sub_DllBattle_000977B4.h"
#include "DllBattle/BtlRewardCalc.h"
#include "proto/sub_DllBattle_00000828.h"
#include "proto/sub_DllBattle_00063DCC.h"
#include "DllBattle/Btl_WazaView.h"
#include "DllBattle/sub_DllBattle_00001668.h"
#include "DllBattle/sub_DllBattle_0007A934.h"
#include "DllBattle/sub_DllBattle_000583B8.h"
#include "DllBattle/sub_DllBattle_00001618.h"
#include "DllBattle/sub_DllBattle_00000A00.h"
#include "DllBattle/sub_DllBattle_00001658.h"
#include "DllBattle/sub_DllBattle_00000A08.h"
#include "DllBattle/sub_DllBattle_00058344.h"
#include "DllBattle/sub_DllBattle_00001020.h"
#include "DllBattle/sub_DllBattle_00000508.h"
#include "DllBattle/sub_DllBattle_00064AAC.h"
#include "DllBattle/sub_DllBattle_000016B0.h"
#include "DllBattle/sub_DllBattle_0005811C.h"
#include "DllBattle/sub_DllBattle_000009F8.h"
#include "DllBattle/sub_DllBattle_00001700.h"
#include "DllBattle/sub_DllBattle_000016F8.h"
#include "DllBattle/sub_DllBattle_00058278.h"
#include "DllBattle/sub_DllBattle_00058200.h"

static __forceinline Unk_main_vtable_005DE89C *Core(Unk_DllBattle_PokeParam *pp)
{
    return (Unk_main_vtable_005DE89C *)pp->GetCore();
}

static __forceinline void ShowBar(Btl_PanelE0 *p, u32 bar, const u32 &a, const u32 &b)
{
    sub_DllBattle_000016E8(p->unk_4, p->unk_E0, bar, a, b);
}
static __forceinline s32 Call1(Unk_main_vtable_005DE89C * a0) { return sub_DllBattle_00000A08(a0); }
extern "C" void sub_DllBattle_000977B4(Btl_PanelE0 *p)
{
    sub_DllBattle_000583B8(p, 0, p->unk_E0, 8, Core(p->unk_D4));
    void *text = sub_DllBattle_00001618(p->unk_4, 0);
    sub_DllBattle_00000A00(Core(p->unk_D4), text);
    sub_DllBattle_00001658(p->unk_4, p->unk_E0, 0xC, text);
    Unk_DllBattle_PokeParam *pp = p->unk_D4;
    s32 level = Call1(Core(pp));
    s32 hidden = sub_DllBattle_00000828(Core(pp), 2);
    sub_DllBattle_00058344(p, p->unk_E0, 0x12, level, hidden);
    {
        nw::lyt::Material *box = sub_DllBattle_00001020(p->unk_E0, 0xA);
        Btl_String string;
        sub_DllBattle_00001668(&string, sub_DllBattle_00000508(p->unk_1C, p->unk_2C), 2);
        sub_DllBattle_00064AAC(box, 0, &string);
    }
    sub_DllBattle_000016B0(p->unk_4, p->unk_E0, 0xA, p->unk_D4->GetM12() ? 1 : 0);
    pp = p->unk_D4;
    sub_DllBattle_0005811C(p, p->unk_E0, 0x10, 0xE, sub_DllBattle_00000828(Core(pp), 2));
    u32 max = sub_DllBattle_0007A934(pp, 0xE);
    u32 value = sub_DllBattle_000009F8(sub_DllBattle_0007A934(pp, 0xD), max, 0x64);
    {
        int k0 = 5;
        int k1 = 1;
        int k2 = 1;
        ShowBar(p, k0, k1, k2);
    }
    sub_DllBattle_00001700(p->unk_4, p->unk_E0, 5, 0);
    sub_DllBattle_000016F8(p->unk_4, p->unk_E0, 5, value);
    pp = p->unk_D4;
    if (sub_DllBattle_00063DCC(pp)) {
        sub_DllBattle_000015F8(p->unk_4, p->unk_E0, 0x14);
        sub_DllBattle_00058278(p, p->unk_E0, 0x14);
    } else if (sub_DllBattle_0007399C(pp)) {
        sub_DllBattle_000015F8(p->unk_4, p->unk_E0, 0x14);
        sub_DllBattle_00058200(p, p->unk_E0, 0x14, sub_DllBattle_0007399C(pp));
    } else {
        sub_DllBattle_000015E8(p->unk_4, p->unk_E0, 0x14);
    }
}
