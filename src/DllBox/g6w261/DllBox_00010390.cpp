//@flags: fpreg
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

extern u8 data_DllBox_000211A0[];
extern u8 data_DllBox_00021188[];
extern "C" void sub_DllBox_00010C3C(Unk_DllBoxUiCtx *, u8 *, u32, u32 *);
extern "C" void sub_DllBox_000118B4(Unk_DllBoxMenu *, u32, s32);
extern "C" u32 sub_DllBox_000001E0(u32);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxSlot *, u32);
extern "C" void sub_DllBox_000122D0(Unk_DllBoxMenu *, u32, u32, u32);
extern "C" void sub_DllBox_000132B4(u8 *, u32, s32, u32);
extern "C" void sub_DllBox_00010FFC(Unk_DllBoxUiCtx *, u8 *, u32, u32);
extern "C" void sub_DllBox_00011A14(Unk_DllBoxUiCtx *, u32, u32 *, u32, u32);

//! DllBox:0x00010390 sub_DllBox_00010390
extern "C" void sub_DllBox_00010390(Unk_DllBoxMenu *a0, s32 delta)
{
    Unk_DllBoxMenuView *view = a0->m_50;
    Unk_DllBoxMenuCursor *c = &a0->m_04;
    sub_DllBox_00010C3C(view->m_00, data_DllBox_000211A0, 5, &a0->m_54);
    if ((u16)c->m_20 == 0xFF) {
        sub_DllBox_000118B4(a0, 0xD, delta);
    } else {
        sub_DllBox_000118B4(a0, 0xC, delta);
    }
    Unk_DllBoxSlot *slot = view->m_04;
    u32 r = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
    sub_DllBox_000122D0(a0, 1, 0, r);
    s32 pos = c->m_20;
    sub_DllBox_000132B4(a0->m_50->m_504, a0->m_50->m_520, pos, c->m_1e);
    sub_DllBox_00010FFC(view->m_00, view->m_08, c->m_1e, 1);
    sub_DllBox_00011A14(view->m_00, 0, &a0->m_54, view->m_520, 0);
}

//! DllBox:0x0001046C sub_DllBox_0001046C
extern "C" void sub_DllBox_0001046C(Unk_DllBoxMenu *a0, s32 delta)
{
    Unk_DllBoxMenuView *view = a0->m_50;
    Unk_DllBoxMenuCursor *c = &a0->m_04;
    sub_DllBox_00010C3C(view->m_00, data_DllBox_00021188, 6, &a0->m_54);
    if (c->m_1e >= 0x1E) {
        sub_DllBox_000118B4(a0, 4, delta);
    } else if ((u16)c->m_20 == 0xFF) {
        sub_DllBox_000118B4(a0, 3, delta);
    } else {
        sub_DllBox_000118B4(a0, 2, delta);
    }
    Unk_DllBoxSlot *slot = view->m_04;
    u32 r = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
    sub_DllBox_000122D0(a0, 1, 0, r);
    s32 pos = c->m_20;
    sub_DllBox_000132B4(a0->m_50->m_504, a0->m_50->m_520, pos, c->m_1e);
    sub_DllBox_00010FFC(view->m_00, view->m_08, c->m_1e, 1);
    sub_DllBox_00011A14(view->m_00, 0, &a0->m_54, view->m_520, 0);
}
