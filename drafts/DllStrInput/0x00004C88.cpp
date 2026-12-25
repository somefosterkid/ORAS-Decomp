//@flags: fpreg
//! DllStrInput:0x00004C88 sub_DllStrInput_00004C88
#include "types.h"
#include "DllStrInput/StrInputHelpers.h"

// the key page shown now, read from the table in either arm
static inline StrInputPage *ShownPage(StrInputScreen *self, StrInputTables *t)
{
    StrInputInner *in = &self->m_in;
    u32 page;
    if (in->m_48 == 0) {
        page = in->m_4c;
    } else if (in->m_5c == 0) {
        page = 4;
    } else {
        page = 6;
    }
    u32 shift = in->m_50;
    return in->m_48 != 0 ? t->m_pages[page + shift] : t->m_pages[page];
}

// puts the key's character into the first empty place
static inline bool PushKey(StrInputScreen *self, StrInputHolder *h, s32 key)
{
    for (u32 n = 0; n < 3; n++) {
        if (h->m_12[n] == 0) {
            h->m_12[n] = ShownPage(self, h->m_tables)->m_chars[key];
            return true;
        }
    }
    return false;
}

// drop the pending (not yet confirmed) characters after the typed text
static inline void DropPending(StrInputScreen *self)
{
    StrInputInner *in = &self->m_in;
    s32 n = in->m_count;
    for (s32 i = 0; i < 0x10 - n; i++) {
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

// move the text cursor of a pane group behind the typed characters
static inline void MoveCursor(StrInputBufA *a, s32 group, u32 count)
{
    Vec3 pos;
    sub_DllStrInput_000001B8(&pos, a->m_4, group, data_DllStrInput_00007154[count]);
    pos.x += -9.0f;
    sub_DllStrInput_000001C0(a->m_4, group, 0x33, &pos);
}

// whether the three characters worked on are those of a table entry
static inline bool SameChars(const u16 *from, const StrInputHolder *h)
{
    return from[0] == h->m_c && from[1] == h->m_e && from[2] == h->m_10;
}

// replaces the three characters worked on by the result of their table entry; extra: the character queued after it
static inline bool Combine(StrInputHolder *h, StrInputTables *t, s32 kind, u32 kana, u16 (&extra)[3])
{
    if (h->m_e == 0) {
        h->m_e = 0x3000;
    }
    if (h->m_10 == 0) {
        h->m_10 = 0x3000;
    }
    extra[0] = 0;
    StrInputCombo *c = t->m_combo[kind];
    for (s32 j = 0; j < c->m_count; j++) {
        if (SameChars(c->m_e[j].m_from, h)) {
            const u16 *to = kana != 0 ? c->m_e[j].m_toKana : c->m_e[j].m_to;
            h->m_c = to[0];
            if (h->m_c == 0x3000) {
                if (c->m_e[j].m_more != 0x3000) {
                    extra[0] = c->m_e[j].m_more;
                    extra[1] = 0;
                }
                h->m_c = 0;
            } else {
                h->m_e = to[1];
                if (h->m_e == 0x3000) {
                    if (c->m_e[j].m_more != 0x3000) {
                        extra[0] = c->m_e[j].m_more;
                        extra[1] = 0;
                    }
                    h->m_e = 0;
                } else {
                    h->m_10 = to[2];
                    if (h->m_10 == 0x3000) {
                        if (c->m_e[j].m_more != 0x3000) {
                            extra[0] = c->m_e[j].m_more;
                            extra[1] = 0;
                        }
                        h->m_10 = 0;
                    }
                }
            }
            return true;
        }
    }
    return false;
}

// puts new characters in the place of the pending ones
static inline s32 ReplaceText(StrInputScreen *const self, u16 *const chars, s32 n)
{
    DropPending(self);
    return sub_DllStrInput_00002D84(self, chars, n);
}

// drops the pending characters and adds new ones behind the text
static inline void InsertText(StrInputScreen *self, StrInputInner *in, u16 *chars, s32 n)
{
    if (in->m_pending == 0) {
        in->m_count += sub_DllStrInput_00002D84(self, chars, n);
    } else {
        in->m_count += ReplaceText(self, chars, n);
    }
}

// sets the number of pending characters and shows it
static inline void SetPending(StrInputInner *in, StrInputHolder *h, u32 n)
{
    in->m_pending = n;
    sub_DllStrInput_0000371C(h->m_a, in->m_count, n);
    sub_DllStrInput_000001B0(h->m_a->m_4, 3, 0x35, n);
}

// draws the whole typed text again
static inline StrInputInner * ShowText(StrInputInner *const in, StrInputHolder *const h, u8 *const ctx)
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
        sub_DllStrInput_00003E18(h->m_a, 3, &in->m_chars[i], i, ctx);
    }
}

// forgets the characters to insert
static inline void ClearInsert(StrInputScreen *self)
{
    StrInputHolder *h = self->m_64;
    h->m_12[0] = 0;
    h->m_12[1] = 0;
    h->m_12[2] = 0;
}

// the text is full: press the enter key when it is shown
static inline void ConfirmKey(StrInputScreen *self)
{
    StrInputInner *in = &self->m_in;
    StrInputHolder *h = self->m_64;
    StrInputBufB *b = h->m_b;
    u32 code = sub_DllStrInput_000035D0(b, 0x10000005);
    if (sub_DllStrInput_00000240(b->m_18, code) != 0) {
        sub_DllStrInput_00003684(self, in->m_48, sub_DllStrInput_00000230(h->m_b->m_18));
    }
}

// takes one key: joins it with the characters before it and shows the text
static inline u32 TakeKey(StrInputScreen *const self, s32 key)
{
    {
        StrInputHolder *h = self->m_64;
        StrInputInner *in = &self->m_in;
        if (in->m_count >= in->m_max) {
            sub_DllStrInput_00003574(self);
            return 0;
        }
        if (!(!PushKey(self, h, key))) {
            ClearMarks(self->m_64);
            u16 extra[3];
            for (u32 i = 0; i < 3; i++) {
                self->m_64->m_c = 0;
                self->m_64->m_e = 0;
                self->m_64->m_10 = 0;
                if (i < 3) {
                    h->m_c = h->m_12[i];
                    if (i + 1 < 3) {
                        h->m_e = h->m_12[i + 1];
                        if (i + 2 < 3) {
                            h->m_10 = h->m_12[i + 2];
                        }
                    }
                }
                if (h->m_c == 0) {
                    break;
                }
                if (Combine(h, h->m_tables, 2, in->m_4c, extra)) {
                    if (i < 3) {
                        h->m_12[i] = h->m_c;
                        if (i + 1 < 3) {
                            h->m_12[i + 1] = h->m_e;
                            if (i + 2 < 3) {
                                h->m_12[i + 2] = h->m_10;
                            }
                        }
                    }
                    {
                        if (in->m_pending == 0) {
                            in->m_count += sub_DllStrInput_00002D84(self, ((u16 *) (h->m_12)), 3);
                        } else {
                            in->m_count += ReplaceText(self, ((u16 *) (h->m_12)), 3);
                        }
                    }
                    if (in->m_count > in->m_max) {
                        in->m_count = in->m_max;
                    }
                    StrInputInner * r_ = ShowText(in, h, self->m_68);
                    MoveCursor(h->m_a, 3, in->m_count);
                    SetPending(r_, h, 0);
                    if (in->m_count == in->m_max) {
                        ConfirmKey(self);
                    } else if (extra[0] != 0) {
                        ClearInsert(self);
                        h->m_12[0] = extra[0];
                        h->m_12[1] = extra[1];
                        if (extra[1] != 0) {
                            h->m_12[2] = extra[2];
                        }
                        break;
                    }
                    ClearInsert(self);
                    return 1;
                }
            }
            for (u32 i = 0; i < 3; i++) {
                if (h->m_12[i] == 0) {
                    break;
                }
                sub_DllStrInput_00003E18(h->m_a, 3, &h->m_12[i], in->m_count + i, self->m_68);
                sub_DllStrInput_00002E9C(h->m_a, 3, in->m_count + i, 1);
            }
            return 1;
        }
    }
    return 0;
}

extern "C" u32 sub_DllStrInput_00004C88(StrInputScreen *self, s32 key)
{
    return TakeKey(self, key);
}
