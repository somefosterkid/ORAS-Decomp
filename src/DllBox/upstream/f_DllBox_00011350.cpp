// from lovinitvernon/oras-decomp (CC0), src/DllBox/unsorted/f_DllBox_00011350.cpp
// file: src/main/unsorted/f_DllBox_00011350__DllBox_0x00011350.cpp
#include "types.h"
#include "Vec3.h"
#include "DllBox/upstream/f_DllBox_00011350.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

extern "C" {

void f_DllBox_00011350(Unk_DllBox_BoxTask_f_DllBox_00011350*, bool);
void f_DllBox_00000350(void* layout, u32 a1, u32 pane, u32 a3, u32 a4);

}

//! DllBox:0x00011350 f_DllBox_00011350
static void Show(Unk_DllBox_BoxView_f_DllBox_00011350* view, u32 group, u32 first, u32 offset, u32 kept, u32 on) {
    u32 part = group;  // needed for the match
    f_DllBox_00000350(view->m_layout, part, first + offset, on, kept);
}

extern "C" void f_DllBox_00011350(Unk_DllBox_BoxTask_f_DllBox_00011350* task, bool on) {
    Unk_DllBox_BoxState* state = &task->unk_4;  // needed for the match
    Unk_DllBox_BoxWork_f_DllBox_00011350* work = task->unk_50;
    u32 first;
    if (on) {
        first = 0x57;
    } else {
        first = 0x45;
    }
    switch (state->unk_0->unk_24) {
    case 0:
        Show(work->unk_0, 2, first, 0x11, 1, 1);
        Show(work->unk_0, 2, first, 0xE, 1, 1);
        Show(work->unk_0, 2, first, 0xF, 1, 1);
        Show(work->unk_0, 2, first, 0x10, 1, 1);
        break;
    case 1:
    case 2:
        break;
    case 3:
        Show(work->unk_0, 2, first, 0x11, 1, 1);
        Show(work->unk_0, 2, first, 0xE, 1, 1);
        Show(work->unk_0, 2, first, 0xF, 1, 1);
        break;
    case 4:
    case 5:
    case 6:
        break;
    }
}
