//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_00000F98.cpp
#include "DllBag/upstream/f_DllBag_00000F98.h"

inline void* operator new(__typeof__(sizeof(0)) size, void* heap, u32 a2) throw() {
    return f_DllBag_00000180(size, heap, a2);
}
//! DllBag:0x00000F98 f_DllBag_00000F98
static void ShowItem(u8 color, u32* text, u32 item, bool on, Unk_DllBag_BagMenu_f_DllBag_00000F98* menu) {
    u32* shown = text;  // needed for the match
    f_DllBag_0000BF74(menu, on);
    f_DllBag_000001D0(menu->unk_8, 0, item, on);
    f_DllBag_000001D8(menu->unk_8, 2, 0x27, color, shown);
}

extern "C" void f_DllBag_00000F98(Unk_DllBag_BagTask_f_DllBag_00000F98* task) {
    Unk_DllBag_BagPart_f_DllBag_00000F98* part = &task->part;  // needed for the match
    Unk_DllBag_BagWork_f_DllBag_00000F98* work = task->unk_58;
    f_DllBag_0000C7B4(task);
    Unk_DllBag_BagPair_f_DllBag_00000F98 pair;
    pair.item = work->item;
    pair.kind = work->kind;
    f_DllBag_0000C178(work->unk_0, work->unk_10, &pair, &task->unk_5C, part->unk_30 != 0, 1);
    f_DllBag_0000BFC8(task, work->item);
    Unk_DllBag_BagText_f_DllBag_00000F98 text;
    f_DllBag_00002734(task, &text, f_DllBag_00002158(task, &text, work->item));
    ShowItem(0x23, &task->unk_5C, work->item, 1, work->unk_0);
    f_DllBag_0000BEFC(work->unk_0, 0);
    f_DllBag_000001E0(work->unk_0->unk_58, 0);
    f_DllBag_000001E8(work->unk_0->unk_8, 2, 3, 1);
}
