//@flags: fpreg
//! DllBox:0x0000F5E0 sub_DllBox_0000F5E0
#include "types.h"
#include "DllBox/Unk_DllBoxBrowse.h"

extern "C" {
s32 sub_DllBox_000003A8(void *layout, s32 a1, s32 a2);
s32 sub_DllBox_00000180(void *member);
s32 sub_DllBox_00000188(Unk_DllBoxSink *item, s32 a1);
s32 sub_DllBox_00000190(void *a0, s32 a1);
u32 sub_DllBox_000001B0(void *party);
void *sub_DllBox_00000210(void *party, u32 index);
u32 sub_DllBox_00000508(void *a0, u32 tray, Unk_DllBoxSink *item);
u32 sub_DllBox_00000510(void *boxes, Unk_DllBoxSink *item);
u32 sub_DllBox_000030BC(Unk_DllBoxBrowse *self, s32 tray, u32 sel);
s32 sub_DllBox_00012CCC(Unk_DllBoxBrowseIcons *icons, u32 mask);
void sub_DllBox_00012D5C(Unk_DllBoxBrowseUi *ui);
void sub_DllBox_00012DBC(Unk_DllBoxBrowseUi *ui, s32 a1, Unk_DllBoxBrowsePanes *panes, Unk_DllBoxBrowseIcons *icons, Unk_DllBoxSink *item);
u32 sub_DllBox_00012F30(Unk_DllBoxBrowseIcons *icons, Unk_DllBoxSink *item, u32 tray, u32 pos, u32 w, u32 h);
void sub_DllBox_00013160(Unk_DllBoxBrowse *self);
u32 sub_DllBox_000131F4(Unk_DllBoxBrowseUi *ui, u32 x, u32 y, s32 party);
void sub_DllBox_000132B4(Unk_DllBoxBrowseIcons *icons, Unk_DllBoxSink *item, u32 tray, u32 pos);
void sub_DllBox_000194FC(Unk_DllBoxBrowseUi *ui, Unk_DllBoxBrowseIcons *icons, Unk_DllBoxSink *item, Unk_DllBoxBrowsePanes *panes, s32 tray, u32 sel, u32 name);
void sub_DllBox_00019EC4(Unk_DllBoxBrowseUi *ui, Unk_DllBoxBrowsePanes *panes, u32 name, s32 mode);
void sub_DllBox_0001AA10(Unk_DllBoxBrowseUi *ui, s32 tray, Unk_DllBoxBrowseIcons *icons, Unk_DllBoxBrowsePanes *panes, Unk_DllBoxSink *item);
void sub_DllBox_0001B40C(Unk_DllBoxBrowseUi *ui, Unk_DllBoxBrowseIcons *icons, Unk_DllBoxSink *item, Unk_DllBoxBrowsePanes *panes, u32 dst, u32 name, s32 tray);
void sub_DllBox_0001B5E8(Unk_DllBoxBrowseUi *ui, Unk_DllBoxBrowseIcons *icons, Unk_DllBoxSink *item, Unk_DllBoxBrowsePanes *panes, s32 tray, u32 sel);
void sub_DllBox_0001E230(Unk_DllBoxBrowseIcons *icons, Unk_DllBoxSink *item, u32 tray0, u32 pos0, u32 tray1, u32 pos1);
void sub_DllBox_0001E9B8(Unk_DllBoxBrowseIcons *icons, Unk_DllBoxSink *item, u32 tray0, u32 pos0, u32 w, u32 h, u32 tray1, u32 pos1);
void sub_DllBox_0001F1C4(Unk_DllBoxBrowseIcons *icons, Unk_DllBoxSink *item, u32 tray, u32 pos, u32 w, u32 h, u32 dst, u32 slot);
}

static __forceinline void DecodePlace(u32 &tray, u32 &pos, u32 p, u32 t) {
    if (t == 0xFE) {
        tray = 0;
        pos = p + 0x1E;
    } else if (t == 0xFD) {
        pos = p;
        tray = 0xFF;
    } else {
        pos = p;
        tray = t;
    }
}

static __forceinline bool HasMarked(Unk_DllBoxBrowseIcons *icons, Unk_DllBoxSink *item, u32 tray, u32 pos, u32 w, u32 h) {
    u32 cols = !((pos < 0x1E && tray != 0xFF)) ? 2 : 6;
    for (u32 y = 0; y < h; y++) {
        for (u32 x = 0; x < w; x++) {
            sub_DllBox_000132B4(icons, item, tray, pos + x + y * cols);
            if (sub_DllBox_00000188(item, 2) != 0) {
                return true;
            }
        }
    }
    return false;
}

static __forceinline void CheckParty(Unk_DllBoxBrowseIcons *icons, u32 pos, u32 w, u32 h, s32 &why) {
    if (pos >= 0x1E) {
        u32 mask = 0;
        u32 first = pos - 0x1E;
        for (u32 y = 0; y < h; y++) {
            for (u32 x = 0; x < w; x++) {
                u32 index = first + y * 2 + x;
                if (sub_DllBox_000001B0(icons->m_00) > index && sub_DllBox_00000180(sub_DllBox_00000210(icons->m_00, index)) == 0) {
                    mask |= 1 << index;
                }
            }
        }
        if (!sub_DllBox_00012CCC(icons, mask)) {
            why = 4;
        }
    }
}

static __forceinline bool PutBack(Unk_DllBoxBrowseWork *work, Unk_DllBoxBrowseCursor *c) {
    work->m_532 = work->m_08.m_4f5;
    work->m_533 = work->m_08.m_4f4;
    u32 tray, pos;
    DecodePlace(tray, pos, work->m_08.m_4f4, work->m_08.m_4f5);
    return pos < 0x1E && c->m_20 != tray;
}

static __forceinline void PutAt(Unk_DllBoxBrowseWork *work, Unk_DllBoxBrowseCursor *c, u32 sel) {
    s32 t;
    if (sel >= 0x1E) {
        work->m_532 = 0xFE;
        work->m_533 = sel - 0x1E;
    } else {
        t = c->m_20;
        if (t == 0xFF) {
            t = 0xFD;
        }
        work->m_532 = t;
        work->m_533 = sel;
    }
}

static __forceinline s32 Revert(Unk_DllBoxBrowseWork *work, Unk_DllBoxBrowseCursor *&c, u32 origTray, u32 origSlot) {
    work->m_532 = origTray;
    work->m_533 = origSlot;
    sub_DllBox_00019EC4(work->m_00, &work->m_08, sub_DllBox_000003A0(c->m_00->m_00), c->m_00->m_24);
    sub_DllBox_0001AA10(work->m_00, c->m_20, &work->m_504, &work->m_08, work->m_520);
    sub_DllBox_00012D5C(work->m_00);
    return 2;
}

static __forceinline u32 Call1(void * a0, u32 a1, Unk_DllBoxSink * a2) { return sub_DllBox_00000508(a0, a1, a2); }
extern "C" s32 sub_DllBox_0000F5E0(Unk_DllBoxBrowse *self, u16 px, u16 py) {
    Unk_DllBoxBrowseCursor *c = &self->m_04;
    Unk_DllBoxBrowseWork *work = self->m_50;
    work->m_535 = 0;
    if (work->m_534 == 0) {
        s32 moved = 0;
        u32 sel;
        if ((u16)c->m_20 == 0xFF) {
            sel = sub_DllBox_000131F4(work->m_00, px, py, 1);
        } else {
            sel = sub_DllBox_000131F4(work->m_00, px, py, 0);
        }
        if (sel == 0xFF) {
            if (PutBack(work, c)) {
                sub_DllBox_00013160(self);
                return 1;
            }
        } else {
            u8 cmd = sub_DllBox_000030BC(self, c->m_20, sel);
            work->m_535 = cmd;
            if (cmd != 0 && cmd < 0xA) {
                sel = 0xFF;
                if (PutBack(work, c)) {
                    sub_DllBox_00013160(self);
                    return 1;
                }
            } else {
                if (cmd >= 0xA) {
                    sel = cmd - 0xA;
                }
                PutAt(work, c, sel);
                moved = 1;
            }
        }
        if (c->m_1d != 2) {
            u32 name = sub_DllBox_000003A0(c->m_00->m_00);
            sub_DllBox_000194FC(work->m_00, &work->m_504, work->m_520, &work->m_08, c->m_20, sel, name);
        } else {
            sub_DllBox_0001B5E8(work->m_00, &work->m_504, work->m_520, &work->m_08, c->m_20, sel);
        }
        if (moved) {
            u32 tray0, pos0;
            DecodePlace(tray0, pos0, work->m_08.m_4f4, work->m_08.m_4f5);
            u32 tray1, pos1;
            DecodePlace(tray1, pos1, work->m_533, work->m_532);
            if (c->m_1d != 2) {
                sub_DllBox_0001E230(&work->m_504, work->m_520, tray0, pos0, tray1, pos1);
            } else {
                if (sub_DllBox_000003A8(work->m_00->m_04, 2, 0x249) != 0) {
                    sub_DllBox_00012DBC(work->m_00, 1, &work->m_08, &work->m_504, work->m_520);
                }
                sub_DllBox_0001E9B8(&work->m_504, work->m_520, tray0, pos0, work->m_08.m_4f6, work->m_08.m_4f7, tray1, pos1);
            }
        }
    } else {
        u32 name = sub_DllBox_000003A0(c->m_00->m_00);
        u32 dst = sub_DllBox_00012FC8(work->m_00, name, px, py);
        u32 origTray = work->m_08.m_4f5;
        u32 origSlot = work->m_08.m_4f4;
        u32 h = work->m_08.m_4f7;
        u32 w = work->m_08.m_4f6;
        u32 tray, pos;
        DecodePlace(tray, pos, origSlot, origTray);
        u32 count = sub_DllBox_00012F30(&work->m_504, work->m_520, tray, pos, w, h);
        u32 count_in = count;
        s32 why = 0;
        if (dst == -1 || (dst == tray && pos < 0x1E)) {
            return Revert(work, c, origTray, origSlot);
        }
        if (dst != 0xFF) {
            if (count_in > Call1(work->m_504.m_04, dst, work->m_520)) {
                return Revert(work, c, origTray, origSlot);
            }
        } else {
            if (sub_DllBox_00000510(work->m_504.m_08, work->m_520) < count_in) {
                return Revert(work, c, origTray, origSlot);
            }
        }
        u32 w_in = w;
        if ((dst == 0xFF || tray == 0xFF) && sub_DllBox_00000190(c->m_00->m_08, 3) != 0) {
            why = 2;
        } else if (dst == 0xFF && HasMarked(&work->m_504, work->m_520, tray, pos, w_in, h)) {
            why = 3;
        } else {
            CheckParty(&work->m_504, pos, w_in, h, why);
        }
        if (why != 0) {
            work->m_535 = why;
            return Revert(work, c, origTray, origSlot);
        }
        work->m_532 = dst;
        work->m_533 = 0xFF;
        sub_DllBox_0001B40C(work->m_00, &work->m_504, work->m_520, &work->m_08, dst, name, c->m_20);
        sub_DllBox_0001F1C4(&work->m_504, work->m_520, tray, pos, w, h, dst, 0xFF);
        return 0;
    }
    return 0;
}
