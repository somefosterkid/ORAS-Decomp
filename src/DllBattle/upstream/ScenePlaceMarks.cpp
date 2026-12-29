// from lovinitvernon/oras-decomp (CC0), src/DllBattle/unsorted/ScenePlaceMarks.cpp
#include "types.h"
#include "Vec3.h"
#include "DllBattle/upstream/ScenePlaceMarks.h"
extern "C" {
extern Unk_DllBattle_Status data_DllBattle_00109364;
f32 f_DllBattle_00000640(Unk_DllBattle_Marks_ScenePlaceMarks*);
void f_DllBattle_000005A8(Unk_DllBattle_Watch_ScenePlaceMarks*);
void f_DllBattle_000005B0(Unk_DllBattle_Watch_ScenePlaceMarks*);
void f_DllBattle_000005C0(Unk_DllBattle_Watch_ScenePlaceMarks*);
void f_DllBattle_00000648(void*, const Vec3*);
void f_DllBattle_00000650(void*, const Vec3*, const u8*);
}

static u32 KindOf(const Unk_DllBattle_Marked* mark) {
    return mark->kind;
}
//! DllBattle:0x00014634 f_DllBattle_00014634
extern "C" void f_DllBattle_00014634(Unk_DllBattle_Rec* me) {
    if (me->on == 0 || !me->scene->v75()) {
        return;
    }
    Vec3Init at(0.0f, 0.0f, 0.0f);
    if (me->holder != 0 && me->holder->unk_40 != 0 && me->scene->v75() && KindOf(me->scene->v73()) != 0x25) {
        me->unk_28 = me->marks->unk_1C;
        me->unk_29 = me->marks->unk_1D;
        me->unk_2C = f_DllBattle_00000640(me->marks);
        if (me->unk_2C != data_DllBattle_00109364.unk_10) {
            data_DllBattle_00109364.unk_10 = me->unk_2C;
        }
    }
    Unk_DllBattle_Watch_ScenePlaceMarks watch;
    f_DllBattle_000005A8(&watch);
    f_DllBattle_000005B0(&watch);
    f_DllBattle_00000648(me->unk_8, &at);
    f_DllBattle_00000650(me->holder, &at, &me->unk_28);
    f_DllBattle_000005C0(&watch);
}
