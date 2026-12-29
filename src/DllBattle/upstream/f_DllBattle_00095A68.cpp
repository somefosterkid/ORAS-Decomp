// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_00095A68.cpp
// file: src/main/unsorted/f_DllBattle_00095A68__DllBattle_0x00095A68.cpp
#include "DllBattle/upstream/Menus.h"
#include "DllBattle/upstream/f_DllBattle_00095A68.h"
extern "C" const Unk_DllBattle_Place_f_DllBattle_00095A68 data_DllBattle_000D8E6C[];
static void SetState(Unk_DllBattle_ActionMenu* me, u8 bar, u8 state) {
    me->state_FC = state;
    me->bar_122 = bar;
}
static void Reset(Unk_DllBattle_ActionMenu* me) {
    if (me->again_123 != 0) {
        f_DllBattle_000016E0(me->texts, me->layout_110, 10);
        f_DllBattle_000016E8(me->texts, me->layout_110, 9, 1, 1);
        me->again_123 = 0;
    }
    me->done = false;
    SetState(me, 0x2D, 7);
}
static void Go(Unk_DllBattle_ActionMenu* me, u8 state, u8 next) {
    switch (state) {
        case 0:
            f_DllBattle_00001608(me->buttons_118);
            break;
        case 1:
        case 2:
            f_DllBattle_00001610(me->buttons_118);
            break;
    }
    me->next_120 = state;
    me->then_121 = next;
}

//! DllBattle:0x00095A68 f_DllBattle_00095A68
extern "C" void f_DllBattle_00095A68(Unk_DllBattle_ActionMenu* me) {
    Reset(me);
    u8 state = 0;
    Go(me, state, 3);
    u32 i = me->pokemon_DA;
    if (i >= 4) {
        f_DllBattle_000003A8(0, 0, 0);
        i = 0;
    }
    f_DllBattle_0005BB9C(1);
    f_DllBattle_000584D4(me->layout_110, data_DllBattle_000D8E6C[i].pane);
    f_DllBattle_00001708(me->cursor_11C, i);
}
