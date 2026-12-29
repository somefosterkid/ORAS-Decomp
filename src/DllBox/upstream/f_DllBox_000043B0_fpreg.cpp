//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_000043B0.cpp
#include "Vec3.h"
#include "DllBox/upstream/f_DllBox_000043B0.h"

extern const Unk_DllBox_BoxPane data_DllBox_000208D0[3];

extern "C" {
u32 f_DllBox_000001E0(void*);

void f_DllBox_000001B8(void*, u32, u32, u32);
void f_DllBox_00012230(Unk_DllBox_BoxTask_f_DllBox_000043B0*, u32);
void f_DllBox_00012154(Unk_DllBox_BoxTask_f_DllBox_000043B0*, u32);
void f_DllBox_000120E0(Unk_DllBox_BoxTask_f_DllBox_000043B0*, u32);
void f_DllBox_0000F360(Unk_DllBox_BoxTask_f_DllBox_000043B0*, u32);
void f_DllBox_00011350(Unk_DllBox_BoxTask_f_DllBox_000043B0*, bool);
u32 f_DllBox_00012334(Unk_DllBox_BoxData_f_DllBox_000043B0*, u32);
void f_DllBox_000122D0(Unk_DllBox_BoxTask_f_DllBox_000043B0*, u32, u32, u32);
void f_DllBox_000177F0(Unk_DllBox_BoxTask_f_DllBox_000043B0*, s32, u32);


}
//! DllBox:0x000043B0 f_DllBox_000043B0
static void ShowTwo(Unk_DllBox_BoxView_f_DllBox_000043B0* view, bool on) {
    f_DllBox_000001B8(view->m_layout, 2, 0x10C, on);
    f_DllBox_000001B8(view->m_layout, 2, 0x10E, on);
}

extern "C" u32 f_DllBox_000043B0(Unk_DllBox_BoxTask_f_DllBox_000043B0* task) {
    Unk_DllBox_BoxState_f_DllBox_000043B0* state = &task->unk_4;
    Unk_DllBox_BoxWork_f_DllBox_000043B0* work = task->unk_50;
    Unk_DllBox_BoxView_f_DllBox_000043B0* view = work->unk_0;
    for (s32 i = 0; i < 3; i++) {
        f_DllBox_000001B8(view->m_layout, 2, data_DllBox_000208D0[i].id, 0);
    }
    f_DllBox_00012230(task, work->unk_526 ^ 1);
    f_DllBox_00012154(task, work->unk_526);
    f_DllBox_000120E0(task, work->unk_526);
    f_DllBox_0000F360(task, 0);
    ShowTwo(work->unk_0, 1);
    f_DllBox_00011350(task, 1);
    Unk_DllBox_BoxData_f_DllBox_000043B0* data = work->unk_4;
    f_DllBox_000122D0(task, 1, state->unk_1D, f_DllBox_00012334(data, f_DllBox_000001E0(data->unk_1C)));
    f_DllBox_000177F0(task, state->unk_20, f_DllBox_000001E0(work->unk_4->unk_1C));
    return state->unk_3C;
}
