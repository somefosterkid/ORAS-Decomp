//@flags: fpreg
//! DllBox:0x0000D78C sub_DllBox_0000D78C
#include "types.h"
#include "DllBox/Unk_DllBoxMenuStep_D78C.h"
#include "proto/sub_DllBox_00010C3C.h"
#include "proto/sub_DllBox_00011A14.h"

extern "C" Unk_DllBoxD78C_Entry data_DllBox_000204F8[];
extern "C" u8 data_DllBox_00020020[];
extern "C" void sub_DllBox_000001B8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" int sub_DllBox_000001D0(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllBox_000001E0(void *a0);
extern "C" void sub_DllBox_000001F8(u32 a, u32 b, u32 c);
extern "C" void sub_DllBox_000002E8(u32 a, u32 b, u32 c, u32 d);
extern "C" u32 sub_DllBox_00000460(Unk_DllBoxSink *a);
extern "C" s32 sub_DllBox_00001AE4(Unk_DllBoxD78C_Menu *menu);
extern "C" void sub_DllBox_0000FFF0(Unk_DllBoxUiCtx *ctx, u32 a, u32 b, s32 c);
extern "C" void sub_DllBox_00010D08(Unk_DllBoxD78C_Menu *menu);
extern "C" void sub_DllBox_00010FFC(Unk_DllBoxUiCtx *ctx, u8 *a, u32 b, u32 c);
extern "C" void sub_DllBox_000118B4(Unk_DllBoxD78C_Menu *menu, u32 a, s32 b);
extern "C" void sub_DllBox_00011990(Unk_DllBoxUiCtx *ctx, u32 a, u8 b);
extern "C" void sub_DllBox_000122D0(Unk_DllBoxD78C_Menu *menu, u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxSlot *slot, u32 text);
extern "C" s32 sub_DllBox_00012CCC(Unk_DllBoxD78C_Flags *flags, s32 mask);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxD78C_Flags *flags, Unk_DllBoxSink *sink, s32 a, u32 b);

static __forceinline void ReleaseAll(Unk_DllBoxUiCtx *ctx)
{
    for (s32 i = 0; i < 6; i++) {
        sub_DllBox_000001B8(ctx->m_04, 2, data_DllBox_000204F8[i].m_00, 0);
    }
}

static __forceinline void Leave(Unk_DllBoxD78C_Menu *menu)
{
    menu->m_50->m_558 = 0;
}

static __forceinline s32 Wait(Unk_DllBoxD78C_Menu *menu, s32 next, Unk_DllBoxD78C_View *view)
{
    menu->m_40 = next;
    view->m_558 = 0;
    return 0x24;
}

static __forceinline void Call1(const s32 &a0, s32 a1, s32 a2, s32 a3) { sub_DllBox_000001D0(a0, a1, a2, a3); }
static __forceinline void Call2(const s32 &a0, s32 a1, u16 a2, s32 a3) { sub_DllBox_000001D0(a0, a1, a2, a3); }
extern "C" s8 sub_DllBox_0000D78C(Unk_DllBoxD78C_Menu *menu, u32 step)
{
    Unk_DllBoxD78C_Cursor *cursor = &menu->m_04;
    Unk_DllBoxD78C_View *view = menu->m_50;
    switch (step) {
    case 0:
    case 6:
    case 7:
        sub_DllBox_000001F8(0, 0, 0);
    default:
        return 0x22;
    case 1:
        sub_DllBox_00010FFC(view->m_00, view->m_08, cursor->m_1e, 0);
        return Wait(menu, 0x20, menu->m_50);
    case 2:
        sub_DllBox_00010FFC(view->m_00, view->m_08, cursor->m_1e, 0);
        s32 h0 = 1 << (cursor->m_1e - 0x1e);
        s32 h2 = sub_DllBox_00012CCC(&view->m_504, h0);
        if (h2) {
            s32 h4 = 0x25;
            return Wait(menu, h4, menu->m_50);
        }
        h0 = 0x6000C;
        Call1(h0, 0, -1, 0);
        ReleaseAll(view->m_00);
        Unk_DllBoxUiCtx * h1 = view->m_00;
        sub_DllBox_0000FFF0(h1, 0, 0, -1);
        sub_DllBox_00011A14(view->m_00, 0x13, &menu->m_54, view->m_520, 0);
        menu->m_40 = 0x20;
        s32 done = 4;
        return done;
    case 3:
        sub_DllBox_00010D08(menu);
        menu->m_40 = 0x6b;
        menu->m_48 = 0;
        sub_DllBox_000002E8(2, 0, 8, 0);
        menu->m_44 = 1;
        return 2;
    case 4:
        Unk_DllBoxD78C_Cursor * h3 = cursor;
        if (sub_DllBox_00001AE4(menu)) {
            sub_DllBox_00010C3C(view->m_00, data_DllBox_00020020, 2, &menu->m_54);
            sub_DllBox_000118B4(menu, 0x30, 1);
            s32 arg1_2 = h3->m_20;
            { Unk_DllBoxD78C_View * *g_50 = &menu->m_50; sub_DllBox_000132B4(&menu->m_50->m_504, (*g_50)->m_520, arg1_2, h3->m_1e);
            u8 kind = sub_DllBox_00000460(view->m_520);
            u8 h6 = kind;
            view->m_537 = h6;
            sub_DllBox_00011990(view->m_00, 1, h6);
            Unk_DllBoxSlot *slot = view->m_04;
            sub_DllBox_000122D0(menu, 1, 0, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)));
            sub_DllBox_00011A14(view->m_00, 0x18, &menu->m_54, 0, 0);
            return 0x5b; }
}
        Call2(h0, 0, -4, 0);
        s32 kept = 4;
        menu->m_40 = 0x5d;
        return kept;
    case 5:
        ReleaseAll(view->m_00);
        sub_DllBox_000122D0(menu, 0, 0, -1);
        s32 next = 0x5e;
        Leave(menu);
        return next;
    }
}
