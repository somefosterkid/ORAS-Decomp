//@flags: fpreg
//! DllBox:0x0000DA70 sub_DllBox_0000DA70
#include "types.h"
#include "DllBox/Unk_DllBoxMenuStep.h"

extern "C" s32 data_DllBox_000204F8[];
extern "C" u8 data_DllBox_00020010[];
extern "C" u32 sub_DllBox_00000188(void *a, u32 b);
extern "C" u32 sub_DllBox_00000190(void *a, u32 b);
extern "C" u32 sub_DllBox_00000198(void *a);
extern "C" s32 sub_DllBox_000001B8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" int sub_DllBox_000001D0(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllBox_000001E0(void *a0);
extern "C" void sub_DllBox_000001F8(u32, u32, u32);
extern "C" void sub_DllBox_000002E8(u32, u32, u32, u32);
extern "C" u32 sub_DllBox_00000460(void *a);
extern "C" void sub_DllBox_00001350(Unk_DllBoxStepMenu *menu);
extern "C" s32 sub_DllBox_00001AE4(Unk_DllBoxStepMenu *menu);
extern "C" void sub_DllBox_00010C3C(Unk_DllBoxUiCtx *, u8 *, u32, u32 *);
extern "C" void sub_DllBox_00010D08(Unk_DllBoxStepMenu *menu);
extern "C" void sub_DllBox_00010FFC(Unk_DllBoxUiCtx *, u8 *, u32, u32);
extern "C" void sub_DllBox_000118B4(Unk_DllBoxStepMenu *, u32, s32);
extern "C" void sub_DllBox_00011928(Unk_DllBoxUiCtx *, u8 *, Unk_DllBoxSink *, u32, u32, u32 *);
extern "C" void sub_DllBox_00011990(Unk_DllBoxUiCtx *, u32, u32);
extern "C" void sub_DllBox_00011A14(Unk_DllBoxUiCtx *, u32, u32 *, Unk_DllBoxSink *, u32);
extern "C" void sub_DllBox_000122D0(Unk_DllBoxStepMenu *, u32, u32, u32);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxStepSlot *slot, u32 text);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *, Unk_DllBoxSink *, s32, u32);

static __forceinline void ShowItem(Unk_DllBoxStepView *view, const Unk_DllBoxStepCursor *cur) {
    const Unk_DllBoxStepCursor *cur_s = cur;
    sub_DllBox_000132B4(&view->m_504, view->m_520, cur_s->m_20, cur->m_1e);
}

static __forceinline void SetState(Unk_DllBoxStepMenu *menu, s32 state) {
    Unk_DllBoxStepView *view = menu->m_50;
    menu->m_40 = state;
    view->m_558 = 0;
}

static __forceinline void StartFade_1(Unk_DllBoxStepMenu *menu, u32 busy) {
    menu->m_40 = 0x6b;
    menu->m_48 = 0;
    Unk_DllBoxStepMenu * menu_in = menu;
    u32 busy_in = busy;
    sub_DllBox_000002E8(2, 0, 8, 0);
    menu_in->m_44 = busy_in;
}
static __forceinline void StartFade_2(Unk_DllBoxStepMenu *menu, u32 busy) {
    menu->m_40 = 0x6a;
    menu->m_48 = 0;
    Unk_DllBoxStepMenu * menu_in = menu;
    u32 busy_in = busy;
    sub_DllBox_000002E8(2, 0, 8, 0);
    menu_in->m_44 = busy_in;
}

static __forceinline bool IsRefused(Unk_DllBoxStepView *view, Unk_DllBoxStepCursor *cur) {
    Unk_DllBoxStepCursor * cur_c = cur;
    if (cur_c->m_1e < 0x1e && (u16)cur_c->m_20 == 0xff) {
        if (sub_DllBox_00000190(cur_c->m_00->m_08, 3)) {
            return true;
        }
    }
    if (sub_DllBox_00000188(view->m_520, 2)) {
        return true;
    }
    return false;
}

static __forceinline void SetTexts(Unk_DllBoxUiCtx *ctx) {
    for (s32 i = 0; i < 6; i++) {
        sub_DllBox_000001B8(ctx->m_04, 2, data_DllBox_000204F8[i * 3], 0);
    }
}

static __forceinline s32 ClearView(Unk_DllBoxStepMenu *menu, s32 next) {
    menu->m_50->m_558 = 0;
    return next;
}

extern "C" s32 sub_DllBox_0000DA70(Unk_DllBoxStepMenu *menu, u32 step) {
    Unk_DllBoxStepView *view = menu->m_50;
    Unk_DllBoxStepCursor *cur = &menu->m_04;
    Unk_DllBoxStepCursor *cur_s2 = cur;
    switch (step) {
    case 0:
    case 7:
    case 8:
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
    case 14:
    case 15:
    case 16:
        sub_DllBox_000001F8(0, 0, 0);
        break;
    case 1:
        sub_DllBox_00010FFC(view->m_000, view->m_008, cur->m_1e, 0);
        ShowItem(menu->m_50, cur);
        s32 h0 = cur->m_34;
        sub_DllBox_00011928(view->m_000, view->m_008, view->m_520, cur->m_1e, h0, cur->m_28);
        SetState(menu, 8);
        return 0xC;
    case 2:
        sub_DllBox_00010FFC(view->m_000, view->m_008, cur_s2->m_1e, 0);
        ShowItem(menu->m_50, cur_s2);
        sub_DllBox_00011928(view->m_000, view->m_008, view->m_520, cur_s2->m_1e, cur_s2->m_34, cur_s2->m_28);
        SetState(menu, 0x48);
        return 0xC;
    case 3:
        sub_DllBox_00010D08(menu);
        Unk_DllBoxStepView * view_c = view;
        StartFade_1(menu, 1);
        return 2;
    case 4:
        if (IsRefused(view_c, cur_s2)) {
            sub_DllBox_000001D0(0x6000C, 0, -1, 0);
            SetState(menu, 0xD);
            return 0xC;
        }
        if (sub_DllBox_00000198(view_c->m_520)) {
            sub_DllBox_000122D0(menu, 0, 0, -1);
            SetTexts(view_c->m_000);
            return 0xE;
        }
        sub_DllBox_00001350(menu);
        StartFade_2(menu, 1);
        return 2;
    case 5:
        if (sub_DllBox_00001AE4(menu)) {
            sub_DllBox_00010C3C(view_c->m_000, data_DllBox_00020010, 2, &menu->m_54);
            sub_DllBox_000118B4(menu, 0x30, 1);
            ShowItem(menu->m_50, cur_s2);
            u8 kind = sub_DllBox_00000460(view_c->m_520);
            view_c->m_537 = kind;
            sub_DllBox_00011990(view_c->m_000, 1, kind);
            Unk_DllBoxStepSlot *slot = view_c->m_004;
            sub_DllBox_000122D0(menu, 1, 0, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
            sub_DllBox_00011A14(view_c->m_000, 0x18, &menu->m_54, 0, 0);
            return 0x5B;
        }
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
        menu->m_40 = 0x5d;
        return 4;
    case 6:
        SetTexts(view_c->m_000);
        sub_DllBox_000122D0(menu, 0, 0, -1);
        return ClearView(menu, 0x5e);
    }
    return 0xA;
}
