//! DllBox:0x00000CCC sub_DllBox_00000CCC
#include "types.h"
#include "DllBox/Unk_DllBoxNumberMenu.h"
#include "DllBox/Unk_DllBox_Scene_000129A0.h"
#include "DllBox/Unk_sub_DllBox_00012938_Arg0.h"
#include "DllBox/Unk_DllBox_PaneEntry_00012938.h"
#include "DllBox/Unk_DllBox_BoxMove.h"
#include "main/Unk_004D3620.h"
#include "DllBox/Unk_DllBox_this_000112B0.h"
#include "DllBox/Unk_DllBox_this_0000CF28.h"
#include "main/Unk_main_CueReader.h"

extern "C" s32 sub_DllBox_000001A8(Unk_DllBoxNumberText *text);
extern "C" u32 sub_DllBox_000001B0(Unk_DllBoxNumberPool *pool);
extern "C" s32 sub_DllBox_000001B8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBox_000001C0(Unk_DllBoxNumberSound *sound);
extern "C" void sub_DllBox_000001C8(Unk_DllBoxNumberText *text, s32 a1, s32 a2, s32 a3, u32 *a4);
extern "C" int sub_DllBox_000001D0(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllBox_000001D8(Unk_DllBoxNumberText *text, s32 a1);
extern "C" u32 sub_DllBox_000001E0(u32 a0);
extern "C" void sub_DllBox_000120E0(Unk_DllBoxNumberMenu *menu, u16 a1);
extern "C" void sub_DllBox_00012154(Unk_DllBoxNumberMenu *menu, u16 a1);
extern "C" s32 sub_DllBox_00012230(Unk_DllBoxNumberMenu *menu, s32 a1);
extern "C" void sub_DllBox_000122D0(Unk_DllBoxNumberMenu *menu, u32 a1, u32 a2, u32 a3);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxNumberSlot *slot, u32 text);
extern "C" u32 sub_DllBox_00012420(Unk_DllBoxNumberMenu *menu, u32 a1);
extern "C" void sub_DllBox_00012478(Unk_DllBoxNumberWindow *window, u32 *a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllBox_00012520(Unk_DllBoxNumberWindow *window, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBox_000129A0(Unk_DllBoxNumberMenu *menu);
extern "C" void sub_DllBox_00012BC4(Unk_DllBoxNumberSlot *slot, u32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBox_000177F0(Unk_DllBoxNumberMenu *menu, s32 a1, u32 a2);
extern "C" Unk_DllBoxNumberEntry *sub_DllBox_00012938(Unk_DllBoxNumberList *list, s32 index);
extern "C" void sub_DllBox_0001B10C(Unk_DllBoxNumberWindow *window, Unk_DllBoxNumberList *list);
extern "C" void sub_DllBox_0001BAD0(Unk_DllBoxNumberWindow *window, Unk_DllBoxNumberList *list);
extern "C" void sub_DllBox_0001C3EC(Unk_DllBoxNumberList *list);
extern "C" __softfp void sub_DllBox_00017998(Unk_DllBoxNumberWindow *window, Unk_DllBoxNumberPool **pool, s32 a2,
                                             Unk_DllBoxNumberEntry *entry, f32 a4, u8 **a5, s32 a6, f32 a7, u8 *a8);
extern "C" __softfp void sub_DllBox_000125DC(Unk_DllBoxNumberWindow *window, Unk_DllBoxNumberPool **pool, s32 a2, Unk_DllBoxNumberEntry *entry, u8 **a5, s32 a6, u32 a7, s32 a8, s32 a9, u8 *a11, f32 a4, f32 a10);

static __forceinline void SetPool(Unk_DllBoxNumberView *view, Unk_DllBoxNumberPool *pool, u32 count) {
    Unk_DllBoxNumberView *view_s = view;
    view_s->m_504 = pool;
    view->m_508 = count;
}

static __forceinline void Step1(Unk_DllBoxNumberMenu * &menu, Unk_DllBoxNumberView * &view) {
    {
        Unk_DllBoxNumberWindow *window = view->m_0;
        Unk_DllBoxNumberEntry *entries = sub_DllBox_00012938(&view->m_8, 1);
        Unk_DllBoxNumberWindow * window_in = window;
        for (s32 i = 0; i < 0x1E; i++) {
            sub_DllBox_000001B8(window_in->m_4, 2, entries[i].m_0, 0);
        }
    }
    {
        Unk_DllBoxNumberWindow *window = view->m_0;
        sub_DllBox_000001C0(window->m_34);
        sub_DllBox_000001C8(window->m_4, 1, 0x323, 0x7F, &menu->m_54);
    }
}
extern "C" s32 sub_DllBox_00000CCC(Unk_DllBoxNumberMenu *menu) {
    u8 * *g_4;
    if (menu->m_50 == 0) {
        sub_DllBox_000129A0(menu);
    }
    Unk_DllBoxNumberView *view = menu->m_50;
    Unk_DllBoxNumberCursor *cursor = &menu->m_4;
    if (sub_DllBox_000001A8(view->m_0->m_4) != 0) {
        s32 next = 7;
        s32 message = 0;
        s32 h0 = cursor->m_0->m_24;
        switch (h0) {
        case 3:
            cursor->m_8 = 1;
            break;
        case 4:
        case 5:
            cursor->m_4 = cursor->m_0->m_28;
            break;
        }
        {
            u32 value = menu->m_58;
            u32 count = cursor->m_0->m_4;
            Unk_DllBoxNumberPool *pool = cursor->m_0->m_c;
            u32 value_in = value;
            view->m_50c = cursor->m_0->m_8;
            u32 count_in = count;
            view->m_518 = value_in;
            SetPool(view, pool, count_in);
        }
        sub_DllBox_0001C3EC(&view->m_8);
        Unk_DllBoxNumberEntry *first = sub_DllBox_00012938(&view->m_8, 0);
        Unk_DllBoxNumberPool ** arg1_1 = &view->m_504;
        sub_DllBox_00017998(view->m_0, arg1_1, cursor->m_20, first, view->m_520, &cursor->m_4, 0, cursor->m_34, cursor->m_28);
        {
            Unk_DllBoxNumberWindow *window = view->m_0;
            Unk_DllBoxNumberEntry *entry = sub_DllBox_00012938(&view->m_8, 3);
            f32 x = view->m_520;
            f32 y = cursor->m_34;
            Unk_DllBoxNumberEntry * entry_in = entry;
            {
                g_4 = &cursor->m_4;
                {
                    s32 arg1_6 = 6;
                    sub_DllBox_000125DC(window, &view->m_504, 0, entry_in, &(*g_4), arg1_6, sub_DllBox_000001B0(view->m_504), 0x1E, 0, cursor->m_28, x, y);
                }
            }
        }
        Step1(menu, view);
        switch (cursor->m_0->m_24) {
        case 0:
            sub_DllBox_00012520(view->m_0, 1, 1, 1);
            sub_DllBox_00012478(view->m_0, &cursor->m_24, 1, 1, 1, 1);
            message = (u16)cursor->m_20 == 0xFF ? 1 : 0;
            if (cursor->m_1c == 0) {
                sub_DllBox_000001D0(0xA001E, 0, -1, 0);
                cursor->m_1c = 1;
            }
            next = sub_DllBox_00012420(menu, 7);
            break;
        case 1:
            sub_DllBox_00012520(view->m_0, 0, 0, 0);
            sub_DllBox_00012478(view->m_0, &cursor->m_24, 0, 0, 1, 1);
            sub_DllBox_0001BAD0(view->m_0, &view->m_8);
            message = (u16)cursor->m_20 == 0xFF ? 0xB : 0xA;
            next = 0x16;
            break;
        case 2:
            sub_DllBox_00012520(view->m_0, 0, 0, 0);
            sub_DllBox_00012478(view->m_0, &cursor->m_24, 0, 0, 1, 1);
            sub_DllBox_0001B10C(view->m_0, &view->m_8);
            message = 0xE;
            if (cursor->m_1e < 0x1E) {
                cursor->m_1e = 0x1E;
            }
            next = 0x1E;
            break;
        case 3:
            sub_DllBox_00012520(view->m_0, 1, 1, 0);
            sub_DllBox_00012478(view->m_0, &cursor->m_24, 1, 0, 1, 1);
            message = (u16)cursor->m_20 == 0xFF ? 0x13 : 0x12;
            if (cursor->m_1c == 0) {
                sub_DllBox_000001D0(0xA001E, 0, -1, 0);
                cursor->m_1c = 1;
            }
            next = sub_DllBox_00012420(menu, 0x29);
            break;
        case 4:
        case 5:
            sub_DllBox_00012520(view->m_0, 0, 0, 0);
            sub_DllBox_00012478(view->m_0, &cursor->m_24, 1, 0, 0, 1);
            message = 0x1C;
            cursor->m_0->m_33 = 0xFF;
            next = sub_DllBox_00012420(menu, 0x32);
            break;
        case 6:
            sub_DllBox_00012520(view->m_0, 0, 0, 0);
            sub_DllBox_00012478(view->m_0, &cursor->m_24, 1, 0, 0, 1);
            cursor->m_0->m_33 = 0xFF;
            message = (u16)cursor->m_20 == 0xFF ? 0x25 : 0x24;
            next = sub_DllBox_00012420(menu, 0x3F);
            break;
        }
        u32 text = sub_DllBox_000001D8(view->m_0->m_4, 2);
        u32 text_in = text;
        sub_DllBox_00012BC4(view->m_4, text_in, message, cursor->m_1e);
        {
            Unk_DllBoxNumberSlot *slot = view->m_4;
            u32 line = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
            sub_DllBox_000122D0(menu, 1, cursor->m_1d, line);
        }
        u32 count = sub_DllBox_000001E0(view->m_4->m_1c);
        sub_DllBox_000177F0(menu, cursor->m_20, count);
        sub_DllBox_00012230(menu, 1);
        sub_DllBox_00012154(menu, 0);
        sub_DllBox_000120E0(menu, 0);
        return next;
    }
    return 0;
}
