//@flags: fpreg
//! DllBox:0x00015D30 sub_DllBox_00015D30
#include "types.h"
#include "DllBox/Unk_DllBox_00015D30.h"

extern "C" s32 sub_DllBox_00000180(Unk_DllBoxSink *a0);
extern "C" s32 sub_DllBox_000001B8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" int sub_DllBox_000001D0(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllBox_000001E0(void *a0);
extern "C" s32 sub_DllBox_00000348(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBox_00000350(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" u32 sub_DllBox_00000358(void *a0);
extern "C" s32 sub_DllBox_00000360(u32 box);
extern "C" s32 sub_DllBox_00000368(u32 box, u16 *tray, u16 *slot);
extern "C" s32 sub_DllBox_0000D168(Unk_DllBox_00015D30_Menu *menu, s32 a1);
extern "C" void sub_DllBox_0000EEF0(Unk_DllBox_00015D30_Menu *menu, s32 a1);
extern "C" void sub_DllBox_000106FC(Unk_DllBoxUiCtx *a0);
extern "C" void sub_DllBox_00010FFC(Unk_DllBoxUiCtx *a0, u8 *a1, u32 a2, u32 a3);
extern "C" s32 sub_DllBox_0001114C(Unk_DllBox_00015D30_Menu *menu, s32 a1, s32 a2);
extern "C" s32 sub_DllBox_00011198(Unk_DllBoxUiCtx *a0, u32 a1);
extern "C" void sub_DllBox_000111F8(Unk_DllBoxUiCtx *a0, u32 a1);
extern "C" void sub_DllBox_000122D0(Unk_DllBox_00015D30_Menu *menu, u32 a1, u32 a2, u32 a3);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxSlot *slot, u32 text);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxDispatch *a0, Unk_DllBoxSink *a1, s32 a2, u32 a3);
extern "C" void sub_DllBox_000177F0(Unk_DllBox_00015D30_Menu *menu, s32 a1, u32 index);
extern "C" s32 sub_DllBox_0001D974(Unk_DllBoxSlot *slot);

static __forceinline void Show(Unk_DllBox_00015D30_View *view, s32 pos, u32 index)
{
    sub_DllBox_000132B4(&view->m_504, view->m_520, pos, index);
}

static __forceinline s32 Wait(Unk_DllBox_00015D30_Menu *menu, s32 next)
{
    Unk_DllBox_00015D30_Menu *menu_s = menu;
    Unk_DllBox_00015D30_View *view = menu->m_50;
    menu_s->m_40 = next;
    view->m_558 = 0;
    return 0xC;
}

static __forceinline void GetPlace(Unk_DllBoxSlot *slot, u16 *tray, u16 *pos)
{
    if (sub_DllBox_00000360(slot->m_14) != 0 && tray != 0 && pos != 0) {
        sub_DllBox_00000368(slot->m_14, tray, pos);
    }
}

static __forceinline s32 Kind(u32 v)
{
    if (v == 0x93) {
        return 2;
    }
    if (v == 0x94) {
        return 3;
    }
    if (v == 0x8F) {
        return 1;
    }
    if (v == 0x80) {
        return 4;
    }
    if (v == 0x82) {
        return 8;
    }
    if (v == 0x83) {
        return 0xA;
    }
    if (v == 0x85) {
        return 6;
    }
    return 0;
}

static __forceinline u32 SlotText(Unk_DllBoxSlot *slot)
{
    return sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
}

extern "C" s32 sub_DllBox_00015D30(Unk_DllBox_00015D30_Menu *menu)
{
    Unk_DllBox_00015D30_View *view = menu->m_50;
    Unk_DllBox_00015D30_Cursor * c_c_2 = ((Unk_DllBox_00015D30_Cursor *) (&menu->m_04));
    switch (sub_DllBox_0001D974(view->m_04)) {
    case 1:
        return sub_DllBox_0000D168(menu, 1);
    case 2:
        return sub_DllBox_0000D168(menu, 2);
    case 3:
        Show(menu->m_50, c_c_2->m_20, c_c_2->m_1e);
        return sub_DllBox_0000D168(menu, 3);
    case 4:
        sub_DllBox_000001B8(view->m_00->m_04, 2, 0x24F, 0);
        sub_DllBox_000106FC(view->m_00);
        sub_DllBox_00010FFC(view->m_00, view->m_08, c_c_2->m_1e, 0);
        return Wait(menu, 0x5F);
    case 6:
        sub_DllBox_000001B8(view->m_00->m_04, 2, 0x24F, 0);
        sub_DllBox_0000EEF0(menu, 1);
        sub_DllBox_00010FFC(view->m_00, view->m_08, c_c_2->m_1e, 0);
        return Wait(menu, 0x2A);
    case 7:
        {
            Unk_DllBoxUiCtx *ctx = view->m_00;
            { void * *g_4 = &ctx->m_04; sub_DllBox_00000348((*g_4), 2, 0x75, 0);
            sub_DllBox_00000350(ctx->m_04, 2, 0x75, 1, 1); }
}
    case 8:
        sub_DllBox_00010FFC(view->m_00, view->m_08, c_c_2->m_1e, 0);
        if (c_c_2->m_1e < 0x1E) {
            sub_DllBox_000001B8(view->m_00->m_04, 2, 0x24F, 0);
            return Wait(menu, 0x45);
        }
        break;
    case 9:
        {
            Unk_DllBoxUiCtx *ctx = view->m_00;
            { void * *g_4 = &ctx->m_04; sub_DllBox_00000348((*g_4), 2, 0x76, 0);
            sub_DllBox_00000350(ctx->m_04, 2, 0x76, 1, 1); }
}
    case 10:
        sub_DllBox_00010FFC(view->m_00, view->m_08, c_c_2->m_1e, 0);
        if (c_c_2->m_1e < 0x1E) {
            sub_DllBox_000001B8(view->m_00->m_04, 2, 0x24F, 0);
            return Wait(menu, 0x46);
        }
        break;
    case 11:
        {
            GetPlace(view->m_04, &view->m_528, &view->m_52a);
            sub_DllBox_00010FFC(view->m_00, view->m_08, c_c_2->m_1e, 0);
            u32 index = sub_DllBox_00000358(view->m_04->m_18);
            Show(menu->m_50, c_c_2->m_20, index);
            if (sub_DllBox_00000180(view->m_520) != 0) {
                sub_DllBox_000001B8(view->m_00->m_04, 2, 0x24F, 0);
                return Wait(menu, 0x2A);
            }
            c_c_2->m_1e = index;
            sub_DllBox_000177F0(menu, c_c_2->m_20, c_c_2->m_1e);
            sub_DllBox_000122D0(menu, 0, 0, 0xFFFFFFFF);
            view->m_558 = 0;
            return 0x59;
        }
    case 12:
        {
            u32 text = SlotText(view->m_04);
            u32 text_in = text;
            {
                s32 next = 0x2C;
                sub_DllBox_000111F8(menu->m_50->m_00, text_in);
                sub_DllBox_000001D0(0x60004, 0, -1, 0);
                menu->m_40 = next;
            }
            return 0x53;
        }
    case 13:
        view->m_560 = Kind(sub_DllBox_000001E0(view->m_04->m_1c));
        switch (view->m_560) {
        case 1:
            sub_DllBox_000001D0(0x60003, 0, -1, 0);
            break;
        case 3:
            Unk_DllBox_00015D30_Cursor * c_c = c_c_2;
            Show(menu->m_50, c_c->m_20, c_c->m_1e);
        default:
            sub_DllBox_000001D0(0x60001, 0, -1, 0);
            break;
        }
        return sub_DllBox_0001114C(menu, sub_DllBox_00011198(view->m_00, SlotText(view->m_04)), 0x2D);
    case 14:
        sub_DllBox_000001D0(0x60003, 0, -1, 0);
        view->m_560 = 1;
        return sub_DllBox_0001114C(menu, 0x6E, 0x2D);
    }
    return 0x2C;
}
