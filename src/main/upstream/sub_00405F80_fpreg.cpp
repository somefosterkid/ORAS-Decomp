//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00405F80.cpp
// file: src/main/unsorted/sub_00405F80__0x00405F80.cpp
// The same shape as 0x00405DF0 with other constants or offsets; type and field names are guesses.
#include "types.h"
#include "Unk_SaveBlock.h"
#include "main/upstream/sub_00405F80_classes.h"

//! 0x00405F80 sub_00405F80
extern "C" void sub_00405ED4();
extern "C" Unk_Work_sub_00405F80* sub_003D05E4(Unk_Proc_sub_00405F80* proc, u32 a, u32 size, void (*start)(), u32 b);
static void Fill(Unk_Work_sub_00405F80* work, Unk_Save_sub_00405F80* save, u32 kind, u32 mode) {
    work->m_0 = save->data->m_3550;
    work->m_4 = save->data->m_2F798;
    work->m_8 = save->data->m_3994;
    work->m_C = save->place;
    work->m_10 = save->data->m_129A0;
    work->m_14 = save->data->m_2D4;
    work->m_18 = save->data->m_E80;
    work->m_1C = save->extra;
    work->m_20 = save->data->m_3418;
    work->kind = kind;
    work->m_28 = 0;
    work->mode = mode;
    work->m_2C = 0;
}

extern "C" void sub_00405F80(Unk_Proc_sub_00405F80* proc, Unk_Save_sub_00405F80* save, void* heap, u32 id, u32 first, u32 second) {
    Unk_Work_sub_00405F80* work = sub_003D05E4(proc, 0x11, 0x34, sub_00405ED4, 0);
    Fill(work, save, 4, 3);
    proc->id = id;
    proc->first = first;
    proc->second = second;
    proc->step = 0;
    proc->heap = heap;
    proc->heap2 = heap;
}

