//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_00010CE0.cpp
#include "DllBag/upstream/f_DllBag_00010CE0.h"

extern "C" {
u32 f_DllBag_000004F8(void*);
void f_DllBag_0000A04C(Unk_DllBag_BagMenu_f_DllBag_00010CE0*, u32);
void f_DllBag_00000328(void*);
void f_DllBag_0000C990(Unk_DllBag_BagMenu_f_DllBag_00010CE0*, u32);
void f_DllBag_000001E0(void*, u32);
void f_DllBag_000001E8(Unk_BagLayout*, u32, u32, u32);
void f_DllBag_00000938(void*, u32);
u32 f_DllBag_00000538(void*);
void f_DllBag_00000548(Unk_BagLayout*, u32, u32, u32, u32, u32, u32, u32, u32);
void f_DllBag_00008E74(Unk_DllBag_BagMenu_f_DllBag_00010CE0*, u32, u16, u16, u32);
void f_DllBag_000003A8(void*, u32, u16, void*);
void f_DllBag_0000C104(Unk_DllBag_BagTask_f_DllBag_00010CE0*, u32);
void f_DllBag_0000CA88(Unk_DllBag_BagTask_f_DllBag_00010CE0*);
void f_DllBag_0000C0A0(Unk_DllBag_BagTask_f_DllBag_00010CE0*);
void f_DllBag_0000C178(Unk_DllBag_BagMenu_f_DllBag_00010CE0*, void*, const Unk_DllBag_BagPair_f_DllBag_00010CE0*, u32*, bool, u32);
void f_DllBag_00000268(u32, u32, s32, u32);
}

inline void t_DllBag_00000320::operator delete(void* memory) { f_DllBag_00000328(memory); }
//! DllBag:0x00010CE0 f_DllBag_00010CE0
static void CloseWindow(Unk_DllBag_BagTask_f_DllBag_00010CE0* task) {
    Unk_DllBag_BagWork_f_DllBag_00010CE0* work = task->unk_58;
    if (work->unk_28 != 0) {
        delete work->unk_28;
        work->unk_28 = 0;
    }
}

static inline u32 Wait(Unk_DllBag_BagWork_f_DllBag_00010CE0* work, bool on) {
    work->unk_2C = on;
    return 4;
}
static inline u32 Finish(Unk_DllBag_BagTask_f_DllBag_00010CE0* task, u32 next, bool on) {
    task->unk_44 = next;
    return Wait(task->unk_58, on);
}
extern "C" u32 f_DllBag_00010CE0(Unk_DllBag_BagTask_f_DllBag_00010CE0* task) {
    Unk_DllBag_BagPart_f_DllBag_00010CE0* part = &task->part;
    Unk_DllBag_BagWork_f_DllBag_00010CE0* work = task->unk_58;
    switch (f_DllBag_000004F8(work->unk_28)) {
    case 0:
        break;
    case 1:
        f_DllBag_0000A04C(work->unk_0, 0);
        CloseWindow(task);
        f_DllBag_0000C990(work->unk_0, 1);
        f_DllBag_000001E0(work->unk_0->unk_58, 1);
        f_DllBag_000001E8(work->unk_0->unk_8, 2, 3, 0);
        return 0x3F;
    default:
        return 0x45;
    }
    CloseWindow(task);
    u32 total = work->price * work->count;
    f_DllBag_00000938(part->unk_0->unk_3C, total);
    Unk_DllBag_BagMenu_f_DllBag_00010CE0* menu = work->unk_0;
    f_DllBag_00000548(menu->unk_8, 2, 9, 0x9F, f_DllBag_00000538(part->unk_0->unk_3C), 7, 0, 0, 1);
    f_DllBag_00008E74(work->unk_0, 2, work->item, work->count, total);
    f_DllBag_000003A8(part->unk_0->unk_30, work->item, work->count, task->m_heap);
    if (work->count == work->kind) {
        f_DllBag_0000C104(task, task->unk_3C);
        f_DllBag_0000CA88(task);
        f_DllBag_0000C0A0(task);
    } else {
        Unk_DllBag_BagPair_f_DllBag_00010CE0 pair;
        pair.item = work->item;
        pair.kind = work->kind - work->count;
        f_DllBag_0000C178(work->unk_0, work->unk_10, &pair, &task->unk_5C, part->unk_30 != 0, 1);
    }
    f_DllBag_000001E8(work->unk_0->unk_8, 2, 3, 0);
    f_DllBag_00000268(0x60017, 0, -1, 0);
    return Finish(task, 0x46, true);
}
