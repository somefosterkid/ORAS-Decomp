//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattlePages.cpp
#include "types.h"
#include "DllBattle/upstream/BattlePages.h"

static void Hide(Unk_DllBattle_Page* page) {
    if (page != 0) {
        page->Show(false);
    }
}
//! DllBattle:0x0004E2A0 f_DllBattle_0004E2A0
extern "C" void f_DllBattle_0004E2A0(Unk_DllBattle_Pages* me, const Unk_DllBattle_Setting* setting, void* heap, u32 a, u32 b, u32 c) {
    me->base.unk_8 = b;
    me->base.heap = heap;
    me->base.unk_4 = a;
    me->setting = *setting;
    if (me->first != 0) {
        f_DllBattle_000003A8(0, 0, 0);
        delete me->first;
        me->first = 0;
    }
    me->first = new (me->base.heap)
        t_DllBattle_00098C5C(me->base, me->unk_C, me->setting.unk_0, me->setting.unk_4, me->setting.unk_6);
    Hide(me->second);
    Hide(me->third);
    me->unk_1B = 0;
    me->now = me->first;
    me->now->Show(true);
    me->now->Start();
    me->unk_18 = 0;
    me->unk_19 = 8;
    me->unk_2C = c;
}
