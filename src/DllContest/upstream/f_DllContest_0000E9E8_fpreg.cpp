//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllContest/unsorted/f_DllContest_0000E9E8.cpp
#include "DllContest/upstream/f_DllContest_0000E9E8.h"
#include "DllContest/upstream/f_DllContest_0000E9E8_classes.h"

//! DllContest:0x0000E9E8 f_DllContest_0000E9E8
extern "C" void f_DllContest_0000E9E8(Unk_Viewer* me) {
    for (s32 i = 0; i < me->count; i++) {
        Vec3_f_DllContest_0000E9E8 at;
        s32 angle;
        me->GetPlace(i, &at, &angle);
        me->models[i]->SetPlace(&at);
        me->models[i]->SetTurn(0.0f, 0.0f, 0.0f);
        me->models[i]->SetAngle(angle);
        if (me->shadows[i] != 0) {
            at.y = -1.0f;
            me->shadows[i]->SetPlace(&at);
            me->shadows[i]->SetAngle(angle + 180);
        }
    }
}

