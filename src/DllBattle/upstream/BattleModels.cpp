// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/BattleModels.cpp
#include "types.h"
#include "DllBattle/upstream/BattleModels.h"

extern "C" {
void f_DllBattle_00000A90(void*, void*, s32, s32);
void f_DllBattle_00000A98(void*, void*);
void f_DllBattle_00000AA0(void*, u32, u32);
void f_DllBattle_00000AC0(void*, void*);
void f_DllBattle_00000AD8(void*, f32);
void f_DllBattle_00000B48(void*, f32);
void f_DllBattle_00062D88(Unk_DllBattle_Model_BattleModels*, u32, u32);
void f_DllBattle_00062E60(Unk_DllBattle_Model_BattleModels*);
}
//! DllBattle:0x0002C4F8 f_DllBattle_0002C4F8
extern "C" void f_DllBattle_0002C4F8(Unk_DllBattle_Model_BattleModels* me) {
    if (me->unk_B4 != 0 && me->unk_1EC != 0) {
        f_DllBattle_00000A90(me->scene->unk_1EC, me->unk_1EC->unk_F4, 0, -1);
        me->unk_1EC->vD4();
    }
    if (me->v98() && me->unk_B4 != 0) {
        f_DllBattle_00000A98(me->scene->unk_1EC, me->unk_F4);
        me->unk_B4 = 0;
    }
}
