//@flags: fpreg
//! DllBox:0x00008794 sub_DllBox_00008794
#include "types.h"
#include "DllBox/Unk_DllBoxBrowse.h"
#include "DllBox/sub_DllBox_000001D0.h"

extern "C" void *sub_DllBox_00000210(void *, u32);
extern "C" void sub_DllBox_00000348(void *, s32, s32, s32);
extern "C" void sub_DllBox_00000350(void *, s32, s32, s32, s32);
extern "C" s32 sub_DllBox_000003A8(void *, s32, s32);
extern "C" s32 sub_DllBox_000003E0(void *, s32, u32, u16, u16, s32);
extern "C" void sub_DllBox_0000EB80(Unk_DllBoxBrowse *, u32);
extern "C" s32 sub_DllBox_0000F0F8(Unk_DllBoxBrowse *);
extern "C" s32 sub_DllBox_0000F574(Unk_DllBoxBrowse *);
extern "C" u32 sub_DllBox_0000F5E0(Unk_DllBoxBrowse *, u16, u16);
extern "C" void sub_DllBox_0000FE38(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_000107D4(Unk_DllBoxUiCtx *, Unk_DllBoxBrowseIcons *, Unk_DllBoxSink *, Unk_DllBoxBrowsePanes *, u32, u8 *, u8 *, u32, s32);
extern "C" void sub_DllBox_00010BC0(Unk_DllBoxUiCtx *, s32, void *);
extern "C" void sub_DllBox_00012D5C(Unk_DllBoxUiCtx *);
extern "C" void sub_DllBox_00012DBC(Unk_DllBoxUiCtx *, s32, Unk_DllBoxBrowsePanes *, Unk_DllBoxBrowseIcons *, Unk_DllBoxSink *);
extern "C" void sub_DllBox_00013160(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxBrowseIcons *, Unk_DllBoxSink *, s32, u32);
extern "C" void sub_DllBox_000194FC(Unk_DllBoxUiCtx *, Unk_DllBoxBrowseIcons *, Unk_DllBoxSink *, Unk_DllBoxBrowsePanes *, s32, s32, u32);
extern "C" void sub_DllBox_000198A4(Unk_DllBoxUiCtx *, Unk_DllBoxBrowsePanes *, u16, u16);
extern "C" void sub_DllBox_00019EC4(Unk_DllBoxUiCtx *, Unk_DllBoxBrowsePanes *, u32, s32);
extern "C" void sub_DllBox_0001AA10(Unk_DllBoxUiCtx *, s32, Unk_DllBoxBrowseIcons *, Unk_DllBoxBrowsePanes *, Unk_DllBoxSink *);
extern "C" u32 sub_DllBox_0001BBAC(Unk_DllBoxUiCtx *, u32, u16, u16);
extern u32 data_DllBox_00020E20[];

static inline void Unk_GetPos(Unk_DllBoxBrowseParent *parent, Unk_DllBoxBrowseWork *work, u16 *tray, u16 *slot) {
    if (sub_DllBox_000003B8(parent->m_14)) {
        sub_DllBox_00000368(parent->m_14, tray, slot);
    } else {
        *tray = work->m_528;
        *slot = work->m_52a;
    }
}

__forceinline s32 Unk_HitButton(Unk_DllBoxBrowseWork *work, Unk_DllBoxUiCtx *ctx, s32 mode, const u16 &x, const u16 &y) {
    s32 count = 3;
    if (mode == 2 || mode == 3) {
        count = 2;
    }
    for (s32 i = 0; i < count; i++) {
        s32 val = 2;
        if (sub_DllBox_000003E0(ctx->m_04, val, data_DllBox_00020E20[i], x, y, 0)) {
            if (work->m_544 == i && i == 2) {
                return 3;
            }
            work->m_544 = i;
            return i;
        }
    }
    work->m_544 = 3;
    return 3;
}

__forceinline void Unk_Cancel(Unk_DllBoxBrowse *self, Unk_DllBoxBrowseWork *work, Unk_DllBoxBrowseCursor *cursor) {
    sub_DllBox_000194FC(work->m_00, &work->m_504, work->m_520, &work->m_08, cursor->m_20, 0xFF,
        sub_DllBox_000003A0(cursor->m_00->m_00));
    work->m_558 = 0;
}

__forceinline void Unk_GetPick(Unk_DllBoxBrowsePanes *panes, s32 &pickTray, u32 &pickSlot) {
    pickTray = panes->m_4f5;
    pickSlot = panes->m_4f4;
    if (pickTray == 0xFE) {
        pickTray = 0;
        pickSlot += 0x1E;
    } else if (pickTray == 0xFD) {
        pickTray = 0xFF;
    }
}

//! DllBox:0x00008794 sub_DllBox_00008794
static __forceinline void Step1(Unk_DllBoxBrowseCursor *cursor, Unk_DllBoxBrowseWork * &work, u16 &slot) {
    if (cursor->m_1d == 2 && work->m_534 == 0) {
                if (slot >= 0x2E && slot < 0xCD) {
                    if (sub_DllBox_000003A8(work->m_00->m_04, 2, 0x249)) {
                        sub_DllBox_00012DBC(work->m_00, 1, &work->m_08, &work->m_504, work->m_520);
                    }
                } else if (!sub_DllBox_000003A8(work->m_00->m_04, 2, 0x249)) {
                    sub_DllBox_00012DBC(work->m_00, 0, &work->m_08, 0, 0);
                }
            }
}
extern "C" s32 sub_DllBox_00008794(Unk_DllBoxBrowse *self) {
    Unk_DllBoxBrowseCursor *cursor = &self->m_04;
    Unk_DllBoxBrowseWork *work = self->m_50;
    u16 tray = 0;
    u16 slot = 0;
    Unk_DllBoxSlotListener *lis = work->m_04->Unk_DllBoxSlot::m_28;
    lis->Slot20();
    switch (work->m_558) {
    case 0:
        {
            Unk_DllBoxBrowseParent *parent = work->m_04;
            u16 *pt = &tray;
            u16 *ps = &slot;
            if (sub_DllBox_000003B8(parent->m_14)) {
                sub_DllBox_00000368(parent->m_14, pt, ps);
            } else {
                u32 r = sub_DllBox_0000F5E0(self, work->m_528, work->m_52a);
                if (r == 0) {
                    sub_DllBox_000001D0(0x6000A, 0, -1, 0);
                    return sub_DllBox_0000F574(self);
                }
                if (r == 1) {
                    work->m_558 = 2;
                    return 0x51;
                }
                if (r == 2) {
                    work->m_558 = 5;
                    return 0x51;
                }
            }
            Step1(cursor, work, slot);
            u16 x = tray;
            u16 y = slot;
            Unk_DllBoxUiCtx *ui = work->m_00;
            s32 hit = 3;
            if (((s32) (cursor->m_00->m_24)) != 1) {
                Unk_DllBoxUiCtx * ctx = ui;
                Unk_DllBoxUiCtx * ui2 = ctx;
                u16 slotY = y;
                hit = Unk_HitButton(work, ui2, ((s32) (cursor->m_00->m_24)), x, slotY);
            }
            switch (hit) {
            case 0:
                work->m_53a = 0;
                work->m_558 = 1;
                sub_DllBox_0000FE38(self, -1);
                {
                    Unk_DllBoxUiCtx *ctx = work->m_00;
                    sub_DllBox_00000348(ctx->m_04, 2, 0x75, 0);
                    sub_DllBox_00000350(ctx->m_04, 2, 0x75, 1, 1);
                }
                sub_DllBox_000001D0(0x60006, 0, -1, 0);
                break;
            case 1:
                work->m_53a = 0;
                work->m_558 = 1;
                sub_DllBox_0000FE38(self, 1);
                {
                    Unk_DllBoxUiCtx *ctx = work->m_00;
                    sub_DllBox_00000348(ctx->m_04, 2, 0x76, 0);
                    sub_DllBox_00000350(ctx->m_04, 2, 0x76, 1, 1);
                }
                sub_DllBox_000001D0(0x60006, 0, -1, 0);
                break;
            case 2:
                if (!work->m_534) {
                    sub_DllBox_00010BC0(work->m_00, 0, 0);
                    if (cursor->m_00->m_24 == 4 || cursor->m_00->m_24 == 5) {
                        sub_DllBox_000107D4(work->m_00, &work->m_504, work->m_520, &work->m_08, sub_DllBox_000003A0(cursor->m_00->m_00), cursor->m_04, cursor->m_28, cursor->m_34, 0);
                    } else {
                        sub_DllBox_000107D4(work->m_00, &work->m_504, work->m_520, &work->m_08, sub_DllBox_000003A0(cursor->m_00->m_00), cursor->m_04, cursor->m_28, cursor->m_34, 1);
                    }
                    work->m_558 = 3;
                } else {
                    sub_DllBox_00012D5C(work->m_00);
                    s32 pickTray = work->m_08.m_4f5;
                    u32 pickSlot = work->m_08.m_4f4;
                    if (pickTray == 0xFE) {
                        pickTray = 0;
                        pickSlot += 0x1E;
                    } else if (pickTray == 0xFD) {
                        pickTray = 0xFF;
                    }
                    if (cursor->m_1d == 2) {
                        if (pickSlot >= 0x1E) {
                            pickSlot = work->m_08.m_4f9 + 0x1E;
                        } else {
                            pickSlot = work->m_08.m_4f9;
                        }
                    }
                    sub_DllBox_000132B4(&self->m_50->m_504, self->m_50->m_520, pickTray, pickSlot);
                    if (pickSlot >= 0x1E) {
                        sub_DllBox_00010BC0(work->m_00, 1, sub_DllBox_00000210(cursor->m_00->m_0c, pickSlot - 0x1E));
                    } else {
                        sub_DllBox_00010BC0(work->m_00, 1, work->m_520);
                    }
                    sub_DllBox_00019EC4(work->m_00, &work->m_08, sub_DllBox_000003A0(cursor->m_00->m_00), cursor->m_00->m_24);
                    sub_DllBox_0001AA10(work->m_00, cursor->m_20, &work->m_504, &work->m_08, work->m_520);
                    work->m_548 = 0xFFFFFFFF;
                    work->m_558 = 4;
                }
                work->m_534 ^= 1;
                sub_DllBox_000001D0(0x60006, 0, -1, 0);
                break;
            default:
                if (work->m_534 == 1) {
                    u32 handle = sub_DllBox_000003A0(cursor->m_00->m_00);
                    u32 r = sub_DllBox_0001BBAC(work->m_00, handle, tray, slot);
                    if (r <= handle && work->m_548 != r) {
                        if (r == handle) {
                            sub_DllBox_0000EB80(self, 0xFF);
                        } else {
                            sub_DllBox_0000EB80(self, r);
                        }
                        work->m_548 = r;
                    }
                }
                break;
            }
            break;
        }
    case 1:
        if (!sub_DllBox_0000F0F8(self)) {
            work->m_558 = 6;
        }
        Unk_DllBoxBrowseWork* a_89 = work;
        Unk_GetPos(work->m_04, a_89, &tray, &slot);
        break;
    case 2:
        if (!sub_DllBox_0000F0F8(self)) {
            Unk_Cancel(self, work, cursor);
            sub_DllBox_000001D0(0x6000A, 0, -1, 0);
            return sub_DllBox_0000F574(self);
        }
        return 0x51;
    case 3:
        Unk_GetPos(work->m_04, work, &tray, &slot);
        work->m_558 = 0;
        break;
    case 4:
        Unk_GetPos(work->m_04, work, &tray, &slot);
        work->m_558 = 0;
        break;
    case 5:
        {
            work->m_534 = 0;
            u32 pickSlot;
            s32 pickTray;
            Unk_GetPick(&work->m_08, pickTray, pickSlot);
            if (pickSlot < 0x1E && cursor->m_20 != pickTray) {
                sub_DllBox_00013160(self, pickTray);
                work->m_558 = 2;
                return 0x51;
            }
            Unk_Cancel(self, work, cursor);
            sub_DllBox_000001D0(0x6000A, 0, -1, 0);
            return sub_DllBox_0000F574(self);
        }
    case 6:
        {
            u16 *pt = &tray;
            Unk_DllBoxBrowseWork * tmp = work;
            Unk_DllBoxBrowseParent *parent = tmp->m_04;
            u16 *ps = &slot;
            if (!sub_DllBox_000003B8(parent->m_14)) {
                work->m_53a = 0;
                work->m_558 = 0;
                return 0x51;
            }
            sub_DllBox_00000368(parent->m_14, pt, ps);
            if (work->m_53a >= 0x10) {
                work->m_53a = 0;
                work->m_558 = 0;
            } else {
                work->m_53a++;
            }
            break;
        }
    }
    sub_DllBox_000198A4(work->m_00, &work->m_08, tray, slot);
    work->m_528 = tray;
    work->m_52a = slot;
    return 0x51;
}
