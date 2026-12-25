//@flags: fpreg
//! DllSangoZukan:0x00005820 sub_DllSangoZukan_00005820
#include "types.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030B40.h"
#include "DllSangoZukan/Unk_DllSangoZukan_flow_0000AC48_A0.h"
#include "DllSangoZukan/Unk_DllSangoZukan_ScreenTables.h"
#include "Unk_ZukanLink.h"

extern "C" void sub_DllSangoZukan_00000358(u32 id, u32 a, s32 b, u32 c);
extern "C" void *sub_DllSangoZukan_00000360(void *device, u32 index);
extern "C" void *sub_DllSangoZukan_00000368(void *device, u32 index);
extern "C" void *sub_DllSangoZukan_00000370(void *device, u32 index);
extern "C" void *sub_DllSangoZukan_00000378(void *device, u32 index);
extern "C" bool sub_DllSangoZukan_00000388(void *touch);
extern "C" bool sub_DllSangoZukan_000003A8(void *pad, s32 button, s32 mode);
extern "C" void sub_DllSangoZukan_000003B0(void *buttons, s32 id);
extern "C" bool sub_DllSangoZukan_000003B8(void *pad, s32 button, s32 mode);
extern "C" void sub_DllSangoZukan_000003E8(void *sound, u32 on);
extern "C" u16 sub_DllSangoZukan_000004A8(void *touch);
extern "C" u16 sub_DllSangoZukan_000004B0(void *touch);
extern "C" bool sub_DllSangoZukan_000004B8(void *touch);
extern "C" void sub_DllSangoZukan_000004C0(ZukanModeScreen *window, u32 id);
extern "C" bool sub_DllSangoZukan_000004C8(ZukanModeScreen *window, u32 id);
extern "C" void sub_DllSangoZukan_000004D0(void *buttons);
extern "C" void sub_DllSangoZukan_00006ACC(Unk_DllSangoZukan_vtable_00030B40 *self);
extern "C" void sub_DllSangoZukan_00008104(Unk_DllSangoZukan_vtable_00030B40 *self);
extern "C" bool sub_DllSangoZukan_000184C8(Unk_DllSangoZukan_flow_0000AC48_A0 *bar, u32 x, u32 y, u32 mode, f32 *pos, u32 *row);
extern "C" s32 sub_DllSangoZukan_0001854C(Unk_DllSangoZukan_vtable_00030B40 *self, s32 *id);
extern "C" bool sub_DllSangoZukan_000185C4(Unk_DllSangoZukan_flow_0000AC48_A0 *bar, u32 x, u32 y, u32 mode, f32 *pos);
extern "C" void sub_DllSangoZukan_0001875C(Unk_DllSangoZukan_vtable_00030B40 *self);
extern "C" void sub_DllSangoZukan_00018838(Unk_DllSangoZukan_vtable_00030B40 *self);
extern "C" void sub_DllSangoZukan_00018900(Unk_DllSangoZukan_vtable_00030B40 *self);
extern "C" void sub_DllSangoZukan_000189B0(Unk_DllSangoZukan_vtable_00030B40 *self, s32 page);
extern "C" void sub_DllSangoZukan_00018B30(Unk_DllSangoZukan_vtable_00030B40 *self);

extern Unk_ZukanStaticGuards data_DllSangoZukan_00037E68;
extern const s32 data_DllSangoZukan_0002FEE0[3][2];  // first and last row of each page

static inline s32 PageOf(f32 pos)
{
    s32 page = 2;
    if (pos < 30.0f - 0.0001f) {
        page = 0;
    } else if (pos < 60.0f - 0.0001f) {
        page = 1;
    }
    return page;
}

static inline void PlayMoveSound()
{
    sub_DllSangoZukan_00000358(0x60004, 0, -1, 0);
}

static inline bool RowOnPage(s32 row, const s32 & page)
{
    return row >= data_DllSangoZukan_0002FEE0[page][0] && row <= data_DllSangoZukan_0002FEE0[page][1];
}

static inline bool PageChanged(Unk_DllSangoZukan_vtable_00030B40 *self, s32 before)
{
    s32 after = PageOf(self->m_228);
    return before != after;
}

static inline void SetFlow(Unk_DllSangoZukan_vtable_00030B40 *self, u32 state)
{
    self->m_204 = 0;
    self->m_200 = state;
    self->m_208 = 0;
}

static inline void SetFlow(u32 &next, u32 &step, u32 &sub, u32 state)
{
    next = state;
    step = 0;
    sub = 0;
}

// one frame of the scroll, true once the target is reached
static inline bool StepScroll(Unk_DllSangoZukan_vtable_00030B40 *self)
{
    self->m_228 += self->m_234;
    if (self->m_234 < 0.0f ? self->m_228 <= self->m_22c : self->m_228 >= self->m_22c) {
        self->m_228 = self->m_22c;
        return true;
    }
    return false;
}

// the scroll bar's 0..2 to a scroll position between the three page positions
static inline void ScrollToBar(Unk_DllSangoZukan_vtable_00030B40 *self, f32 bar)
{
    const f32 *pagePos = data_DllSangoZukan_00037E68.m_pagePos;
    if (bar < pagePos[1]) {
        self->m_22c = pagePos[0] + (pagePos[1] - pagePos[0]) * (bar - pagePos[0]);
    } else if (bar < pagePos[2]) {
        self->m_22c = pagePos[1] + (pagePos[2] - pagePos[1]) * (bar - pagePos[1]);
    } else {
        self->m_22c = pagePos[2];
    }
    if (self->m_228 < self->m_22c) {
        self->m_234 = 240.0f;
    } else {
        self->m_234 = -240.0f;
    }
    StepScroll(self);
}

static inline bool IsBetween(const f32 &low, f32 high, const f32 &pos)
{
    return low - 0.0001f < pos && pos < high;
}

static inline bool IsBetweenRef(const f32 &pos, const f32 &low, const f32 &high)
{
    return low - 0.0001f < pos && pos < high;
}

// after the finger is gone the page nearest to the position is the target
static inline void SnapToPage(Unk_DllSangoZukan_vtable_00030B40 *self)
{
    const f32 *pagePos = data_DllSangoZukan_00037E68.m_pagePos;
    self->m_22c = pagePos[2];
    self->m_234 = 2.0f;
    if (IsBetween(pagePos[0], pagePos[1], self->m_228)) {
        if (self->m_228 < 18.0f) {
            self->m_22c = pagePos[0];
            self->m_234 = -2.0f;
        } else {
            self->m_22c = pagePos[1];
        }
    } else {
f32 third = pagePos[2];
if (IsBetweenRef(self->m_228, pagePos[1], third)) {
        if (self->m_228 < 53.0f) {
            self->m_22c = pagePos[1];
            self->m_234 = -2.0f;
        } else {
            self->m_22c = third;
        }
    }
}
}

extern "C" void sub_DllSangoZukan_00005820(Unk_DllSangoZukan_vtable_00030B40 *self)
{
    switch (self->m_50) {
    case 0:
        sub_DllSangoZukan_00018900(self);
        self->m_ctx->m_bfc = 1;
        sub_DllSangoZukan_0001875C(self);
        self->m_50++;
        // fall through
    case 1: {
            if (self->m_ctx->m_bfc == 2) {
                return;
            }
            if (self->m_20c != 4) {
                SetFlow(self->m_200, self->m_204, self->m_208, 4);
                return;
            }
            if (self->m_214 == 0) {
            } else if (self->m_214 == 3) {
                bool same = true;
                const s32 *current = &self->m_ctx->m_bd4.m_0;
                const s32 *choice = &self->m_copy5c.m_0;
                for (s32 i = 0; i < 8; i++) {
                    s32 a = current[i];
                    s32 b = choice[i];
                    if (b != a) {
                        same = false;
                    }
                }
                if (same) {
                    self->m_210 = 5;
                    self->m_200 = 4;
                    self->m_204 = 0;
                    self->m_20c = 1;
                    self->m_208 = 0;
                    return;
                }
                sub_DllSangoZukan_00008104(self);
                return;
            } else if (self->m_214 == 1) {
                self->m_copy5c.m_0 = self->m_rows[0].m_start;
                self->m_copy5c.m_4 = self->m_rows[1].m_start;
                s32 type = self->m_rows[2].m_start;
                self->m_copy5c.m_8 = type;
                self->m_copy5c.m_10 = self->m_rows[4].m_start;
                self->m_copy5c.m_14 = self->m_rows[5].m_start;
                self->m_copy5c.m_18 = self->m_rows[6].m_start;
                self->m_copy5c.m_1c = self->m_rows[7].m_start;
                self->m_copy5c.m_c = type;
                sub_DllSangoZukan_00018B30(self);
                self->m_1970.m_0 = self->m_copy5c.m_0;
                self->m_1970.m_4 = self->m_copy5c.m_4;
                self->m_1970.m_8 = self->m_copy5c.m_8;
                self->m_1970.m_c = self->m_copy5c.m_c;
                self->m_1970.m_10 = self->m_copy5c.m_10;
                self->m_1970.m_14 = self->m_copy5c.m_14;
                self->m_1970.m_18 = self->m_copy5c.m_18;
                self->m_1970.m_1c = self->m_copy5c.m_1c;
                sub_DllSangoZukan_00018838(self);
            } else if (self->m_214 == 2) {
                self->m_50 = 2;
                self->m_214 = 0;
                self->m_ctx->m_bfc = 0;
                return;
            }
            self->m_214 = 0;
            self->m_ctx->m_bfc = 0;
            void *pad = sub_DllSangoZukan_00000360(self->m_ctx->m_0, 1);
            sub_DllSangoZukan_00000368(self->m_ctx->m_0, 1);
            sub_DllSangoZukan_00000370(self->m_ctx->m_0, 0);
            void *touch = sub_DllSangoZukan_00000378(self->m_ctx->m_0, 0);
            f32 hitPos = 0.0f;
            u16 x = 0;
            f32 barPos = 0.0f;
            u16 y = 0;
            u32 barRow = 0;
            if (!sub_DllSangoZukan_00000388(touch)) {
                self->m_230 = 0;
            } else {
                x = sub_DllSangoZukan_000004A8(touch);
                y = sub_DllSangoZukan_000004B0(touch);
                if (sub_DllSangoZukan_000004B8(touch)) {
                    self->m_238 = x;
                    self->m_23a = y;
                    self->m_230 = 0;
                    self->m_23c[0] = x;
                    self->m_240[0] = y;
                }
                self->m_230++;
                self->m_23c[1] = self->m_23c[0];
                self->m_240[1] = self->m_240[0];
                self->m_23c[0] = x;
                self->m_240[0] = y;
            }
            if (self->m_224 == 0 && self->m_230 > 0 && self->m_23a >= 0xd2) {
                self->m_ctx->m_bfc = 1;
                return;
            }
            switch (self->m_224) {
            case 0:
                if (sub_DllSangoZukan_00000388(touch)) {
                    if (self->m_230 == 1) {
                        if (y >= 0xd2) {
                            self->m_ctx->m_bfc = 1;
                            return;
                        }
                        f32 pos = self->m_228;
                        bool edge = false;
                        const f32 *pagePos = data_DllSangoZukan_00037E68.m_pagePos;
                        f32 low0 = pagePos[0] - 0.0001f;
                        if (pos >= low0 && low0 >= pos) {
                            if (y >= 0xd0) {
                                edge = true;
                            }
                        }
                        f32 low1 = pagePos[1] - 0.0001f;
                        if (low1 <= pos && pos <= low1) {
                            if (y <= 4 || y >= 0xd0) {
                                edge = true;
                            }
                        }
                        f32 low2 = pagePos[2] - 0.0001f;
                        if (low2 <= pos && pos <= low2) {
                            if (y <= 8) {
                                edge = true;
                            }
                        }
                        s32 id;
                        bool onRow = false;
                        if (self->m_284 && sub_DllSangoZukan_000185C4(self->m_284, x, y, 0, &hitPos)) {
                            id = -1;
                        } else {
                            id = -1;
                            if (!edge) {
                                onRow = sub_DllSangoZukan_0001854C(self, &id) != 0;
                            }
                        }
                        if (onRow) {
                            if (id != -1) {
                                self->m_54 = id;
                            }
                            self->m_224 = 1;
                        } else if (self->m_284 && sub_DllSangoZukan_000184C8(self->m_284, x, y, 0, &barPos, &barRow)) {
                            {
                                void *sound = self->m_ctx->m_30->m_20;
                                sub_DllSangoZukan_000003E8(sound, 0);
                            }
                            self->m_224 = 2;
                            s32 before = PageOf(self->m_228);
                            ScrollToBar(self, barPos);
                            if (PageChanged(self, before)) {
                                PlayMoveSound();
                            }
                        } else {
                            Unk_ZukanLink *&link = self->m_ctx;
                            sub_DllSangoZukan_000003E8(link->m_30->m_20, 0);
                            self->m_224 = 3;
                        }
                    }
                } else if (sub_DllSangoZukan_000003B8(pad, 4, 0)) {
                    if (self->m_54 == 0) {
                        self->m_ctx->m_bfc = 1;
                        break;
                    }
                    PlayMoveSound();
                    self->m_54 -= 1;
                    s32 page = PageOf(self->m_228);
                    if (RowOnPage(self->m_54, page)) {
                        self->m_ctx->m_bfc = 1;
                        break;
                    }
                    const f32 *pagePos = data_DllSangoZukan_00037E68.m_pagePos;
                    self->m_22c = pagePos[page - 1];
                    self->m_234 = -60.0f;
                    self->m_224 = 5;
                } else if (sub_DllSangoZukan_000003B8(pad, 8, 0)) {
                    if (self->m_54 != 8) {
                        if (self->m_54 == 7) {
                            PlayMoveSound();
                            self->m_54 = 8;
                            self->m_ctx->m_bfc = 1;
                            break;
                        }
                        PlayMoveSound();
                        self->m_54++;
                        s32 page = PageOf(self->m_228);
                        if (RowOnPage(self->m_54, page)) {
                            self->m_ctx->m_bfc = 1;
                        } else {
                            const f32 *pagePos = data_DllSangoZukan_00037E68.m_pagePos;
                            self->m_22c = pagePos[page + 1];
                            self->m_234 = 60.0f;
                            self->m_224 = 5;
                        }
                    } else {
                        self->m_ctx->m_bfc = 1;
                    }
                } else if (sub_DllSangoZukan_000003B8(pad, 1, 0)) {
                    if (self->m_54 == 8 && self->m_58 == 0) {
                        PlayMoveSound();
                        self->m_58 = 1;
                    }
                    self->m_ctx->m_bfc = 1;
                } else if (sub_DllSangoZukan_000003B8(pad, 2, 0)) {
                    if (self->m_54 == 8 && self->m_58 == 1) {
                        PlayMoveSound();
                        self->m_58 = 0;
                    }
                    self->m_ctx->m_bfc = 1;
                } else {
                    if (sub_DllSangoZukan_000003A8(pad, 0x10, 0)) {
                        if (self->m_54 < 8) {
                            s32 id = -1;
                            sub_DllSangoZukan_0001854C(self, &id);
                            sub_DllSangoZukan_000003B0(self->m_218, self->m_54);
                            self->m_224 = 1;
                            break;
                        }
                        if (self->m_58 != 0) {
                            sub_DllSangoZukan_000004C0(self->m_ctx->m_2c, 0x25);
                            self->m_ctx->m_bfc = 2;
                            break;
                        }
                        if (sub_DllSangoZukan_000004C8(self->m_ctx->m_2c, 0x2d)) {
                            sub_DllSangoZukan_000004C0(self->m_ctx->m_2c, 0x2d);
                            self->m_ctx->m_bfc = 2;
                            break;
                        }
                    }
                    self->m_ctx->m_bfc = 1;
                }
                break;
            case 1: {
                    s32 id = -1;
                    s32 kind = sub_DllSangoZukan_0001854C(self, &id);
                    if (kind != 0) {
                        if (kind != 3) {
                            if (kind == 1) {
                                self->m_54 = id;
                            }
                            if (kind != 2) {
                                if (self->m_230 >= 1 && self->m_230 < 15) {
                                    u16 startX = self->m_238;
                                    u16 startY = self->m_23a;
                                    if (startX - x < -10 || startX - x > 10 || startY - y < -10 || startY - y > 10) {
                                        sub_DllSangoZukan_000004D0(self->m_218);
                                        {
                                            void *sound = self->m_ctx->m_30->m_20;
                                            sub_DllSangoZukan_000003E8(sound, 0);
                                        }
                                        self->m_224 = 3;
                                    }
                                }
                            }
                        } else {
                            self->m_54 = id;
                            sub_DllSangoZukan_00006ACC(self);
                        }
                    } else {
                        self->m_224 = 0;
                        self->m_ctx->m_bfc = 1;
                    }
                    break;
                }
            case 2:
                if (sub_DllSangoZukan_00000388(touch) == 0) {
                    self->m_224 = 4;
                    break;
                }
                if (self->m_284 && sub_DllSangoZukan_000184C8(self->m_284, x, y, 1, &barPos, &barRow)) {
                    s32 before = PageOf(self->m_228);
                    ScrollToBar(self, barPos);
                    if (PageChanged(self, before)) {
                        PlayMoveSound();
                    }
                }
                break;
            case 3:
                if (sub_DllSangoZukan_00000388(touch)) {
                    s32 before = PageOf(self->m_228);
                    self->m_228 += self->m_240[1] - y;
                    const f32 *pagePos = data_DllSangoZukan_00037E68.m_pagePos;
                    if (self->m_228 > pagePos[2]) {
                        self->m_228 = pagePos[2];
                    } else {
                        self->m_228 = self->m_228 > pagePos[0] ? self->m_228 : pagePos[0];
                    }
                    if (PageChanged(self, before)) {
                        PlayMoveSound();
                    }
                } else {
                    SnapToPage(self);
                    self->m_224 = 5;
                }
                break;
            case 4: {
                    barPos = self->m_284->m_2c;
                    s32 before = PageOf(self->m_228);
                    ScrollToBar(self, barPos);
                    if (PageChanged(self, before)) {
                        PlayMoveSound();
                    }
                    if (self->m_228 == self->m_22c) {
                        SnapToPage(self);
                        self->m_224 = 5;
                    }
                    break;
                }
            case 5:
                PageOf(self->m_228);
                self->m_228 += self->m_234;
                if (self->m_234 < 0.0f ? self->m_228 <= self->m_22c : self->m_228 >= self->m_22c) {
                    self->m_224 = 6;
                    self->m_228 = self->m_22c;
                }
                break;
            case 6:
                if (self->m_54 != 8) {
                    s32 page = PageOf(self->m_228);
                    if (self->m_54 < data_DllSangoZukan_0002FEE0[page][0] || self->m_54 > data_DllSangoZukan_0002FEE0[page][1]) {
                        self->m_54 = data_DllSangoZukan_0002FEE0[page][0];
                    }
                    sub_DllSangoZukan_000189B0(self, page);
                }
                self->m_ctx->m_bfc = 1;
                self->m_224 = 0;
                break;
            }
            if (self->m_54 < 7) {
                self->m_58 = 0;
            }
            sub_DllSangoZukan_0001875C(self);
            break;
        }
    case 2:
        if (self->m_1960 == 1) {
            if (self->m_entryCount <= 0) {
                self->m_50 = 1;
                return;
            }
            self->m_ctx->m_bd4.m_0 = self->m_copy5c.m_0;
            self->m_ctx->m_bd4.m_4 = self->m_copy5c.m_4;
            self->m_ctx->m_bd4.m_8 = self->m_copy5c.m_8;
            self->m_ctx->m_bd4.m_c = self->m_copy5c.m_c;
            self->m_ctx->m_bd4.m_10 = self->m_copy5c.m_10;
            self->m_ctx->m_bd4.m_14 = self->m_copy5c.m_14;
            self->m_ctx->m_bd4.m_18 = self->m_copy5c.m_18;
            self->m_ctx->m_bd4.m_1c = self->m_copy5c.m_1c;
            self->m_210 = 4;
            self->m_20c = 1;
            SetFlow(self, 4);
            return;
        }
        break;
    }
    if (self->m_224 == 2 || self->m_224 == 4) {
        return;
    }
    sub_DllSangoZukan_00018900(self);
}
