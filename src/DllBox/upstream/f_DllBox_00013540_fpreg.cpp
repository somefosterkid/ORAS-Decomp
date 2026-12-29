//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_00013540.cpp
// file: src/main/unsorted/f_DllBox_00013540__DllBox_0x00013540.cpp
#include "types.h"
#include "Vec3.h"
#include "DllBox/upstream/f_DllBox_00013540.h"

// Steps of the box screen. All names are guesses.

extern "C" {
void f_DllBox_000001F8(u32, u32, u32);
void f_DllBox_00011A14(Unk_DllBox_BoxView_f_DllBox_00013540*, u32, void*, u32, u32);
void f_DllBox_000132B4(void*, void*, s32, u32);
}

//! DllBox:0x00013540 f_DllBox_00013540
extern "C" {
bool f_DllBox_00000190(void*, u32);
bool f_DllBox_00000188(void*, u32);
void f_DllBox_00010FFC(Unk_DllBox_BoxView_f_DllBox_00013540*, void*, u32, u32);
void f_DllBox_00011928(Unk_DllBox_BoxView_f_DllBox_00013540*, void*, void*, u32, u32, void*);
}
static bool IsLast(const Unk_DllBox_BoxTask_f_DllBox_00013540* task) {
    const Unk_DllBox_BoxPart_f_DllBox_00013540* part = &task->m_part;
    return part->m_at < 0x1E && static_cast<u16>(part->m_index) == 0xFF && f_DllBox_00000190(part->m_link->unk_8, 3);
}
static void ShowMember(Unk_DllBox_BoxTask_f_DllBox_00013540* task, s32 index, u32 at) {
    Unk_DllBox_BoxWork_f_DllBox_00013540* work = task->m_work;
    f_DllBox_000132B4(work->unk_504, work->m_member, index, at);
}
static u32 Leave(Unk_DllBox_BoxTask_f_DllBox_00013540* task, u32 next, u32 result) {
    task->m_part.m_next = next;
    return result;
}
extern "C" u32 f_DllBox_00013540(Unk_DllBox_BoxTask_f_DllBox_00013540* task) {
    Unk_DllBox_BoxPart_f_DllBox_00013540* part = &task->m_part;
    Unk_DllBox_BoxWork_f_DllBox_00013540* work = task->m_work;
    if (IsLast(task)) {
        f_DllBox_00011A14(work->m_view, 4, &task->unk_54, 0, 0);
    } else if (f_DllBox_00000188(work->m_member, 2)) {
        f_DllBox_00011A14(work->m_view, 5, &task->unk_54, 0, 0);
    } else {
        f_DllBox_000001F8(0, 0, 0);
    }
    f_DllBox_00010FFC(work->m_view, work->m_body, part->m_at, 0);
    ShowMember(task, part->m_index, part->m_at);
    f_DllBox_00011928(work->m_view, work->m_body, work->m_member, part->m_at, part->unk_34, part->unk_28);
    return Leave(task, part->m_link->unk_24 == 3 ? 0x2A : 8, 4);
}
