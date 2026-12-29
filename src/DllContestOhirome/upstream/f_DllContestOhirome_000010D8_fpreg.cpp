//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllContestOhirome/unsorted/f_DllContestOhirome_000010D8.cpp
#include "DllContestOhirome/upstream/f_DllContestOhirome_000010D8.h"
#include "DllContestOhirome/upstream/f_DllContestOhirome_000010D8_classes.h"

//! DllContestOhirome:0x000010D8 f_DllContestOhirome_000010D8
extern "C" void f_DllContestOhirome_000010D8(Unk_Viewer_f_DllContestOhirome_000010D8* me) {
    for (s32 i = 0; i < me->count; i++) {
        Vec3_f_DllContestOhirome_000010D8 at;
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

