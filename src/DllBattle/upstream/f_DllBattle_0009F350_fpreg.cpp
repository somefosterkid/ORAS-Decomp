//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0009F350.cpp
#include "DllBattle/upstream/f_DllBattle_0009F350.h"

extern "C" {
void* f_DllBattle_00000190();
void* f_DllBattle_00000200(void*);
void* f_DllBattle_00000208(void*, u32);
bool f_DllBattle_00000900(void*, u32, u32);
void f_DllBattle_0009E9D8(Unk_DllBattle_RsMenu* me);
void f_DllBattle_0009EBF4(Unk_DllBattle_RsMenu* me);
}

static void Go(Unk_DllBattle_RsMenu* me, u8 state, u8 next) {
    switch (state) {
        case 0:
            f_DllBattle_00001608(me->buttons_FC);
            break;
        case 1:
        case 2:
            f_DllBattle_00001610(me->buttons_FC);
            break;
    }
    me->state_104 = state;
    me->next_105 = next;
}

static bool Playing(Unk_DllBattle_RsMenu* me) {
    return me->at_106 < 0x87 && !f_DllBattle_00001D70(me->texts, me->layout_F4, me->at_106);
}

static void Step(Unk_DllBattle_RsMenu* me) {
    if (Playing(me)) {
        return;
    }
    f_DllBattle_000016E0(me->texts, me->layout_F4, me->at_106);
    Go(me, me->next_105, 3);
}

static void Run(Unk_DllBattle_RsMenu* me) {
    switch (me->state_104) {
        case 0:
            f_DllBattle_0009EBF4(me);
            break;
        case 1:
            Step(me);
            break;
    }
}
//! DllBattle:0x0009F350 f_DllBattle_0009F350
extern "C" void f_DllBattle_0009F350(Unk_DllBattle_RsMenu* me) {
    if (me->rotate_D9 != 0 && !f_DllBattle_00000900(f_DllBattle_00000208(f_DllBattle_00000200(f_DllBattle_00000190()), 1), 0x100, 0)) {
        f_DllBattle_000015F0(me->buttons_FC, 8, 0);
    } else {
        f_DllBattle_00001600(me->buttons_FC, 8, 0);
    }
    f_DllBattle_0009E9D8(me);
    f_DllBattle_00001B90(me->buttons_FC);
    Run(me);
    if (me->state_104 == 2) {
        if (me->kind_E3 == 8) {
            f_DllBattle_000003A8(0, 0, 0);
        }
        me->done = true;
    }
}
