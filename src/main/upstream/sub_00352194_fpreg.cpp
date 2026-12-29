//@flags: fpreg
// from lovinitvernon/oras-decomp (CC0), src/main/unsorted/sub_00352194.cpp
#include "main/upstream/sub_00352194.h"
//! 0x00352194 sub_00352194
static u32 LoadPictures(void* pictures, void* heap, void* target) {
    void* memory = sub_0013FA78(0x78, heap, 1);
    Unk_main_PictureSource* source = memory != 0 ? sub_0011CA2C(memory, heap, 0x5E, 1) : 0;
    u32 image = sub_001390E4(pictures, target, source, 0, 1, 0);
    if (source != 0) {
        source->Free();
    }
    sub_0012AAA0(pictures, image, 0x10000);
    return image;
}

static void Open(Unk_main_TalkWindow* me, u32 order, u32 a) {
    me->image = LoadPictures(me->pictures, me->heap, me->target);
    me->made = 1;
    me->Start(order, a);
}

extern "C" void sub_00352194(Unk_main_TalkWindow* me, u32 screen, u32 order, u32 a) {
    Open(me, order, a);
    Unk_main_Place place = {Vec3Init(0.0f, 0.0f, 0.0f), Unk_main_Vector2(1.0f, 1.0f), Vec3Init(0.0f, 0.0f, 0.0f), 0};
    Unk_main_CursorSetup setup;
    setup.graphics = me->graphics;
    setup.pictures = me->pictures;
    setup.place = place;
    setup.heap = me->heap;
    setup.screen = screen;
    setup.target = me->target;
    setup.at = sub_0034DA50(me->text, 0);
    setup.order = order;
    me->cursor = new (me->heap) app::tool::MsgCursor(setup);
}
