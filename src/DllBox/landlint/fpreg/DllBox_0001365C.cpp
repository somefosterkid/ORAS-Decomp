//@flags: fpreg
//! DllBox:0x0001365C sub_DllBox_0001365C
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxMenuRename.h"
#include "DllBox/sub_DllBox_000001D0.h"
#include "proto/sub_DllBox_000001E0.h"
#include "proto/sub_DllBox_000122D0.h"
#include "DllBox/Unk_000193B0.h"

extern "C" void sub_DllBox_00000418(void *layout, s32 kind, u32 pane, s32 x, s32 y);
extern "C" s32 sub_DllBox_0001145C(Unk_DllBoxUiCtx *ctx, u32 *p, s32 a, s32 b, s32 c, s32 d);

extern u32 data_DllBox_00020650[];
extern u32 data_DllBox_00020670[];
extern u32 data_DllBox_000206B0[];
extern u32 data_DllBox_00020710[];

static __forceinline const u32 *PaneTable(u32 kind) {
    if (kind == 7) {
        return data_DllBox_00020650;
    }
    if (kind == 0xF) {
        return data_DllBox_00020670;
    }
    if (kind == 0x17) {
        return data_DllBox_000206B0;
    }
    return data_DllBox_00020710;
}

static __forceinline void SetPaneAnim(Unk_DllBoxUiCtx *ctx, const u32 *table, u32 index) {
    sub_DllBox_00000410(ctx->m_04, 2, -1, table[index], 0, 0);
}

static __forceinline void SetPanePos(Unk_DllBoxUiCtx *ctx, const u32 *table, u32 index, u16 x, u16 y) {
    sub_DllBox_00000418(ctx->m_04, 2, table[index], x, y);
}

static __forceinline void ShowPane(Unk_DllBoxUiCtx *ctx, u32 index, u32 kind) {
    SetPaneAnim(ctx, PaneTable(kind), index);
}

static __forceinline void MovePane(u16 x, u16 y, Unk_DllBoxUiCtx *ctx, u32 index, u32 kind) {
    SetPanePos(ctx, PaneTable(kind), index, x, y);
}

static __forceinline bool GetHit(u16 *tray, u16 *pos, Unk_DllBoxSlot *slot) {
    if (sub_DllBox_000003B8(slot->m_14)) {
        sub_DllBox_00000368(slot->m_14, tray, pos);
        return true;
    }
    return false;
}

static __forceinline s32 Distance(Unk_DllBoxMenu *menu, u16 x, u16 y) {
    Unk_DllBoxMenuView *view = menu->m_50;
    s32 dx = view->m_528 - x;
    if (dx < 0) {
        dx = -dx;
    }
    s32 dy = view->m_52a - y;
    if (dy < 0) {
        dy = -dy;
    }
    return dx + dy;
}

extern "C" s32 sub_DllBox_0001365C(Unk_DllBoxMenu *menu) {
  Unk_DllBoxMenu * menu_l = menu;
    Unk_DllBoxMenuCursor *cursor = &menu_l->m_04;
    Unk_DllBoxMenuView *view = menu_l->m_50;
    u16 tray;
    u16 pos;
    switch (view->m_558) {
    case 0:
        if (GetHit(&tray, &pos, view->m_04)) {
            if (Distance(menu_l, tray, pos) >= 4) {
                { u8 *g_538 = &view->m_538; if ((*g_538) == 0xFF) {
                    view->m_528 = tray;
                    view->m_52a = pos;
                    view->m_558 = 1;
                } else {
                    sub_DllBox_000001D0(0x60009, 0, -1, 0);
                    u32 kind = sub_DllBox_000003A0(cursor->m_00->m_00);
                    ShowPane(view->m_00, view->m_538, kind);
                    MovePane(tray, pos, view->m_00, view->m_538, kind);
                    view->m_528 = tray;
                    view->m_52a = pos;
                    sub_DllBox_0001145C(view->m_00, &cursor->m_24, 1, 1, 1, 1);
                    return 0x13;
                } }
}
        } else {
            if (view->m_538 == view->m_539 &&
                sub_DllBox_00012FC8(view->m_00, sub_DllBox_000003A0(cursor->m_00->m_00), view->m_528, view->m_52a) == view->m_538) {
                sub_DllBox_000001D0(0x60001, 0, -1, 0);
                cursor->m_20 = view->m_538;
                return 0x11;
            }
            sub_DllBox_000001D0(0x60004, 0, -1, 0);
            Unk_DllBoxSlot *slot = view->m_04;
            u32 text = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
            sub_DllBox_000122D0(menu_l, 1, cursor->m_1d, text);
            return 0x10;
        }
        break;
    case 1:
        if (GetHit(&tray, &pos, view->m_04)) {
            view->m_528 = tray;
            view->m_52a = pos;
        } else {
            if (view->m_538 == view->m_539 &&
                sub_DllBox_00012FC8(view->m_00, sub_DllBox_000003A0(cursor->m_00->m_00), view->m_528, view->m_52a) == view->m_538) {
                sub_DllBox_000001D0(0x60001, 0, -1, 0);
                cursor->m_20 = view->m_538;
                return 0x11;
            }
            Unk_DllBoxSlot *slot = view->m_04;
            u32 text = sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c));
            sub_DllBox_000122D0(menu_l, 1, cursor->m_1d, text);
            view->m_558 = 0;
            return 0x10;
        }
        break;
    }
    return 0x12;
}
