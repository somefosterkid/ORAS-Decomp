//@flags: fpreg
//! DllBox:0x000172F8 sub_DllBox_000172F8
#include "types.h"
#include "gdata/DllBox.h"
#include "DllBox/Unk_DllBox_menu_000172F8.h"

extern "C" s32 sub_DllBox_000001B8(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBox_000001D0(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_DllBox_00000328(void *a0, s32 a1, s32 a2);
extern "C" s32 sub_DllBox_00000368(u32 box, u16 *tray, u16 *slot);
extern "C" s32 sub_DllBox_000003B8(u32 box);
extern "C" void sub_DllBox_0000DF94(Unk_DllBox_window_000172F8 *a0, s32 a1);
extern "C" void sub_DllBox_0000E0C4(Unk_DllBox_window_000172F8 *a0, Unk_DllBox_struct_0000E0C4_A1 *a1);
extern "C" void sub_DllBox_0000E160(Unk_DllBox_struct_0000E0C4_A1 *a0);
extern "C" void sub_DllBox_00010568(Unk_DllBox_window_000172F8 *a0, Unk_DllBox_struct_0000E0C4_A1 *a1, s32 a2);
extern "C" void sub_DllBox_00010600(Unk_DllBox_window_000172F8 *a0, Unk_DllBox_struct_0000E0C4_A1 *a1, s32 a2);
extern "C" s32 sub_DllBox_0001145C(Unk_DllBox_window_000172F8 *a0, u8 *a1, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllBox_000118B4(Unk_DllBox_menu_000172F8 *a0, u32 a1, s32 a2);
extern "C" s32 sub_DllBox_00012938(Unk_DllBox_struct_0000E0C4_A1 *a0, s32 a1);
extern "C" void sub_DllBox_000198A4(Unk_DllBox_window_000172F8 *a0, Unk_DllBox_struct_0000E0C4_A1 *a1, s32 a2, s32 a3);

static __forceinline bool GetPos(Unk_DllBox_slot_000172F8 *slot, u16 *x, u16 *y) {
    if (sub_DllBox_000003B8(slot->m_14) != 0) {
        sub_DllBox_00000368(slot->m_14, x, y);
        return true;
    }
    return false;
}

extern "C" s32 sub_DllBox_000172F8(Unk_DllBox_menu_000172F8 *menu) {
    s32 dy;
    s32 dx;
    u16 h5;
    Unk_DllBox_cursor_000172F8 *cursor = &menu->m_04;
    Unk_DllBox_view_000172F8 *view = menu->m_50;
    s32 *step = &view->m_558;
    u16 twinVec[2];
    switch (view->m_558) {
    case 0:
        {
            Unk_DllBox_window_000172F8 *win = view->m_0;
            for (s32 i = 0; i < 6; i++) {
                sub_DllBox_000001B8(win->m_4, 2, (&data_DllBox_000204F8)[i * 3], 0);
            }
            Unk_DllBox_window_000172F8 *win2 = view->m_0;
            for (s32 i = 0; i < 3; i++) {
                sub_DllBox_000001B8(win2->m_4, 2, (&data_DllBox_000208D0)[i * 2], 0);
            }
            *step = view->m_558 + 1;
            break;
        }
    case 1:
        u16 * h6 = &twinVec[0];
        if (GetPos(view->m_4, h6, &twinVec[1])) {
            Unk_DllBox_view_000172F8 * h7 = menu->m_50;
            u16 h1 = h7->m_52a;
            u16 h2 = menu->m_50->m_528;
            h5 = twinVec[1];
            s16 h9 = twinVec[0];
            dx = h2 - h9;
            if (dx < 0) {
                dx = -dx;
            }
            dy = h1 - h5;
            if (dy < 0) {
                dy = -dy;
            }
            s32 h11 = dx + dy;
            if (h11 >= 4) {
                s32 item = (s16)cursor->m_20;
                if (item == 0xFF) {
                    item = 0xFD;
                }
                view->m_8.m_4f4 = cursor->m_1e;
                s32 h15 = item;
                view->m_8.m_4f5 = h15;
                view->m_8.m_4f6 = 1;
                view->m_8.m_4f7 = 1;
                Unk_DllBox_struct_0000E0C4_A1 * arg1_0 = &view->m_8;
                sub_DllBox_0000E160(arg1_0);
                sub_DllBox_0000E0C4(view->m_0, &view->m_8);
                sub_DllBox_0000DF94(view->m_0, sub_DllBox_00012938(&view->m_8, 1));
                sub_DllBox_00010600(view->m_0, &view->m_8, 4);
                *step = view->m_558 + 1;
            }
            break;
        }
        sub_DllBox_000001D0(0x60001, 0, -1, 0);
        return 0x19;
    case 2:
        const s32 &k = 2;
        if (sub_DllBox_00000328(view->m_0->m_4, k, 4) != 0) {
            sub_DllBox_00010568(view->m_0, &view->m_8, 4);
            *step = view->m_558 + 1;
        }
        u16 * h13 = &twinVec[0];
        u16 * h10 = &twinVec[1];
        if (GetPos(view->m_4, h13, h10)) {
            view->m_528 = twinVec[0];
            view->m_52a = twinVec[1];
        }
        sub_DllBox_000198A4(view->m_0, &view->m_8, view->m_528, view->m_52a);
        break;
    case 3:
        Unk_DllBox_cursor_000172F8 * h4 = cursor;
        Unk_DllBox_cursor_000172F8 * h14 = cursor;
        {
            sub_DllBox_0001145C(view->m_0, cursor->m_24, 1, 1, 1, 1);
            Unk_DllBox_window_000172F8 *win = view->m_0;
            const s32 &k_4 = 0;
            sub_DllBox_000001B8(win->m_4, 2, 0x10C, k_4);
            sub_DllBox_000001B8(win->m_4, 2, 0x10E, k_4);
            u16 h3 = h14->m_20;
            Unk_DllBox_cursor_000172F8 * h12 = h4;
            u16 h8 = h3;
            if (h8 == 0xFF) {
                sub_DllBox_000118B4(menu, 1, h12->m_1e);
            } else {
                sub_DllBox_000118B4(menu, 0, h12->m_1e);
            }
            view->m_544 = 3;
            view->m_548 = -1;
            view->m_558 = 0;
            sub_DllBox_000001D0(0x60009, 0, -1, 0);
            return 0x51;
        }
    }
    return 0x50;
}
