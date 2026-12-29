// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_00006C1C.cpp
// file: src/main/unsorted/f_DllBag_00006C1C__DllBag_0x00006C1C.cpp
// Steps and views of several screens. All names are guesses.
#include "types.h"
#include "DllBag/upstream/f_DllBag_00006C1C_classes.h"

//! DllBag:0x00006C1C f_DllBag_00006C1C
extern "C" {
u32 f_DllBag_00013C84(void* input);
void f_DllBag_0000A710(Unk_BagRoot*, u32*, u32, u16, u32);
void f_DllBag_0000A608(Unk_BagRoot*, u32, u32);
void f_DllBag_0000A55C(Unk_BagStep*);
void f_DllBag_00000268(u32, u32, s32, u32);
void f_DllBag_000001C8(void*, u32, u32, u32, u32);
void f_DllBag_0000BF74(Unk_BagRoot*, u32);
bool f_DllBag_000005F0(void*, u32, u32);
}
static inline void ShowCount(Unk_BagWork* work) {
    f_DllBag_00000268(0x60004, 0, -1, 0);
    f_DllBag_0000A608(work->root, work->count, 1);
}

static void Move(u8 on, u32 pane, Unk_BagRoot* view) {
    f_DllBag_000001C8(view->layout, 2, pane, on, on);
}

static void Press(Unk_BagWork* work, u32 pane, bool on) {
    Move(on, pane, work->root);
}

extern "C" u32 f_DllBag_00006C1C(Unk_BagStep* me) {
    Unk_BagWork* work = me->work;
    switch (f_DllBag_00013C84(work->input)) {
    case 0:
        break;
    case 1: {
        Unk_BagWork* now = me->work;
        f_DllBag_0000A710(now->root, &me->after, 2, now->item, now->count);
        f_DllBag_0000A608(now->root, 0, 0);
        f_DllBag_0000A55C(me);
        return 0x18;
    }
    case 2:
        f_DllBag_00000268(0x60001, 0, -1, 0);
        Press(work, 0x16, 1);
        return 0x16;
    case 3: {
        Unk_BagWork* now = me->work;
        f_DllBag_0000BF74(now->root, 0);
        f_DllBag_0000A608(now->root, 0, 0);
        return 0x19;
    }
    case 4:
        f_DllBag_00000268(0x60003, 0, -1, 0);
        Press(work, 0x19, 1);
        return 0x17;
    case 5:
        if (!f_DllBag_000005F0(work->root->layout, 2, 0x46)) {
            break;
        }
    case 6:
        if (++work->count > work->most) {
            work->count = 1;
        }
        ShowCount(work);
        break;
    case 7:
        if (!f_DllBag_000005F0(work->root->layout, 2, 0x49)) {
            break;
        }
    case 8:
        if (--work->count <= 0) {
            work->count = work->most;
        }
        ShowCount(work);
        break;
    case 9:
        work->count -= 10;
        if (work->count <= 0) {
            work->count = work->most;
        }
        ShowCount(work);
        break;
    case 10:
        work->count += 10;
        if (work->count > work->most) {
            work->count = 1;
        }
        ShowCount(work);
        break;
    }
    return 0x15;
}

