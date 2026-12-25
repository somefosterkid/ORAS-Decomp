//@flags: fpreg
//! DllBox:0x00014738 sub_DllBox_00014738
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/sub_DllBox_0001145C.h"
#include "DllBox/sub_DllBox_000001B8.h"
#include "DllBox/sub_DllBox_000118B4.h"
#include "proto/sub_DllBox_000122D0.h"
#include "proto/sub_DllBox_000001E0.h"

static s32 sub_DllBox_00014738_body(Unk_DllBoxMenu *self, s32 k0)
{
    Unk_DllBoxMenu *menu = self;  // needed for the match
    Unk_DllBoxMenuView *view;
    Unk_DllBoxSlot *slot;
    Unk_DllBoxMenuCursor *cur;
    Unk_DllBoxUiCtx *ctx;
    view = self->m_50;
    cur = &menu->m_04;
    sub_DllBox_0001145C(view->m_00, &cur->m_24, ((u8) k0), ((u8) k0), ((u8) k0), ((u8) k0));
    ctx = view->m_00;
    sub_DllBox_000001B8(ctx->m_04, 2, 0x10C, k0);
    sub_DllBox_000001B8(ctx->m_04, 2, 0x10E, k0);
    sub_DllBox_000118B4(menu, 0xE, cur->m_1e);
    slot = view->m_04;
    sub_DllBox_000122D0(menu, 1, 0, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
    return 0x1F;
}

extern "C" s32 sub_DllBox_00014738(Unk_DllBoxMenu *self)
{
    return sub_DllBox_00014738_body(self, 0);
}
