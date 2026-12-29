//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllDendouDemo/unsorted/f_DllDendouDemo_0000120C.cpp
#include "DllDendouDemo/upstream/f_DllDendouDemo_0000120C.h"
//! DllDendouDemo:0x0000120C f_DllDendouDemo_0000120C
static void MakeWork(Unk_DllDendouDemo_DemoScene* me) {
    me->unk_28 = new (me->unk_2C.unk_4) Unk_DllDendouDemo_DemoWork;
}

static void Start(Unk_DllDendouDemo_DemoScreen* screen, void* files, Unk_DllDendouDemo_DemoHeap* heap) {
    screen->unk_0 = f_DllDendouDemo_00000298(f_DllDendouDemo_00000290());
    f_DllDendouDemo_000002A0(screen->unk_0, heap->unk_10);
    f_DllDendouDemo_000002A8(heap->unk_C, heap->unk_10);
    f_DllDendouDemo_00002864(screen, heap, files);
    f_DllDendouDemo_00002974(screen, heap, files);
}

static u32 Count(Unk_DllDendouDemo_DemoScene* me) {
    return f_DllDendouDemo_000002B0(*me->unk_0);
}

static void* Member(Unk_DllDendouDemo_DemoScene* me, u32 i) {
    return f_DllDendouDemo_000002B8(*me->unk_0, i);
}

extern "C" void f_DllDendouDemo_0000120C(Unk_DllDendouDemo_DemoScene* me) {
    f_DllDendouDemo_00000280(&me->unk_2C, 0x1CD, 0x480000, 0x1CE, 0x1C00000);
    MakeWork(me);
    me->unk_28->unk_0 = new (me->unk_2C.unk_4) Unk_DllDendouDemo_DemoScreen;
    Start(me->unk_28->unk_0, me->unk_C, &me->unk_2C);
    Unk_DllDendouDemo_DemoWork* work = me->unk_28;
    for (u32 i = 0; i < Count(me); i++) {
        void* member = Member(me, i);
        if (!f_DllDendouDemo_000002C0(member, 2)) {
            work->unk_8[work->unk_20] = member;
            work->unk_20++;
        }
    }
    me->unk_28->unk_21 = 6 - me->unk_28->unk_20;
    me->unk_28->unk_22 = me->unk_28->unk_21;
    me->unk_28->unk_4 = new (me->unk_2C.unk_4) Unk_DllDendouDemo_DemoText(me->unk_8);
    me->unk_28->unk_5C = 0;
}
