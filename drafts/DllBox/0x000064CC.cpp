//! DllBox:0x000064CC sub_DllBox_000064CC
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBox64CC.h"

extern "C" s32 sub_DllBox_0001D690(Unk_DllBox64CCSlot *slot);
extern "C" void sub_DllBox_000001D0(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" u32 sub_DllBox_000001E0(void *a0);
extern "C" void sub_DllBox_00000348(void *a0, s32 a1, s32 a2, s32 a3);
extern "C" void sub_DllBox_00000350(void *a0, s32 a1, s32 a2, s32 a3, s32 a4);
extern "C" s32 sub_DllBox_00000360(u32 box);
extern "C" void sub_DllBox_00000368(u32 box, u16 *tray, u16 *slot);
extern "C" void sub_DllBox_00000390(Vec3 *out, void *layout, s32 kind, u32 pane);
extern "C" u32 sub_DllBox_0000FDC0(Unk_DllBox64CCMenu *self, s32 from, s32 to, u32 next, s32 flag);
extern "C" void sub_DllBox_0000FE38(Unk_DllBox64CCMenu *self, s32 delta);
extern "C" void sub_DllBox_000111F8(Unk_DllBox64CCPane *pane, u32 text);
extern "C" void sub_DllBox_0001145C(Unk_DllBox64CCPane *pane, u8 *data, s32 a2, s32 a3, s32 a4, s32 a5);
extern "C" void sub_DllBox_000122D0(Unk_DllBox64CCMenu *self, u32 a1, u32 a2, u32 a3);
extern "C" u32 sub_DllBox_00012334(Unk_DllBox64CCSlot *slot, u32 text);

static __forceinline s32 ShowText(Unk_DllBox64CCMenu *self, u32 text, s32 next) {
    sub_DllBox_000111F8(self->m_50->m_00, text);
    sub_DllBox_000001D0(0x60004, 0, -1, 0);
    self->m_40 = next;
    return 0x53;
}

static __forceinline void GetPanePosition(void *layout, u16 *x, u16 *y) {
    Vec3 pos;
    sub_DllBox_00000390(&pos, layout, 2, 0x161);
    *x = (u32)(pos.x + 160.0f);
    *y = (u32)(120.0f - pos.y);
}

static __forceinline void GetTrayPosition(Unk_DllBox64CCSlot *slot, u16 *x, u16 *y) {
    if (sub_DllBox_00000360(slot->m_14) != 0 && x != 0 && y != 0) {
        sub_DllBox_00000368(slot->m_14, x, y);
    }
}

extern "C" s32 sub_DllBox_000064CC(Unk_DllBox64CCMenu *self) {
    Unk_DllBox64CCCursor *cursor = &self->m_04;
    Unk_DllBox64CCView *view = self->m_50;
    switch (sub_DllBox_0001D690(view->m_04)) {
    case 1:
        view->m_528 = 0;
        view->m_52a = 0;
        view->m_558 = 0;
        return 0x56;
    case 9: {
        Unk_DllBox64CCPane *pane = view->m_00;
        sub_DllBox_00000348(pane->m_04, 2, 0x75, 0);
        sub_DllBox_00000350(pane->m_04, 2, 0x75, 1, 1);
    }
    case 10: {
        s32 from = cursor->m_20;
        sub_DllBox_0000FE38(self, -1);
        return sub_DllBox_0000FDC0(self, from, cursor->m_20, 0x55, 1);
    }
    case 11: {
        Unk_DllBox64CCPane *pane = view->m_00;
        sub_DllBox_00000348(pane->m_04, 2, 0x76, 0);
        sub_DllBox_00000350(pane->m_04, 2, 0x76, 1, 1);
    }
    case 12: {
        s32 from = cursor->m_20;
        sub_DllBox_0000FE38(self, 1);
        return sub_DllBox_0000FDC0(self, from, cursor->m_20, 0x55, 1);
    }
    case 13: {
        Unk_DllBox64CCSlot *slot = view->m_04;
        return ShowText(self, sub_DllBox_00012334(slot, sub_DllBox_000001E0(slot->m_1c)), 0x55);
    }
    case 14:
        sub_DllBox_000001D0(0x60006, 0, -1, 0);
        GetPanePosition(view->m_00->m_04, &view->m_528, &view->m_52a);
        view->m_558 = 0;
        return 0x56;
    case 15:
        sub_DllBox_0001145C(view->m_00, cursor->m_24, 1, 1, 1, 1);
        sub_DllBox_000122D0(self, 0, 0, -1);
        GetTrayPosition(view->m_04, &view->m_528, &view->m_52a);
        view->m_544 = 3;
        view->m_550 = 0;
        view->m_558 = 0;
        return 0x5A;
    }
    return 0x55;
}
