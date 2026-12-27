//@flags: fpreg
//! DllBox:0x000030BC sub_DllBox_000030BC
#include "types.h"
#include "DllBox/Unk_DllBoxMenu.h"

class Unk_main_vtable_005E0D68;

extern "C" {
void sub_DllBox_000132B4(Unk_DllBoxDispatch *disp, Unk_DllBoxSink *sink, s32 box, u32 pos);
s32 sub_DllBox_00000180(Unk_DllBoxSink *sink);
s32 sub_DllBox_00000188(Unk_DllBoxSink *sink, u32 mode);
s32 sub_DllBox_00000330(void *mgr, s32 i, Unk_DllBoxSink *sink);
s32 sub_DllBox_00000338(void *mgr, u32 box, s32 i, Unk_DllBoxSink *sink, s32 flag);
s32 sub_DllBox_00000190(Unk_main_vtable_005E0D68 *mgr, u32 id);
s32 sub_DllBox_00012CCC(Unk_DllBoxDispatch *disp, u32 mask);
u32 sub_DllBox_000001B0(void *player);
Unk_DllBoxSink *sub_DllBox_00000210(void *player, u32 id);
}

static __forceinline u32 EncodeBox(u32 box, u32 pos) {
    if (pos >= 30) {
        return 0xfe;
    }
    if (box == 0xff) {
        return 0xfd;
    }
    return box;
}

static __forceinline s32 GridCols(u32 box) {
    if ((box == 0xfe || box == 0xfd)) return 2; return 6;
}

static __forceinline s32 GridRows(u32 box) {
    return (box == 0xfe || box == 0xfd) ? 3 : 5;
}

static __forceinline s32 SlotCols(u32 box, u32 pos) {
    return (pos >= 30 || box == 0xff) ? 2 : 6;
}

static __forceinline bool IsInRect(u32 index, u32 base, u32 cols, u32 h, u32 w) {
    s32 x = index % cols;
    s32 y = index / cols;
    s32 bx = base % cols;
    s32 by = base / cols;
    return x >= bx && x < bx + w && y >= by && y < by + h;
}

static __forceinline s32 FindFreeSlot(Unk_DllBoxMenuView *view, u32 box) {
    Unk_DllBoxSink *sink = view->m_520;
    if (box == 0xff) {
        for (s32 i = 0; i < 6; i++) {
            if (!sub_DllBox_00000330(view->m_504.m_08, i, sink)) {
                return i;
            }
        }
    } else {
        for (s32 i = 0; i < 30; i++) {
            if (!sub_DllBox_00000338(view->m_504.m_04, box, i, sink, 1)) {
                return i;
            }
        }
    }
    return 30;
}

extern "C" s32 sub_DllBox_000030BC(Unk_DllBoxMenu *self, u32 box, u32 pos) {
    Unk_DllBoxMenuView *view = self->m_50;
    Unk_DllBoxMenuCursor *cursor = &self->m_04;
    u32 slot = view->m_4fd;
    u32 cell = view->m_4fc;
    u32 curBox;
    u32 curPos;
    if (slot == 0xfe) {
        curBox = 0;
        curPos = cell + 30;
    } else if (slot == 0xfd) {
        curBox = 0xff;
        curPos = cell;
    } else {
        curBox = slot;
        curPos = cell;
    }
    if ((curPos >= 30 && pos >= 30 && curPos == pos) || (curBox == box && curPos == pos)) {
        return 1;
    }
    s32 result = 0;
    u32 mode = cursor->m_00->m_24;
    if (mode == 2) {
        if (pos >= 30) {
            return 5;
        }
        sub_DllBox_000132B4(&view->m_504, view->m_520, box, pos);
        if (!sub_DllBox_00000180(view->m_520)) {
            pos = FindFreeSlot(view, box);
            if (pos == 30) {
                return 5;
            }
            u32 h3 = pos;
            result = h3 + 10;
        }
    } else if (mode == 1) {
        if (pos < 30) {
            return 5;
        }
        sub_DllBox_000132B4(&view->m_504, view->m_520, box, pos);
        if (!sub_DllBox_00000180(view->m_520)) {
            return 5;
        }
    }
    u32 curBase = 0;
    u32 base = 0;
    if (curPos >= 30) {
        curBase = 30;
        curPos -= 30;
    }
    if (pos >= 30) {
        base = 30;
        pos -= 30;
    }
    u32 w = view->m_4fe;
    u32 h = view->m_4ff;
    u32 origPos = base + pos;
    u32 encBox = EncodeBox(box, origPos);
    u32 cols = GridCols(encBox);
    u8 rows = GridRows(encBox);
    u32 curOrig = curPos + curBase;
    u32 curCols = GridCols(EncodeBox(curBox, curOrig));
    if (cursor->m_1d == 2) {
        u8 dstY = pos / cols;
        u8 dstX = pos % cols;
        u8 srcX = curPos % curCols;
        s32 srcY = curPos / curCols;
        for (u32 y = 0; y < h; y++) {
            for (u32 x = 0; x < w; x++) {
                if (dstY + y < rows && dstX + x < cols) {
                    continue;
                }
                sub_DllBox_000132B4(&view->m_504, view->m_520, curBox, curCols * (srcY + y) + srcX + (x + curBase));
                if (!sub_DllBox_00000180(view->m_520)) {
                    return 7;
                }
            }
        }
        s32 srcPage = curBox;
        if (curBase == 30) {
            srcPage = -1;
        }
        s32 dstPage = box;
        if (base == 30) {
            dstPage = -1;
        }
        for (u32 y = 0; y < h; y++) {
            if (dstY + y < rows) {
                for (u32 x = 0; x < w; x++) {
                    if (dstX + x >= cols) {
                        continue;
                    }
                    sub_DllBox_000132B4(&view->m_504, view->m_520, curBox, (srcY + y) * curCols + srcX + x + curBase);
                    if (sub_DllBox_00000180(view->m_520)) {
                        continue;
                    }
                    u32 dstIndex = base + x + ((dstY + y) * cols + dstX);
                    sub_DllBox_000132B4(&view->m_504, view->m_520, box, dstIndex);
                    if (sub_DllBox_00000180(view->m_520)) {
                        continue;
                    }
                    if (!(((curBase == 30 && base == 30) || srcPage == dstPage) && IsInRect(dstIndex, curPos, cols, h, w))) {
                        return 6;
                    }
                }
            }
        }
    }
    if (curBox == 0xff) {
        if (sub_DllBox_00000190(cursor->m_00->m_08, 3)) {
            return 2;
        }
        sub_DllBox_000132B4(&view->m_504, view->m_520, box, origPos);
        Unk_DllBoxSink * h0 = view->m_520;
        s32 h2 = sub_DllBox_00000180(h0);
        if (!h2) {
            if (sub_DllBox_00000188(view->m_520, 2)) {
                return 3;
            }
        }
    }
    if (base == 0 && box == 0xff) {
        if (sub_DllBox_00000190(cursor->m_00->m_08, 3)) {
            return 2;
        }
        u32 h_in = h;
        u8 n = SlotCols(curBox, curOrig);
        for (u32 y = 0x1E; y < h_in; y++) {
            for (u32 x = 0; x < w; x++) {
                sub_DllBox_000132B4(&view->m_504, view->m_520, curBox, y * n + (curOrig + x));
                if (sub_DllBox_00000188(view->m_520, 2)) {
                    return 3;
                }
            }
        }
    }
    if (curBase == 30 && base == 0) {
        if (cursor->m_1d == 2) {
            u32 start = curPos + curBase;
            if (start >= 0x1f) {
                u32 index = start - 30;
                Unk_DllBoxDispatch *disp = &view->m_504;
                u32 mask = 0;
                for (u32 y = 0; y < h; y++) {
                    for (u32 x = 0; x < w; x++) {
                        u32 slot = index + y * 2 + x;
                        if (slot < sub_DllBox_000001B0(disp->m_00)) {
                            if (!sub_DllBox_00000180(sub_DllBox_00000210(disp->m_00, slot))) {
                                mask |= 1 << slot;
                            }
                        }
                    }
                }
                if (!sub_DllBox_00012CCC(disp, mask)) {
                    return 4;
                }
            }
        } else {
            if (!sub_DllBox_00012CCC(&view->m_504, 1 << curPos)) {
                sub_DllBox_000132B4(&view->m_504, view->m_520, box, base + pos);
                if (sub_DllBox_00000180(view->m_520) || sub_DllBox_00000188(view->m_520, 2)) {
                    return 4;
                }
            }
        }
    }
    if (cursor->m_1d != 2 && base == 30 && curBase == 0) {
        sub_DllBox_000132B4(&view->m_504, view->m_520, curBox, curBase + curPos);
        if (sub_DllBox_00000188(view->m_520, 2)) {
            u32 h1 = (s8)pos;
            if (!sub_DllBox_00012CCC(&view->m_504, 1 << h1)) {
                return 4;
            }
        }
    }
    return result;
}
