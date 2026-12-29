//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/MenuAsk.cpp
#include "types.h"
#include "DllBattle/upstream/MenuAsk.h"
//! DllBattle:0x0007DA94 f_DllBattle_0007DA94
extern "C" void f_DllBattle_0007DA94(Unk_DllBattle_Ask* me) {
    me->buttons = new (me->room->heap) t_DllBattle_000017A0(me->room->heap, me->device, 3, 0x1A);
    for (s32 i = 0; i < 3; i++) {
        u32 page = f_DllBattle_00001B38(me->pages, 0);
        f_DllBattle_00001720(me->buttons, me->room->heap, i, page, data_DllBattle_000E0F80[i].pane, data_DllBattle_000E0F80[i].animC,
            data_DllBattle_000E0F80[i].animD, data_DllBattle_000E0F80[i].animE, data_DllBattle_000E0F80[i].animF, data_DllBattle_000E0F80[i].anim10, 0);
        f_DllBattle_000016D8(me->buttons, i, 0x60001);
    }
    me->keys = new (me->room->heap) t_DllBattle_00001718(&data_DllBattle_000E0FD4, 3, me->room->heap, 0, 1);
}
