//! DllBox:0x0000AFF4 sub_DllBox_0000AFF4
#include "types.h"
#include "DllBox/Unk_DllBoxBrowse.h"
#include "DllBox/sub_DllBox_000001D0.h"

extern "C" s32 sub_DllBox_00000180(Unk_DllBoxSink *);
extern "C" s32 sub_DllBox_00000348(void *, s32, s32, s32);
extern "C" s32 sub_DllBox_00000350(void *, s32, s32, s32, s32);
extern "C" u32 sub_DllBox_00000358(void *);
extern "C" s32 sub_DllBox_00000360(u32);
extern "C" u32 sub_DllBox_000001E0(Unk_Tiny65_E *);
extern "C" s32 sub_DllBox_0000DA70(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_0000EEF0(Unk_DllBoxBrowse *, s32);
extern "C" void sub_DllBox_000106FC(Unk_DllBoxUiCtx *);
extern "C" void sub_DllBox_00010FFC(Unk_DllBoxUiCtx *, u8 *, u32, s32);
extern "C" s32 sub_DllBox_0001114C(Unk_DllBoxBrowse *, u32, s32);
extern "C" u32 sub_DllBox_00011198(Unk_DllBoxUiCtx *, u32);
extern "C" void sub_DllBox_000111F8(Unk_DllBoxUiCtx *, s16);
extern "C" void sub_DllBox_00011928(Unk_DllBoxUiCtx *, u8 *, Unk_DllBoxSink *, u32, u32, u8 *);
extern "C" void sub_DllBox_000122D0(Unk_DllBoxBrowse *, u32, u32, s32);
extern "C" void sub_DllBox_000132B4(Unk_DllBoxBrowseIcons *, Unk_DllBoxSink *, s32, u32);
extern "C" void sub_DllBox_000177F0(Unk_DllBoxBrowse *, s32, u8);
extern "C" u32 sub_DllBox_0001CDA4(Unk_DllBoxBrowseParent *);

static inline void Unk_DrawIcon(Unk_DllBoxBrowse *self, s32 tray, u32 slot) {
    Unk_DllBoxBrowseWork *work = self->m_50;
    sub_DllBox_000132B4(&work->m_504, work->m_520, tray, slot);
}

static __forceinline void Unk_RedrawSlot(Unk_DllBoxBrowse *self, Unk_DllBoxBrowseWork *work, Unk_DllBoxBrowseCursor *cursor) {
    sub_DllBox_00010FFC(work->m_00, work->m_08.m_00, cursor->m_1e, 0);
    Unk_DrawIcon(self, cursor->m_20, cursor->m_1e);
    sub_DllBox_00011928(work->m_00, work->m_08.m_00, work->m_520, cursor->m_1e, cursor->m_34, cursor->m_28);
}

static inline void Unk_PlayPane(Unk_DllBoxUiCtx *ctx, s32 pane) {
    sub_DllBox_00000348(ctx->m_04, 2, pane, 0);
    sub_DllBox_00000350(ctx->m_04, 2, pane, 1, 1);
}

static inline s32 Unk_OpenMenu(Unk_DllBoxBrowse *self, s32 message) {
    Unk_DllBoxBrowseWork *work = self->m_50;
    self->m_40 = message;
    work->m_558 = 0;
    return 0xC;
}

static inline void Unk_GetPos(Unk_DllBoxBrowseParent *parent, u16 *tray, u16 *slot) {
    if (sub_DllBox_00000360(parent->m_14) && tray && slot) {
        sub_DllBox_00000368(parent->m_14, tray, slot);
    }
}

static inline s32 Unk_CommandKind(u32 command) {
    if (command == 0x8A) return 2;
    if (command == 0x8B) return 3;
    if (command == 0x8C) return 4;
    if (command == 0x8D) return 5;
    if (command == 0x8E) return 6;
    if (command == 0x8F) return 1;
    if (command == 0x80) return 7;
    if (command == 0x82) return 0xC;
    if (command == 0x83) return 0xE;
    if (command == 0x85) return 9;
    if (command == 0x86) return 0xA;
    return 0;
}

extern "C" s32 sub_DllBox_0000AFF4(Unk_DllBoxBrowse *self) {
    Unk_DllBoxBrowseCursor *cursor = &self->m_04;
    Unk_DllBoxBrowseWork *work = self->m_50;
    switch (sub_DllBox_0001CDA4(work->m_04)) {
    case 1:
        return sub_DllBox_0000DA70(self, 1);
    case 2:
        return sub_DllBox_0000DA70(self, 2);
    case 3:
        return sub_DllBox_0000DA70(self, 3);
    case 4:
        Unk_DrawIcon(self, cursor->m_20, cursor->m_1e);
        return sub_DllBox_0000DA70(self, 4);
    case 5:
        return sub_DllBox_0000DA70(self, 5);
    case 6:
        return sub_DllBox_0000DA70(self, 6);
    case 7:
        sub_DllBox_000106FC(work->m_00);
        Unk_RedrawSlot(self, work, cursor);
        Unk_DllBoxBrowse * arg1_0 = self;
        return Unk_OpenMenu(arg1_0, 0x5F);
    case 9:
        sub_DllBox_0000EEF0(self, 1);
        {
            sub_DllBox_00010FFC(work->m_00, work->m_08.m_00, cursor->m_1e, 0);
            Unk_DrawIcon(self, cursor->m_20, cursor->m_1e);
            sub_DllBox_00011928(work->m_00, work->m_08.m_00, work->m_520, cursor->m_1e, cursor->m_34, cursor->m_28);
        }
        goto open8;
    case 10:
        sub_DllBox_0000EEF0(self, 2);
        Unk_RedrawSlot(self, work, cursor);
        return Unk_OpenMenu(self, 8);
    case 11:
        if (cursor->m_1e < 0x1E) {
            {
                Unk_DllBoxUiCtx *ui = work->m_00;
                sub_DllBox_00000348(ui->m_04, 2, 0x75, 0);
                sub_DllBox_00000350(ui->m_04, 2, 0x75, 1, 1);
            }
            Unk_RedrawSlot(self, work, cursor);
            return Unk_OpenMenu(self, 0x45);
        }
        break;
    case 12:
        if (cursor->m_1e < 0x1E) {
            Unk_RedrawSlot(self, work, cursor);
            return Unk_OpenMenu(self, 0x45);
        }
        break;
    case 13:
        if (cursor->m_1e < 0x1E) {
            {
                Unk_DllBoxUiCtx *ui = work->m_00;
                sub_DllBox_00000348(ui->m_04, 2, 0x76, 0);
                sub_DllBox_00000350(ui->m_04, 2, 0x76, 1, 1);
            }
        }
        break;
    case 14:
        if (cursor->m_1e < 0x1E) {
redraw46:
            Unk_RedrawSlot(self, work, cursor);
            return Unk_OpenMenu(self, 0x46);
        }
        break;
    case 15:
        {
            Unk_GetPos(work->m_04, &work->m_528, &work->m_52a);
            Unk_RedrawSlot(self, work, cursor);
            u32 slot = sub_DllBox_00000358(work->m_04->m_18);
            Unk_DrawIcon(self, cursor->m_20, slot);
            if (!sub_DllBox_00000180(work->m_520)) {
                cursor->m_1e = slot;
                sub_DllBox_000177F0(self, cursor->m_20, slot);
                sub_DllBox_000122D0(self, 0, 0, -1);
                work->m_558 = 0;
                return 0x4F;
            }
open8:
            return Unk_OpenMenu(self, 8);
        }
    case 16:
        {
            Unk_DllBoxBrowseParent *parent = work->m_04;
            u32 text = sub_DllBox_00012334(parent, sub_DllBox_000001E0(parent->m_1c));
            {
                s32 h0;
                Unk_DllBoxBrowseWork * *g_50 = &self->m_50;
                s8 h2 = (s8)text;
                sub_DllBox_000111F8((*g_50)->m_00, h2);
                sub_DllBox_000001D0(0x60004, 0, -1, 0);
                h0 = 0x53;
                self->m_40 = 0xA;
                return h0;
            }
        }
    case 17:
        {
            work->m_560 = Unk_CommandKind(sub_DllBox_000001E0(work->m_04->m_1c));
            switch (work->m_560) {
            case 1:
                sub_DllBox_000001D0(0x60003, 0, -1, 0);
                break;
            case 4:
                Unk_DrawIcon(self, cursor->m_20, cursor->m_1e);
            default:
                s32 val = 0x60001;
                sub_DllBox_000001D0(val, 0, -1, 0);
                break;
            }
            Unk_DllBoxBrowseParent *parent = work->m_04;
            u32 text = sub_DllBox_00012334(parent, sub_DllBox_000001E0(parent->m_1c));
            u32 h1 = text;
            return sub_DllBox_0001114C(self, sub_DllBox_00011198(work->m_00, h1), 0xB);
        }
    case 18:
        sub_DllBox_000001D0(0x60003, 0, -1, 0);
        work->m_560 = 1;
        return sub_DllBox_0001114C(self, 0x6E, 0xB);
    }
    return 0xA;
}
