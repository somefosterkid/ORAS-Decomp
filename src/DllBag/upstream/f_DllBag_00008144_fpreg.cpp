//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_00008144.cpp
// file: src/main/unsorted/f_DllBag_00008144__DllBag_0x00008144.cpp
#include "types.h"
#include "DllBag/upstream/f_DllBag_00008144.h"

// The classes, their fields and their names are guesses: only the offsets are the game's.

struct Unk_BagLayout;

extern "C" {
void f_DllBag_0000C7B4(Unk_DllBag_BagTask_f_DllBag_00008144*);
void f_DllBag_0000C178(Unk_DllBag_BagMenu*, void*, const Unk_DllBag_BagPair*, u32*, bool, u32);
void f_DllBag_00009D10(Unk_DllBag_BagTask_f_DllBag_00008144*, u32);
u32 f_DllBag_0000F510(Unk_DllBag_BagTask_f_DllBag_00008144*, Unk_DllBag_BagText*, u32);
void f_DllBag_00002734(Unk_DllBag_BagTask_f_DllBag_00008144*, Unk_DllBag_BagText*, u32);
void f_DllBag_0000BF74(Unk_DllBag_BagMenu*, u32);
void f_DllBag_000001D0(Unk_BagLayout*, u32, u32, u32);
void f_DllBag_000001D8(Unk_BagLayout*, u32, u32, u32, u32*);
void f_DllBag_0000BEFC(Unk_DllBag_BagMenu*, u32);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_000001E8(Unk_BagLayout*, u32, u32, u32);
void* f_DllBag_00000180(u32 size, void* heap, u32 a2);
}

inline void* operator new(__typeof__(sizeof(0)) size, void* heap, u32 a2) throw() {
    return f_DllBag_00000180(size, heap, a2);
}

extern "C" void f_DllBag_00000598(void*, u32, void*);
extern "C" void f_DllBag_0000B43C(Unk_DllBag_BagTask_f_DllBag_00008144*, u32, u32);

//! DllBag:0x00008144 f_DllBag_00008144
static void ShowItem(u8 color, u32* text, u32 item, bool on, Unk_DllBag_BagMenu* menu) {
    u32* shown = text;  // needed for the match
    f_DllBag_0000BF74(menu, on);
    f_DllBag_000001D0(menu->unk_8, 0, item, on);
    f_DllBag_000001D8(menu->unk_8, 2, 0x27, color, shown);
}

static void ShowPicked(const Unk_DllBag_BagWork_f_DllBag_00008144* work, u32* text, u32 item, Unk_DllBag_BagMenu* menu) {
    f_DllBag_00000598(menu->unk_8, 1, work->unk_58);
    ShowItem(0x93, text, item, 1, menu);
}
extern "C" void f_DllBag_00008144(Unk_DllBag_BagTask_f_DllBag_00008144* task) {
    Unk_DllBag_BagPart_f_DllBag_00008144* part = &task->part;
    Unk_DllBag_BagWork_f_DllBag_00008144* work = task->unk_58;
    f_DllBag_0000C7B4(task);
    f_DllBag_0000B43C(task, part->unk_0->unk_1_0, 0);
    Unk_DllBag_BagPair pair;
    pair.item = work->item;
    pair.kind = work->kind;
    f_DllBag_0000C178(work->unk_0, work->unk_10, &pair, &task->unk_5C, part->unk_30 != 0, 1);
    f_DllBag_00009D10(task, work->item);
    {  // needed for the match
        Unk_DllBag_BagText text;
        f_DllBag_00002734(task, &text, f_DllBag_0000F510(task, &text, work->item));
    }
    ShowPicked(work, &task->unk_5C, work->item, work->unk_0);
    f_DllBag_0000BEFC(work->unk_0, 0);
    f_DllBag_000001E0(work->unk_0->unk_58, 0);
    f_DllBag_000001E8(work->unk_0->unk_8, 2, 3, 1);
}
