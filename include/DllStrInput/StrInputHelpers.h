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
