// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00095DF8.cpp
#include "DllBattle/upstream/f_DllBattle_00095DF8.h"
static void Show(Unk_DllBattle_IcMenu* me) {
    bool none = me->client->v3C();
    Unk_DllBattle_IcPos pos = {0, 0};
    u32 item;
    if (none) {
        item = pos.x;
    } else {
        item = f_DllBattle_00001DA8(f_DllBattle_00000190()->data->items);
    }
    void* bag = me->Client()->v30();
    if (item != 0 && f_DllBattle_00001DB0(bag, item, me->heap)) {
        f_DllBattle_000015F0(me->buttons_E0, 4, 1);
        f_DllBattle_00001DB8(me->unk_CC, 0, item, f_DllBattle_00000518(me->layout_D8, 0x2A), pos);
        f_DllBattle_000015F8(me->texts, me->layout_D8, 0x2A);
    } else {
        f_DllBattle_00001600(me->buttons_E0, 4, 1);
        f_DllBattle_000015E8(me->texts, me->layout_D8, 0x2A);
    }
}
//! DllBattle:0x00095DF8 f_DllBattle_00095DF8
extern "C" void f_DllBattle_00095DF8(Unk_DllBattle_IcMenu* me, const Unk_DllBattle_IcIn* in) {
    me->in = *in;
    Show(me);
}
