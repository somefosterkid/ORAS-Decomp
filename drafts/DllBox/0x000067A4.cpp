//@flags: fpreg
//! DllBox:0x000067A4 sub_DllBox_000067A4
#include "types.h"
#include "DllBox/Unk_DllBoxIdTable.h"
#include "DllBox/Unk_DllBoxMenu.h"
#include "DllBox/Unk_DllBoxPane.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
#include "DllBox/Unk_DllBox_this_000112B0.h"
#include "Unk_main_vtable_005DE89C.h"
#include "Unk_main_vtable_005DF560.h"
#include "Vec3.h"
extern "C" void sub_DllBox_000001D0(s32 id, s32 a, s32 b, s32 c);
extern "C" u32 sub_DllBox_000001E0(void *list);
extern "C" void sub_DllBox_00000348(void *layout, s32 group, s32 anim, s32 frame);
extern "C" void sub_DllBox_00000350(void *layout, s32 group, s32 anim, s32 a, s32 b);
extern "C" s32 sub_DllBox_00000360(u32 list);
extern "C" void sub_DllBox_00000368(u32 list, u16 *x, u16 *y);
extern "C" void sub_DllBox_00000390(Vec3 *out, void *layout, s32 group, s32 pane);
extern "C" s32 sub_DllBox_000003A8(void *layout, s32 group, s32 pane);
extern "C" s32 sub_DllBox_000030BC(Unk_DllBoxMenu *self, s16 pos, u32 index);
extern "C" s32 sub_DllBox_0000FDC0(Unk_DllBoxMenu *self, s16 from, s16 to, s32 next, s32 flag);
extern "C" void sub_DllBox_0000FE38(Unk_DllBoxMenu *self, s32 step);
extern "C" void sub_DllBox_000111F8(Unk_DllBox_struct_0000CE78 *self, Unk_main_vtable_005DE89C *item);
extern "C" void sub_DllBox_0001145C(Unk_DllBoxPane *pane, u32 *cursor, s32 a, s32 b, s32 c, s32 d);
extern "C" void sub_DllBox_000122D0(Unk_DllBoxMenu *self, s32 a, s32 b, s32 c);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxIdHolder *holder, u32 index);
extern "C" void sub_DllBox_00012DBC(Unk_DllBox_struct_0000CE78 *self, s32 on, Unk_main_vtable_005DF560 *text, Unk_main_vtable_005DE89C *item, Unk_DllBoxSink *sink);
extern "C" u32 sub_DllBox_0001CA9C(Unk_DllBox_this_000112B0 *self);

static inline void PanePosition(Unk_DllBoxMenuView *view, s32 pane, u16 *x, u16 *y) {
    Vec3 pos;
    sub_DllBox_00000390(&pos, view->m_00->m_04, 2, pane);
    *x = (u32) (pos.x + 160.0f);
    *y = (u32) (120.0f - pos.y);
}

static inline void TouchPosition(Unk_DllBoxSlot *slot, u16 *x, u16 *y) {
    if (sub_DllBox_00000360(slot->m_14) != 0 && x != 0 && y != 0) {
        sub_DllBox_00000368(slot->m_14, x, y);
    }
}

static inline s32 WaitInput(Unk_DllBoxMenu *self, Unk_main_vtable_005DE89C *item, const s32 &next) {
    sub_DllBox_000111F8((Unk_DllBox_struct_0000CE78 *) self->m_50->m_00, item);
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    self->m_04.m_3c = next;
    return 0x53;
}

extern "C" s32 sub_DllBox_000067A4(Unk_DllBoxMenu *self, s32 arg1) {
    Unk_DllBoxMenuView *view = self->m_50;
    Unk_DllBoxMenuCursor *cursor = &self->m_04;
    switch (sub_DllBox_0001CA9C((Unk_DllBox_this_000112B0 *) view->m_04)) {
    case 1:
        view->m_528 = 0;
        view->m_52a = 0;
        view->m_558 = 0;
        return 0x4D;
    case 6:
        sub_DllBox_000001D0(0x60006, 0, -1, 0);
        if (cursor->m_1d == 2 && sub_DllBox_000003A8(view->m_00->m_04, 2, 0x249) == 0) {
            sub_DllBox_00012DBC((Unk_DllBox_struct_0000CE78 *) view->m_00, 0, (Unk_main_vtable_005DF560 *) view->m_08, 0, 0);
        }
        view->m_534 = 1;
        return 0x4A;
    case 11: {
        Unk_DllBoxUiCtx *ui = view->m_00;
        sub_DllBox_00000348(ui->m_04, 2, 0x75, 0);
        sub_DllBox_00000350(ui->m_04, 2, 0x75, 1, 1);
    }
    case 12: {
        s16 from = cursor->m_20;
        sub_DllBox_0000FE38(self, -1);
        return sub_DllBox_0000FDC0(self, from, cursor->m_20, 0x49, 1);
    }
    case 13: {
        Unk_DllBoxUiCtx *ui = view->m_00;
        sub_DllBox_00000348(ui->m_04, 2, 0x76, 0);
        sub_DllBox_00000350(ui->m_04, 2, 0x76, 1, 1);
    }
    case 14: {
        s16 from = cursor->m_20;
        sub_DllBox_0000FE38(self, 1);
        return sub_DllBox_0000FDC0(self, from, cursor->m_20, 0x49, 1);
    }
    case 15: {
        if (cursor->m_1d == 2) {
            if (sub_DllBox_000001E0(view->m_04->m_1c) < 0x24) {
                if (sub_DllBox_000003A8(view->m_00->m_04, 2, 0x249) != 0) {
                    sub_DllBox_00012DBC((Unk_DllBox_struct_0000CE78 *) view->m_00, 1, (Unk_main_vtable_005DF560 *) view->m_08, (Unk_main_vtable_005DE89C *) &view->m_504, view->m_520);
                }
            } else if (sub_DllBox_000003A8(view->m_00->m_04, 2, 0x249) == 0) {
                sub_DllBox_00012DBC((Unk_DllBox_struct_0000CE78 *) view->m_00, 0, (Unk_main_vtable_005DF560 *) view->m_08, 0, 0);
            }
        }
        Unk_DllBoxSlot *slot = view->m_04;
        return WaitInput(self, (Unk_main_vtable_005DE89C *) sub_DllBox_00012334((Unk_DllBoxIdHolder *) slot, sub_DllBox_000001E0(slot->m_1c)), 0x49);
    }
    case 16: {
        s32 kind = sub_DllBox_000030BC(self, cursor->m_20, sub_DllBox_000001E0(view->m_04->m_1c));
        if (kind != 6 && kind != 7) {
            view->m_550 = 0;
            PanePosition(view, 0x161, &view->m_528, &view->m_52a);
            view->m_558 = 0;
            return 0x4D;
        }
        sub_DllBox_000001D0(0x6000C, 0, -1, 0);
    }
    case 0:
    case 2:
    case 3:
    case 4:
    case 5:
    case 7:
    case 8:
    case 9:
    case 10:
    default:
        return 0x49;
    case 17: {
        sub_DllBox_0001145C((Unk_DllBoxPane *) view->m_00, &cursor->m_24, 0, 1, 1, 1);
        sub_DllBox_000122D0(self, 0, 0, -1);
        TouchPosition(view->m_04, &view->m_528, &view->m_52a);
        view->m_544.Set(3, -1);
        view->m_550 = 0;
        view->m_534 = 0;
        view->m_558 = 0;
        if (cursor->m_1d == 0 || cursor->m_1d == 1 || cursor->m_1d == 2) {
            return 0x51;
        }
        return 0x49;
    }
    }
}
