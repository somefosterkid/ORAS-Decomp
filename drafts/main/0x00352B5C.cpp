//@flags: fpreg
//! 0x00352B5C sub_main_00352B5C
#include "types.h"
#include "main/Unk_main_GridCursor.h"
#include "nw_ut_LinkIter.h"

extern "C" void sub_00126174(s32 a, s32 b, s32 c);
extern "C" void sub_main_003471BC(void *a0, s32 a1);
extern "C" void sub_main_003525BC(Unk_main_GridCursor *self, s32 dx, s32 dy);
extern "C" s32 sub_main_0044FC88(s32 a0, s32 a1, s32 a2, s32 a3);
extern "C" s32 sub_main_004C5F58(Unk_main_GridCursor *self);
extern "C" s32 sub_main_004C5FDC(Unk_main_GridCursor *self, s32 col, s32 row);
extern "C" s16 sub_main_004C6060(Unk_main_GridCursor *self);
extern "C" bool sub_main_004C8604(void *pad, u32 mask, u32 index);
extern "C" bool sub_main_004C863C(void *pad, s32 button, s32 mode);
extern "C" bool sub_main_004C86EC(void *pad, u32 mask, u32 index);

static __forceinline bool IsInGrid(Unk_main_GridCursor *self, s32 col, s32 row) {
    if (!sub_main_004C5FDC(self, col, row)) {
        sub_00126174(0, 0, 0);
    }
    s16 index = row * self->m_90 + col;
    s16 last = (s16)(self->m_aa - 1) * self->m_90 + (s16)(self->m_a8 - 1);
    return index >= 0 && last >= index;
}

static __forceinline void MoveCursor(Unk_main_GridCursor *self, s32 col, s32 row) {
    sub_main_0044FC88(0x60004, 0, -1, 0);
    self->m_ee = row * self->m_90 + col;
    self->m_109 = 1;
}

static __forceinline void SetState(Unk_main_GridCursor *self, Unk_main_GridCursorFn fn) {
    self->m_bc = Unk_main_GridCursorState(fn);
}

static __forceinline void ScrollCursor(Unk_main_GridCursor *self, s32 dx, s32 dy) {
    sub_main_0044FC88(0x60004, 0, -1, 0);
    sub_main_003525BC(self, dx, dy);
    SetState(self, data_0057B454.m_2c);
}

static __forceinline u16 ItemId(const Unk_main_GridCursorItem &item) {
    if (!item.m_14) {
        sub_00126174(0, 0, 0);
    }
    return item.m_10;
}

static __forceinline void SendItem(Unk_main_GridCursorOwner *owner, const Unk_main_GridCursorItem &item) {
    u16 id = ItemId(item);
    owner->m_28->vf12(id);
}

static __forceinline void StartScroll(Unk_main_GridCursorTween *tween, const s16 &pos, const s16 &step, const s32 &frames) {
    tween->Start(pos, (s16)(pos + step), frames);
}
extern "C" s32 sub_main_0030093C(s32 a, s32 b);
static __forceinline s32 DivStub(s32 a, s32 b) { return sub_main_0030093C(a, b); }
static __forceinline void SetCursor(Unk_main_GridCursor *self, s32 col, s32 row) {
    self->m_ee = row * self->m_90 + col;
    self->m_109 = 1;
}
static __forceinline void Part1(Unk_main_GridCursorTween &d4_1, s16 c8_1, s16 val_1, u32 val_2, Unk_main_GridCursor *self_1) { d4_1 . Start ( c8_1 , ( s16 ) ( c8_1 + val_1 ) , data_0057B958 [ val_2 ] ) ; SetState ( self_1 , data_0057B454 . m_2c ) ; }
extern "C" void sub_main_00352B5C(Unk_main_GridCursor *self) {
    void *pad;
    s16 row;
    s16 last;
    s16 local;
    s16 newRow;
    s32 newCol;
    s16 *target;
    Unk_main_GridCursorNode *node;
    s32 index;
    pad = self->m_120;
    self->m_124 = 0;
    pad = self->m_120;
    if (!pad) {
        self->m_100 = 0;
        self->m_104 = 0;
        return;
    }
    if (sub_main_004C8604(pad, 0xC, 0)) {
        self->m_100 += self->m_ac != 1 ? 1 : 2;
        if (self->m_100 > 6) {
            self->m_104++;
            self->m_100 = 0;
            if (self->m_104 >= 4) {
                self->m_104 = 3;
            }
        }
    }
    if (sub_main_004C863C(pad, 4, 0)) {
        row = self->m_ee / self->m_90 - 1;
        s32 col = self->m_ee % self->m_90;
        if (sub_main_004C5FDC(self, col, row)) {
            if (IsInGrid(self, col, row)) {
                MoveCursor(self, col, row);
            } else {
                ScrollCursor(self, 0, -1);
            }
        }
    } else if (sub_main_004C863C(pad, 8, 0)) {
        row = self->m_ee / self->m_90 + 1;
        s32 col = self->m_ee % self->m_90;
        if (sub_main_004C5FDC(self, col, row)) {
            if (IsInGrid(self, col, row)) {
                MoveCursor(self, col, row);
            } else {
                ScrollCursor(self, 0, 1);
            }
        } else if ((s16)DivStub(sub_main_004C6060(self), self->m_90) < (s16)DivStub((s16)(self->m_8c - 1), self->m_90)) {
            if (sub_main_004C5F58(self) == self->m_c8) {
                sub_main_0044FC88(0x60004, 0, -1, 0);
                last = self->m_8c - 1;
                if (self->m_c8 % self->m_9e != 0 || self->m_ce != 0 || self->m_108 != 0) {
                    sub_00126174(0, 0, 0);
                }
                Unk_main_GridCursor * arg1_1 = self;
                local = last - DivStub(self->m_c8, arg1_1->m_9e) * self->m_90;
                newRow = local / self->m_90;
                newCol = local % self->m_90;
                SetCursor(self, newCol, newRow);
            } else {
                sub_main_0044FC88(0x60004, 0, -1, 0);
                if (self->m_b0) {
                    sub_main_003471BC(self->m_b0, 0);
                }
                target = &self->m_ec;
                Unk_main_GridCursor * arg2_1 = self;
                *target = self->m_8c - DivStub(self->m_c8, arg2_1->m_9e) * self->m_90 - 1;
                Part1(self->m_d4, self->m_c8, self->m_9e, self->m_104, self);
            }
        }
    } else if (sub_main_004C863C(pad, 1, 0)) {
        s16 col = self->m_ee % self->m_90 - 1;
        row = self->m_ee / self->m_90;
        if (sub_main_004C5FDC(self, col, row)) {
            if (IsInGrid(self, col, row)) {
                MoveCursor(self, col, row);
            } else {
                ScrollCursor(self, -1, 0);
            }
        }
    } else if (sub_main_004C863C(pad, 2, 0)) {
        s16 col = self->m_ee % self->m_90 + 1;
        row = self->m_ee / self->m_90;
        if (sub_main_004C5FDC(self, col, row)) {
            if (IsInGrid(self, col, row)) {
                MoveCursor(self, col, row);
            } else {
                ScrollCursor(self, 1, 0);
            }
        }
    } else if (sub_main_004C86EC(pad, 0x10, 0)) {
        for (node = self->m_110.m_next; nw::ut::LinkIter<Unk_main_GridCursorNode>(&self->m_110) != nw::ut::LinkIter<Unk_main_GridCursorNode>(node); node = node->m_next) {
            Unk_main_GridCursorItem &item = static_cast<Unk_main_GridCursorItem &>(*node);
            index = item.m_4;
            if (index == sub_main_004C6060(self) && item.m_14 && item.m_16) {
                self->m_b4->vf2(item.m_10, item.m_4);
                SendItem(self->m_10, item);
                SetState(self, data_0057B454.m_24);
                return;
            }
        }
    }
}
