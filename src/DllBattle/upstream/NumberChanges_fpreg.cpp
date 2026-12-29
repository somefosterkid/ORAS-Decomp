//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/NumberChanges.cpp
#include "Vec3.h"
#include "DllBattle/upstream/NumberChanges.h"

// Numbers that change step by step (guesses).

extern "C" {
f32 f_DllBattle_00000C90(f32);
f32 f_DllBattle_00001F50(f32);
f32 f_DllBattle_00001F58(f32);
f32 f_DllBattle_00001F60(f32);
}

static const f32* Linear(Unk_DllBattle_Trans* me) {
    if (me->finished != 1) {
        s32 step = me->step + 1;
        s32 steps = me->steps;
        me->step = step;
        if (steps > step) {
            me->value = (me->end - me->start) * static_cast<f32>(step) / static_cast<f32>(steps) + me->start;
        } else {
            me->value = me->end;
            me->finished = 1;
        }
    }
    return &me->value;
}

//! DllBattle:0x000D070C f_DllBattle_000D070C
extern "C" const f32* f_DllBattle_000D070C(Unk_DllBattle_Trans* me) {
    f32 value = *Linear(me);
    me->unk_24 = me->unk_20 + f_DllBattle_00000C90(value * (256.0f / 360.0f)) * me->unk_1C;
    return &me->unk_24;
}
