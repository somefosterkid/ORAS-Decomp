// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_000045A0.cpp
#include "Vec3.h"
#include "DllBox/upstream/f_DllBox_000045A0.h"

extern "C" {
void f_DllBox_00000390(Vec3* out, void* layout, u32, u32 pane);
void f_DllBox_00000398(void* layout, u32, u32 pane, const Vec3* position);
}
//! DllBox:0x000045A0 f_DllBox_000045A0
extern "C" {
void f_DllBox_0000F1F0(Unk_DllBox_BoxView_f_DllBox_000045A0*, void*, f32);
void f_DllBox_0000F140(Unk_DllBox_BoxView_f_DllBox_000045A0*, f32);
}
static void Add(Vec3* to, const Vec3* by) {
    to->x += by->x;
    to->y += by->y;
    to->z += by->z;
}
static bool Step(Unk_DllBox_BoxView_f_DllBox_000045A0* view) {
    if (view->m_step == 4) {
        return false;
    }
    Vec3 place;
    f_DllBox_00000390(&place, view->m_layout, 2, view->m_pane);
    Add(&place, &view->m_speed);
    f_DllBox_00000398(view->m_layout, 2, view->m_pane, &place);
    view->m_step++;
    return true;
}
static void Stop(Unk_DllBox_BoxView_f_DllBox_000045A0* view) {
    f_DllBox_00000398(view->m_layout, 2, view->m_pane, &view->m_end);
}
static void Begin(Unk_DllBox_BoxTask_f_DllBox_000045A0* task) {
    Unk_DllBox_BoxPart_f_DllBox_000045A0* part = &task->m_part;  // needed for the match
    Unk_DllBox_BoxWork_f_DllBox_000045A0* work = task->m_work;
    if (work->unk_550 == 1) {
        if (part->m_link->unk_24 == 3) {
            f_DllBox_0000F140(work->m_view, work->unk_54C);
        } else {
            f_DllBox_0000F1F0(work->m_view, work->m_body, work->unk_54C);
        }
    }
}
extern "C" u32 f_DllBox_000045A0(Unk_DllBox_BoxTask_f_DllBox_000045A0* task) {
    Unk_DllBox_BoxPart_f_DllBox_000045A0* part = &task->m_part;  // needed for the match
    if (!Step(task->m_work->m_view)) {
        Stop(task->m_work->m_view);
        return part->m_next;
    }
    Begin(task);
    return 0x53;
}
