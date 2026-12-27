//@flags: noai
//~ DllBox:0x000159B4 sub_DllBox_000159B4
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_000001E0.h"
#include "DllBox/sub_DllBox_0000F140.h"
#include "DllBox/sub_DllBox_0000F1F0.h"
#include "DllBox/sub_DllBox_0000FFF0.h"
#include "DllBox/sub_DllBox_000193B0.h"
#include "DllBox/sub_DllBox_00000648.h"
#include "DllBox/sub_DllBox_0000E914.h"
#include "DllBox/sub_DllBox_0001145C.h"

// kept for its caller
extern "C" void sub_DllBox_000122D0(Unk_DllBoxMenu *self, u32 arg1, u32 arg2, u32 arg3) {
    Unk_DllBoxMenuView *temp_r1;

    sub_DllBox_0000FFF0(self->m_50->m_00, arg1, arg2, arg3);
    temp_r1 = self->m_50;
    if (temp_r1->m_550 == 1) {
        if (self->m_04.m_00->m_24 != 3) {
            sub_DllBox_0000F1F0(temp_r1->m_00, &temp_r1->m_held, temp_r1->m_54c);
            return;
        }
        sub_DllBox_0000F140(temp_r1->m_54c, temp_r1->m_00);
    }
}

static __forceinline void Draw(Unk_DllBoxMenuView *view, Unk_DllBoxDispatch *list, Unk_main_vtable_005DE89C *const &poke, const u8 &index, u32 kind,
                               Unk_DllBoxMenuCursor *c)
{
    sub_DllBox_0000E914(view->m_00grid, list, poke, index, kind, &c->m_04, &c->m_28, c->m_34, 1);
}
static __forceinline void Follow(Unk_DllBoxMenuCursor *c, const u8 &from, Unk_DllBoxMenuView *v)
{
    if (from == c->m_20) {
        c->m_20 = v->m_539;
    } else if (v->m_539 == c->m_20) {
        c->m_20 = from;
    }
}
extern "C" s32 sub_DllBox_000159B4(Unk_DllBoxMenu *self) {
    u32 arg4_4;
    Unk_DllBoxMenuCursor *c = &self->m_04;
    Unk_DllBoxMenuView *view = self->m_50;
    u32 kind = sub_DllBox_000003A0(c->m_00->m_00);
    if (sub_DllBox_000193B0(view->m_00slide, kind) != 0) {
        return 0x14;
    }
    const u8 &from = view->m_538;
    const u8 &to = view->m_539;
    if (from != to) {
        sub_DllBox_00000648(c->m_00->m_00, from, to, self->m_58);
        sub_DllBox_00000650(c->m_00->m_04, from, to, self->m_58);
        arg4_4 = kind;
        Draw(view, &view->m_504, view->m_520poke, from, arg4_4, c);
        Draw(view, &view->m_504, view->m_520poke, to, kind, c);
        Follow(c, from, view);
        view->m_538 = view->m_539;
        sub_DllBox_000002B0(view->m_04->m_1c, to);
    }
    Unk_DllBoxSlot *slot = view->m_04;
    sub_DllBox_000122D0(self, 1, c->m_1d, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
    sub_DllBox_0001145C(view->m_00, &c->m_24, 0, 0, 0, 0);
    return 0x10;
}
