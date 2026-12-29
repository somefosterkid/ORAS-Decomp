//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleGauges.cpp
#include "DllBattle/upstream/BattleCommander.h"
#include "DllBattle/upstream/BattleScreen.h"
#include "DllBattle/upstream/BattleGauges.h"

extern "C" {
void f_DllBattle_000001A8(void*, void*, void*);
void f_DllBattle_00000240(u32, u32, s32, u32);
u32 f_DllBattle_00000740(void*);
void f_DllBattle_000009A0(void*, void*, s32);
u32 f_DllBattle_000009B8(void*);
void f_DllBattle_00000A30(void*, u32, u32, u32, u32, u32);
void f_DllBattle_00000A48(u32, u32);
s32 f_DllBattle_00000A50(u32);
void f_DllBattle_00000A60(u32, u32, s32);
void f_DllBattle_0002B174(Unk_DllBattle_Gauge*, u32, u32);
void f_DllBattle_0002B2E4(Unk_DllBattle_Gauge*);
void f_DllBattle_0002B968(Unk_DllBattle_Gauge*);
void f_DllBattle_00063F7C(Unk_DllBattle_PokeParam*);
}

static void Show(Unk_DllBattle_Pane* pane, bool shown) {
    pane->shown &= 0xFE;
    pane->shown |= shown;
}
//! DllBattle:0x0002B968 f_DllBattle_0002B968
extern "C" void f_DllBattle_0002B968(Unk_DllBattle_Gauge* me) {
    if (me->pokemon == 0) {
        return;
    }
    if (me->unk_44 != 0) {
        me->v1C();
        me->unk_44 = 0;
    }
    if (me->unk_34 != me->unk_35) {
        me->unk_34 = me->unk_35;
        if (me->unk_34 == 0) {
            Show(me->mark, true);
        }
        if (me->unk_34 == 1) {
            Show(me->mark, false);
        }
    }
    if (me->pokemon == 0) {
        return;
    }
    if (me->unk_50 != 0) {
        if (me->unk_48 > 0) {
            me->unk_48--;
        }
        s32 rest = me->unk_40 - me->unk_3C;
        f32 step = rest / static_cast<f32>(me->unk_48);
        me->unk_3C = me->unk_3C + step;
        f_DllBattle_0002B174(me, f_DllBattle_0007A934(me->pokemon, 0xE), me->unk_3C);
        me->v20(me->unk_3C);
        if (me->unk_48 <= 0) {
            me->unk_50 = 0;
            me->v1C();
        }
    }
    if (me->unk_50 == 0) {
        if (me->unk_4C > 0) {
            me->unk_4C--;
        }
    }
}

