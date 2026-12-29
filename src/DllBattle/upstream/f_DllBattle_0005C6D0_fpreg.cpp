//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/f_DllBattle_0005C6D0.cpp
#include "DllBattle/upstream/f_DllBattle_0005C6D0.h"

extern "C" const Unk_DllBattle_Vec3_f_DllBattle_0005C6D0 data_DllBattle_00012510[][8];

static void Put(Unk_DllBattle_Vec3_f_DllBattle_0005C6D0* place, f32 x, f32 y, f32 z) {
    place->x = x;
    place->y = y;
    place->z = z;
}
//! DllBattle:0x0005C6D0 f_DllBattle_0005C6D0
extern "C" void f_DllBattle_0005C6D0(Unk_DllBattle_Placed* me, u32 at) {
    if (me->row < 0) {
        return;
    }
    const Unk_DllBattle_Vec3_f_DllBattle_0005C6D0* from;
    if (at == 1 && (me->kind == 1 || me->kind == 3)) {
        from = &data_DllBattle_00012510[me->row][2];
        Put(&me->place, from->x, from->y, from->z);
        me->turn = 0.0f;
        return;
    }
    from = &data_DllBattle_00012510[me->row][at];
    Put(&me->place, from->x, from->y, from->z);
    me->turn = 0.0f;
}
