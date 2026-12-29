//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_000147E4.cpp
#include "DllBox/upstream/f_DllBox_000147E4.h"
#include "DllBox/upstream/f_DllBox_000147E4_classes.h"

//! DllBox:0x000147E4 f_DllBox_000147E4
extern const Unk_BoxButton data_DllBox_000208D0[];
extern "C" u32 f_DllBox_0001DC14(Unk_DllBox_BoxData_f_DllBox_000147E4*);
extern "C" u32 f_DllBox_00003EDC(Unk_DllBox_BoxTask_f_DllBox_000147E4*);
extern "C" void f_DllBox_00000348(void* layout, u32 group, u32 pane, u32 a3);
extern "C" void f_DllBox_00000350(void* layout, u32 a1, u32 pane, u32 a3, u32 a4);
extern "C" void f_DllBox_0000FE38(Unk_DllBox_BoxTask_f_DllBox_000147E4*, s32);
extern "C" u32 f_DllBox_0000FDC0(Unk_DllBox_BoxTask_f_DllBox_000147E4*, u32, u32, u32, u32);
extern "C" void f_DllBox_0001145C(Unk_DllBox_BoxScene_f_DllBox_000147E4* scene, void* place, u32 a2, u32 a3, u32 a4, u32 a5);
extern "C" void f_DllBox_000122D0(Unk_DllBox_BoxTask_f_DllBox_000147E4*, u32, u32, u32);
extern "C" void f_DllBox_000001B8(void*, u32, u32, u32);
extern "C" u32 f_DllBox_00000360(void*);
extern "C" void f_DllBox_00000368(void*, u16*, u16*);
template <u32 pane>
static void Play(Unk_DllBox_BoxScene_f_DllBox_000147E4* scene) {
    f_DllBox_00000348(scene->layout, 2, pane, 0);
    f_DllBox_00000350(scene->layout, 2, pane, 1, 1);
}

static void Hide(Unk_DllBox_BoxScene_f_DllBox_000147E4* scene) {
    for (s32 i = 0; i < 3; i++) {
        f_DllBox_000001B8(scene->layout, 2, data_DllBox_000208D0[i].pane, 0);
    }
}

static void Find(Unk_DllBox_BoxData_f_DllBox_000147E4* data, u16* picked, u16* target) {
    if (f_DllBox_00000360(data->map) != 0 && picked != 0 && target != 0) {
        f_DllBox_00000368(data->map, picked, target);
    }
}

static u32 Turn(Unk_DllBox_BoxTask_f_DllBox_000147E4* task, Unk_DllBox_BoxState_f_DllBox_000147E4* state, s32 by) {
    u32 before = state->cursor;
    f_DllBox_0000FE38(task, by);
    return f_DllBox_0000FDC0(task, before, state->cursor, 0x26, 0);
}

extern "C" u32 f_DllBox_000147E4(Unk_DllBox_BoxTask_f_DllBox_000147E4* task) {
    Unk_DllBox_BoxState_f_DllBox_000147E4* state = &task->state;
    Unk_DllBox_BoxWork_f_DllBox_000147E4* work = task->work;
    switch (f_DllBox_0001DC14(work->data)) {
    case 1:
        work->unk_558 = 0;
        return 0x28;
    case 2:
        return f_DllBox_00003EDC(task);
    case 3:
        Play<0x75>(work->scene);
    case 4:
        return Turn(task, state, -1);
    case 5:
        Play<0x76>(work->scene);
    case 6:
        return Turn(task, state, 1);
    case 7:
        f_DllBox_0001145C(work->scene, state->place, 1, 1, 1, 1);
        f_DllBox_000122D0(task, 0, 0, -1);
        Hide(work->scene);
        Find(work->data, &work->picked, &work->target);
        work->unk_544 = 3;
        work->unk_548 = -1;
        work->unk_550 = 0;
        work->unk_534 = 0;
        work->unk_558 = 0;
        return 0x51;
    }
    return 0x26;
}

