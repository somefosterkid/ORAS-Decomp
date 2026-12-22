#pragma once
#include "DllStrInput/Unk_StrInputCtx.h"
// the steps the key handlers of the string-input screen share (0x00002988, 0x00002F90, 0x000037C0, 0x000039D4)
extern "C" void sub_DllStrInput_00002E9C(StrInputBufA *a, s32 group, u32 i, s32 x);
extern "C" s32 sub_DllStrInput_00002D84(StrInputScreen *self, u16 *chars, s32 n);
extern "C" s32 sub_DllStrInput_00000248(void *keyboard);
extern "C" u16 sub_DllStrInput_000003C0(void *keyboard);
extern "C" s32 sub_DllStrInput_000003B0(u16 ch);
extern "C" s32 sub_DllStrInput_000003B8(void *keyboard, u16 ch, u16 *out, bool last);
extern "C" void sub_DllStrInput_00004B7C(StrInputScreen *self);

// the key page shown now
static inline StrInputPage *CurPage(StrInputInner *in, StrInputTables *t)
{
    u32 page;
    if (in->m_48 == 0) {
        page = in->m_4c;
    } else if (in->m_5c == 0) {
        page = 4;
    } else {
        page = 6;
    }
    u32 idx = in->m_48 != 0 ? page + in->m_50 : page;
    return t->m_pages[idx];
}
// drop the pending (not yet confirmed) characters after the typed text
static inline void DeletePending(StrInputScreen *self)
{
    StrInputInner *in = &self->m_in;
    u32 n = in->m_count;
    for (s32 i = 0; i < (s32)(0x10 - n); i++) {
        u32 at = n + i;
        u32 from = in->m_pending + at;
        if (from < 0x11) {
            in->m_chars[at] = in->m_chars[from];
        } else {
            in->m_chars[at] = 0;
        }
    }
    in->m_chars[0x10] = 0;
}
// move the text cursor behind the typed characters
static inline void SetCursor(StrInputBufA *a, u32 count)
{
    Vec3 pos;
    sub_DllStrInput_000001B8(&pos, a->m_4, 3, data_DllStrInput_00007154[count]);
    pos.x += -9.0f;
    sub_DllStrInput_000001C0(a->m_4, 3, 0x33, &pos);
}
// draw the whole typed text again
static inline void DrawText(StrInputScreen *self, StrInputInner *in, StrInputHolder *h)
{
    StrInputBufA *a = h->m_a;
    for (u32 i = 0; i < 0x12; i++) {
        sub_DllStrInput_000001B0(a->m_4, 3, data_DllStrInput_00007154[i], 0);
    }
    sub_DllStrInput_000001B0(a->m_4, 3, 0x35, 0);
    for (u32 i = 0; i < 0x11; i++) {
        if (in->m_chars[i] == 0) {
            break;
        }
        sub_DllStrInput_00003E18(h->m_a, 3, &in->m_chars[i], i, self->m_68);
    }
}
static inline void ClearMarks(StrInputHolder *h)
{
    for (u32 i = 0; i < 0x11; i++) {
        sub_DllStrInput_00002E9C(h->m_a, 3, i, 0);
    }
}
extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" void sub_DllStrInput_00000220(void *lyt, s32 group, s32 pane, s32 on, s32 reset);
extern "C" void sub_DllStrInput_00000228(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" u32 sub_DllStrInput_00000230(void *input);
extern "C" u32 sub_DllStrInput_00000238(StrInputOwned *obj);
extern "C" s32 sub_DllStrInput_00000240(void *input, u8 key);
extern "C" void sub_DllStrInput_00000250(void *lyt, s32 group, s32 pane, s32 frame);
extern "C" s32 sub_DllStrInput_00000258(void *input);
extern "C" void sub_DllStrInput_00000260(void);
extern "C" s32 sub_DllStrInput_00000650(StrInputScreen *self);
extern "C" s32 sub_DllStrInput_00000734(StrInputScreen *self);
extern "C" u32 sub_DllStrInput_00001600(StrInputScreen *self, u32 code);
extern "C" void sub_DllStrInput_000023EC(StrInputScreen *self, s32 mode);
extern "C" u32 sub_DllStrInput_000035D0(StrInputBufB *b, u32 key);
extern "C" void sub_DllStrInput_00003684(StrInputScreen *self, u32 kana, u32 key);
extern "C" void sub_DllStrInput_0000424C(StrInputScreen *self);
extern "C" void sub_DllStrInput_000054B0(StrInputBufA *a, s32 group, s32 anim, u16 count, s32 pending);
extern "C" void sub_DllStrInput_00005690(StrInputBufA *a, StrInputPoint at, u8 *ctx);
extern "C" u32 sub_DllStrInput_00006038(StrInputBufB *b);
extern "C" u32 sub_DllStrInput_000037C0(StrInputScreen *self);
extern "C" u32 sub_DllStrInput_000039D4(StrInputScreen *self);

// characters typed before the first empty one
static inline u32 TextLength(StrInputScreen *self)
{
    u32 n;
    u32 max = self->m_in.m_max;
    for (n = 0; n < max; n++) {
        if (self->m_in.m_chars[n] == 0) {
            break;
        }
    }
    return n;
}
// play the press animation of a key pane
static inline void PressPane(StrInputBufA *a, s32 group, s32 pane)
{
    sub_DllStrInput_00000250(a->m_4, group, pane, 0);
    sub_DllStrInput_00000220(a->m_4, group, pane, 1, 1);
}
// pass the software keyboard's own input on
static inline void TakeKeyboardText(StrInputScreen *self)
{
    switch (sub_DllStrInput_00000180()) {
    case 8:
        sub_DllStrInput_000039D4(self);
        break;
    case 1:
        sub_DllStrInput_000037C0(self);
        break;
    }
}
