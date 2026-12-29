//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/DllBag/unsorted/f_DllBag_0000CA88.cpp
#include "DllBag/upstream/f_DllBag_0000CA88.h"
//! DllBag:0x0000CA88 f_DllBag_0000CA88
static u32 Count(const Unk_DllBag_BagStep_f_DllBag_0000CA88* me, u32 pocket) {
    if (pocket == 5) {
        return f_DllBag_000002A0(me->part.setup->berries, pocket);
    }
    return f_DllBag_00000278(me->part.setup->items, pocket);
}

static f32 Last(const Unk_DllBag_BagStep_f_DllBag_0000CA88* me, u32 pocket) {
    u32 count = Count(me, pocket);
    if (count <= 6) {
        return 0.0f;
    }
    return count - 6;
}
static void Show(Unk_DllBag_BagWork_f_DllBag_0000CA88* work, u32 hide, s32 on) {
    f_DllBag_000001E8(work->root->layout, 1, 0xE8, hide);
    Unk_DllBag_BagRoot* root = work->root;
    root->scrolling = on;
    f_DllBag_00000758(root->model, 0x17, on);
}
extern "C" void f_DllBag_0000CA88(Unk_DllBag_BagStep_f_DllBag_0000CA88* me) {
    u32 pocket = me->part.pocket;
    Unk_DllBag_BagPart_f_DllBag_0000CA88* part = &me->part;
    Unk_DllBag_BagWork_f_DllBag_0000CA88* work = me->work;
    Unk_DllBag_BagPlace_f_DllBag_0000CA88* place = f_DllBag_00000898(part->setup->places, pocket);
    u32 count = Count(me, pocket);
    f32 last = Last(me, pocket);
    if (place->scroll > last) {
        f_DllBag_00000588(part->setup->places, pocket, place->cursor, last);
    }
    if (count != 0 && count <= place->cursor) {
        f_DllBag_00000588(part->setup->places, pocket, count - 1, place->scroll);
    }
    {  // needed for the match
        Unk_DllBag_BagPart_f_DllBag_0000CA88* part = &me->part;  // needed for the match
        Unk_DllBag_BagWork_f_DllBag_0000CA88* work = me->work;
        Unk_DllBag_ListSetup setup;
        f_DllBag_00000518(&setup, &data_DllBag_00015954, sizeof(setup));
        setup.heap = me->heap;
        setup.pane = f_DllBag_00000200(work->root->layout, 1);
        setup.count = count;
        setup.cursor = place->cursor;
        setup.scroll = place->scroll;
        setup.owner = me;
        setup.touch = part->touch;
        setup.unk_50 = work->root->unk_58;
        work->list = new (me->heap) t_DllBag_000008A0(&setup, 0);
        f_DllBag_000008A8(work->list, 0x14E, 0x14F);
    }
    if (count != 0) {
        Show(work, 0, 1);
    } else {
        Show(work, 1, 0);
    }
}
