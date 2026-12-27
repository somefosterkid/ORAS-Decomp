//@flags: fpreg
//! DllBox:0x00007340 sub_DllBox_00007340
#include "types.h"
#include "Vec3.h"
#include "DllBox/Unk_DllBoxBrowse.h"

extern "C" u32 sub_DllBox_000001B0(void *);
extern "C" s32 sub_DllBox_000001B8(void *, u32, u32, u32);
extern "C" s32 sub_DllBox_000001D0(s32, s32, s32, s32);
extern "C" u32 sub_DllBox_000001E0(Unk_Tiny65_E *);
extern "C" s32 sub_DllBox_00000328(void *, s32, s32);
extern "C" void sub_DllBox_00000350(void *, s32, s32, s32, s32);
extern "C" void sub_DllBox_00000390(Vec3 *, void *, s32, u32);
extern "C" u32 sub_DllBox_000003D8(void *, Unk_DllBoxSink *);
extern "C" void sub_DllBox_00004264(Unk_DllBoxBrowse *);
extern "C" void sub_DllBox_0000E914(Unk_DllBoxBrowseUi *, Unk_DllBoxBrowseIcons *, Unk_DllBoxSink *, u32, u32, u8 *, u8 *, u32, s32);
extern "C" void sub_DllBox_0000EB80(Unk_DllBoxBrowse *, u32);
extern "C" void sub_DllBox_00010568(Unk_DllBoxBrowseUi *, Unk_DllBoxBrowsePanes *, s32);
extern "C" void sub_DllBox_00010600(Unk_DllBoxBrowseUi *, Unk_DllBoxBrowsePanes *, s32);
extern "C" void sub_DllBox_00011350(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_0001145C(Unk_DllBoxBrowseUi *, u32 *, s32, s32, s32, s32);
extern "C" void sub_DllBox_000118B4(Unk_DllBoxBrowse *, u32, s32);
extern "C" void sub_DllBox_00011A14(Unk_DllBoxBrowseUi *, u32, Unk_main_vtable_005DD490 *, Unk_DllBoxSink *, u32);
extern "C" void sub_DllBox_000122D0(Unk_DllBoxBrowse *, u32, u32, u32);
extern "C" u32 sub_DllBox_00012334(Unk_DllBoxSlot *, u32);
extern "C" void sub_DllBox_000177F0(Unk_DllBoxBrowse *, s32, u32);
extern "C" s32 sub_DllBox_00017BD4(Unk_DllBoxBrowseUi *, Unk_DllBoxBrowsePanes *);
extern "C" void sub_DllBox_0001818C(Unk_DllBoxBrowseUi *, Unk_DllBoxBrowsePanes *, s32);
extern "C" void sub_DllBox_000183EC(Unk_DllBoxBrowseUi *, Unk_DllBoxBrowsePanes *, s32);
extern "C" void sub_DllBox_0001A0E8(Unk_DllBoxBrowseUi *, Unk_DllBoxBrowsePanes *);

static __forceinline void Unk_HideHand(Unk_DllBoxBrowseUi *ui) {
    sub_DllBox_000001B8(ui->m_04, 2, 0x24D, 0);
    ui->m_e34 = 0;
}

static __forceinline void Unk_ShowArrows(Unk_DllBoxBrowseUi *ui, u32 on) {
    sub_DllBox_000001B8(ui->m_04, 2, 0x10C, on);
    sub_DllBox_000001B8(ui->m_04, 2, 0x10E, on);
}

static __forceinline s32 Unk_IsPaneDone(Unk_DllBoxBrowseUi *ui, s32 pane) {
    return sub_DllBox_00000328(ui->m_04, 2, pane);
}

static __forceinline void Unk_PlayPane(Unk_DllBoxBrowseUi *ui, s32 pane, s32 on) {
    sub_DllBox_00000350(ui->m_04, 2, pane, on, on);
}

static __forceinline u32 Unk_Leave(Unk_DllBoxBrowse *self, s32 message, u32 next) {
    self->m_40 = message;
    return next;
}

//! DllBox:0x00007340 sub_DllBox_00007340
extern "C" u32 sub_DllBox_00007340(Unk_DllBoxBrowse *self) {
    int k71 = 4;
    Unk_DllBoxBrowseCursor *cursor = &self->m_04;
    Unk_DllBoxBrowseWork *work = self->m_50;
    u32 next = k71;
    u32 &state = work->m_558;
    switch (state) {
    case 0:
        if (sub_DllBox_00017BD4(work->m_00, &work->m_08) == 0) {
            Unk_HideHand(work->m_00);
            state = work->m_558 + 1;
        }
        break;
    case 1:
        {
            sub_DllBox_0001A0E8(work->m_00, &work->m_08);
            s32 shown = cursor->m_20;
            sub_DllBox_0001818C(work->m_00, &work->m_08, shown);
            Unk_DllBoxBrowsePanes *panes = &work->m_08;
            u32 slot = work->m_08.m_4f4;
            u32 tray = work->m_08.m_4f5;
            if (tray == 0xFE) {
                tray = 0;
                slot += 0x1E;
            } else if (tray == 0xFD) {
                tray = 0xFF;
            }
            panes->ClearPick();
            work->m_558 = 0;
            if (work->m_534 == 1) {
                u32 kind = sub_DllBox_000003A0(cursor->m_00->m_00);
                u32 name = work->m_532 + 0x96;
                if (work->m_532 == 0xFF) {
                    name = 0x95;
                }
                switch (kind) {
                case 7:
                    sub_DllBox_000118B4(self, 5, name);
                    break;
                case 0xF:
                    sub_DllBox_000118B4(self, 6, name);
                    break;
                case 0x17:
                    sub_DllBox_000118B4(self, 7, name);
                    break;
                case 0x1E:
                    sub_DllBox_000118B4(self, 8, name);
                    break;
                default:
                    sub_DllBox_000118B4(self, 9, name);
                    break;
                }
                sub_DllBox_0000E914(work->m_00, &work->m_504, work->m_520, work->m_532, kind, cursor->m_04, cursor->m_28, cursor->m_34, 1);
                if (slot < 0x1E) {
                    sub_DllBox_0000E914(work->m_00, &work->m_504, work->m_520, tray, kind, cursor->m_04, cursor->m_28, cursor->m_34, 1);
                }
                sub_DllBox_000183EC(work->m_00, &work->m_08, cursor->m_20);
                sub_DllBox_00011350(self, 1);
                sub_DllBox_0001145C(work->m_00, &cursor->m_24, 0, 0, 0, 0);
                Unk_DllBoxSlot *parent = work->m_04;
                sub_DllBox_000122D0(self, 1, cursor->m_1d, sub_DllBox_00012334(parent, sub_DllBox_000001E0(parent->m_1c)));
                Unk_PlayPane(work->m_00, 6, 1);
                work->m_538 = work->m_532;
                sub_DllBox_0000EB80(self, work->m_532);
                return 0x10;
            }
            sub_DllBox_000183EC(work->m_00, &work->m_08, cursor->m_20);
            if (cursor->m_00->m_24 == 2) {
                Vec3 pos;
                sub_DllBox_00000390(&pos, work->m_00->m_04, 2, 0x116);
                if (pos.x < 0.0f) {
                    work->m_558 = 2;
                } else {
                    sub_DllBox_00010600(work->m_00, &work->m_08, 2);
                    work->m_558 = 3;
                }
                sub_DllBox_00004264(self);
            } else if (cursor->m_00->m_24 == 1) {
                sub_DllBox_00010600(work->m_00, &work->m_08, 5);
                work->m_558 = next;
            } else {
                sub_DllBox_00004264(self);
                work->m_558 = 2;
            }
            break;
        }
    case 2:
        {
            s32 tray;
            u32 slot;
            if (cursor->m_00->m_24 == 1) {
                tray = cursor->m_20;
                slot = cursor->m_1e;
            } else {
                tray = work->m_532;
                slot = work->m_533;
                if (tray == 0xFE) {
                    tray = 0;
                    slot += 0x1E;
                } else if (tray == 0xFD) {
                    tray = 0xFF;
                }
                if (slot >= 0x1E) {
                    u32 count = sub_DllBox_000001B0(work->m_504.m_00);
                    if (slot - 0x1E >= count) {
                        slot = count + 0x1D;
                    }
                } else if (cursor->m_00->m_24 == 2) {
                    slot = 0x1E;
                } else if (cursor->m_20 == 0xFF) {
                    u32 count = sub_DllBox_000003D8(work->m_504.m_08, work->m_520);
                    if (slot >= count) {
                        slot = count - 1;
                    }
                }
            }
            Unk_PlayPane(work->m_00, 6, 1);
            u32 message;
            u32 h1 = slot;
            if (cursor->m_00->m_24 == 2) {
                if (work->m_535 == 2) {
                    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                    sub_DllBox_000122D0(self, 0, 0, -1);
                    sub_DllBox_00011A14(work->m_00, 7, &self->m_54, work->m_520, 0);
                    return Unk_Leave(self, 0x20, 4);
                }
                if (work->m_535 == 3) {
                    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                    sub_DllBox_000122D0(self, 0, 0, -1);
                    sub_DllBox_00011A14(work->m_00, 6, &self->m_54, work->m_520, 0);
                    return Unk_Leave(self, 0x20, 4);
                }
                if (work->m_535 == 4) {
                    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                    sub_DllBox_000122D0(self, 0, 0, -1);
                    sub_DllBox_00011A14(work->m_00, 0x13, &self->m_54, work->m_520, 0);
                    return Unk_Leave(self, 0x20, 4);
                }
                Unk_ShowArrows(work->m_00, 0);
                message = 0xE;
                next = 0x1F;
            } else if (cursor->m_00->m_24 == 1) {
                if (work->m_535 == 2) {
                    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                    sub_DllBox_000122D0(self, 0, 0, -1);
                    sub_DllBox_00011A14(work->m_00, 7, &self->m_54, work->m_520, 0);
                    return Unk_Leave(self, 0x18, 4);
                }
                if (cursor->m_20 == 0xFF) {
                    message = 0xB;
                } else {
                    message = 0xA;
                }
                next = 0x17;
                Unk_ShowArrows(work->m_00, 1);
            } else {
                if (work->m_535 == 2) {
                    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                    sub_DllBox_000122D0(self, 0, 0, -1);
                    sub_DllBox_000177F0(self, tray, slot);
                    sub_DllBox_00011A14(work->m_00, 7, &self->m_54, work->m_520, 0);
                    cursor->m_1e = slot;
                    return Unk_Leave(self, 8, 4);
                }
                if (work->m_535 == 3) {
                    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                    sub_DllBox_000122D0(self, 0, 0, -1);
                    sub_DllBox_000177F0(self, tray, slot);
                    sub_DllBox_00011A14(work->m_00, 6, &self->m_54, work->m_520, 0);
                    cursor->m_1e = slot;
                    return Unk_Leave(self, 8, 4);
                }
                if (work->m_535 == 4) {
                    sub_DllBox_000001D0(0x6000C, 0, -1, 0);
                    sub_DllBox_000122D0(self, 0, 0, -1);
                    sub_DllBox_000177F0(self, tray, h1);
                    sub_DllBox_00011A14(work->m_00, 0x13, &self->m_54, work->m_520, 0);
                    cursor->m_1e = slot;
                    s32 h0 = 8;
                    return Unk_Leave(self, h0, 0);
                }
                next = 7;
                if (cursor->m_20 == 0xFF) {
                    message = 1;
                } else {
                    message = 0;
                }
            }
            sub_DllBox_0001145C(work->m_00, &cursor->m_24, 0, 0, 0, 0);
            u32 a_49 = message;
            sub_DllBox_000118B4(self, a_49, slot);
            sub_DllBox_00011350(self, 1);
            Unk_DllBoxSlot *parent = work->m_04;
            sub_DllBox_000122D0(self, 1, cursor->m_1d, sub_DllBox_00012334(parent, sub_DllBox_000001E0(parent->m_1c)));
            sub_DllBox_000177F0(self, tray, slot);
            return next;
        }
    case 3:
        if (Unk_IsPaneDone(work->m_00, 2) != 0) {
            sub_DllBox_00010568(work->m_00, &work->m_08, 2);
            work->m_558 = 2;
        }
        break;
    case 4:
        if (Unk_IsPaneDone(work->m_00, 5) != 0) {
            sub_DllBox_00010568(work->m_00, &work->m_08, 5);
            work->m_558 = 2;
        }
        break;
    }
    return 0x52;
}
