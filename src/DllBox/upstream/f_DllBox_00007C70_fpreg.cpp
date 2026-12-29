//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_00007C70.cpp
// file: src/main/unsorted/f_DllBox_00007C70__DllBox_0x00007C70.cpp
#include "types.h"
#include "Vec3.h"
#include "DllBox/upstream/f_DllBox_00007C70.h"

// Steps of the box screen. All names are guesses.

extern "C" {
u32 f_DllBox_000001E0(void*);
u32 f_DllBox_00012334(Unk_DllBox_BoxData_f_DllBox_00007C70*, u32);
void f_DllBox_000122D0(Unk_DllBox_BoxTask_f_DllBox_00007C70*, u32, u32, u32);
void f_DllBox_000001B8(void*, u32, u32, u32);
bool f_DllBox_00000328(void*, u32, u32);
void f_DllBox_0001145C(Unk_DllBox_BoxView*, void*, u32, u32, u32, u32);
void f_DllBox_00011350(Unk_DllBox_BoxTask_f_DllBox_00007C70*, u32);
void f_DllBox_00011A14(Unk_DllBox_BoxView*, u32, void*, u32, u32);
}

//! DllBox:0x00007C70 f_DllBox_00007C70
extern "C" {
extern const u32 data_DllBox_000211EC[];
void f_DllBox_00010C3C(Unk_DllBox_BoxView*, const u32*, u32, void*);
void f_DllBox_000118B4(Unk_DllBox_BoxTask_f_DllBox_00007C70*, u32, u32);
}
static void ShowPanes(Unk_DllBox_BoxView* view, u32 on) {
    f_DllBox_000001B8(view->m_layout, 2, 0x10C, on);
    f_DllBox_000001B8(view->m_layout, 2, 0x10E, on);
}
static bool IsDone(Unk_DllBox_BoxView* view, u32 group, u32 pane) {
    return f_DllBox_00000328(view->m_layout, group, pane);
}
static void ShowKeys(Unk_DllBox_BoxTask_f_DllBox_00007C70* task) {
    Unk_DllBox_BoxWork_f_DllBox_00007C70* work = task->m_work;
    f_DllBox_00010C3C(work->m_view, data_DllBox_000211EC, 4, &task->unk_54);
    f_DllBox_00011A14(work->m_view, 9, &task->unk_54, 0, 0);
}
extern "C" u32 f_DllBox_00007C70(Unk_DllBox_BoxTask_f_DllBox_00007C70* task) {
    Unk_DllBox_BoxPart* part = &task->m_part;
    Unk_DllBox_BoxWork_f_DllBox_00007C70* work = task->m_work;
    if (!IsDone(work->m_view, 2, 0x7A)) {
        return 0x5F;
    }
    ShowKeys(task);
    f_DllBox_0001145C(work->m_view, &part->unk_24, 1, 1, 1, 1);
    u16 on = 0;
    ShowPanes(work->m_view, on);
    f_DllBox_00011350(task, 0);
    f_DllBox_000118B4(task, 0x2B, 1);
    Unk_DllBox_BoxData_f_DllBox_00007C70* data = work->m_data;
    f_DllBox_000122D0(task, 1, 0, f_DllBox_00012334(data, f_DllBox_000001E0(data->unk_1C)));
    part->m_kind = 0;
    return 0x60;
}
