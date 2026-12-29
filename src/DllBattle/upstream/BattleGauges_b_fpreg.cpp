//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleGauges.cpp
#include "DllBattle/upstream/BattleCommander.h"
#include "DllBattle/upstream/BattleGauges.h"
#include "DllBattle/upstream/BattleScreen.h"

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

//! DllBattle:0x0002BAE4 f_DllBattle_0002BAE4
extern "C" void f_DllBattle_0002BAE4(Unk_DllBattle_Gauge* me) {
    f_DllBattle_0002B2E4(me);
    f_DllBattle_00063F7C(me->pokemon);
    void* own = me->pokemon->GetCore();
    me->v20(f_DllBattle_0007A934(me->pokemon, 0xD));
    u32 level = f_DllBattle_0007A934(me->pokemon, 0xF);
    f_DllBattle_00000A48(f_DllBattle_00000740(own), f_DllBattle_000009B8(own));
    s32 from = f_DllBattle_00000A50(static_cast<u8>(level));
    s32 to = f_DllBattle_00000A50(static_cast<u8>(level + 1));
    s32 all = f_DllBattle_0007A934(me->pokemon, 0x13);
    s32 have = all - from;
    s32 range = to - from;
    u32 part = all == 0 ? 0 : f_DllBattle_00000A58(have * 100, range);
    me->unk_54 = part;
    me->unk_58 = part;
    Size_BattleGauges v = me->bar->GetSize();
    v.x = me->unk_54 * 93 * 0.01f;
    me->bar->SetSize(v);
}
