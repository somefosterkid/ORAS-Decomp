//! DllStrInput:0x00000EF8 sub_DllStrInput_00000EF8
#include "types.h"
#include "DllStrInput/StrInputHelpers.h"

extern "C" s32 sub_DllStrInput_00000180(void);
extern "C" void sub_DllStrInput_000001B0(void *lyt, s32 group, s32 anim, s32 frame);
extern "C" void sub_DllStrInput_000001B8(Vec3 *out, void *lyt, s32 group, u32 pane);
extern "C" void sub_DllStrInput_000001C0(void *lyt, s32 group, s32 pane, const Vec3 *pos);
extern "C" void sub_DllStrInput_00000220(void *lyt, s32 group, s32 pane, s32 on, s32 reset);
extern "C" void sub_DllStrInput_00000228(u32 sound, u32 a1, s32 a2, u32 a3);
extern "C" u32 sub_DllStrInput_00000230(void *input);
extern "C" u32 sub_DllStrInput_00000238(StrInputOwned *obj);
extern "C" s32 sub_DllStrInput_00000240(void *input, u8 key);
extern "C" s32 sub_DllStrInput_00000248(void *keyboard);
extern "C" void sub_DllStrInput_00000250(void *lyt, s32 group, s32 pane, s32 frame);
extern "C" s32 sub_DllStrInput_00000258(void *input);
extern "C" void sub_DllStrInput_00000260(void);
extern "C" s32 sub_DllStrInput_00000650(StrInputScreen *self);
extern "C" s32 sub_DllStrInput_00000734(StrInputScreen *self);
extern "C" u32 sub_DllStrInput_00001600(StrInputScreen *self, u32 key);
extern "C" void sub_DllStrInput_000023EC(StrInputScreen *self, s32 mode);
extern "C" void sub_DllStrInput_000034EC(StrInputScreen *self);
extern "C" void sub_DllStrInput_00003574(StrInputScreen *self);
extern "C" u32 sub_DllStrInput_000035D0(StrInputBufB *b, u32 key);
extern "C" void sub_DllStrInput_00003684(StrInputScreen *self, u32 kana, u32 key);
extern "C" void sub_DllStrInput_000054B0(StrInputBufA *a, s32 group, s32 anim, u16 count, s32 pending);

static __forceinline u32 LowerOf(u32 a, u32 b)
{
    return a > b ? b : a;
}

static __forceinline s32 Distance(s32 a, s32 b)
{
    s32 d = a - b;
    if (d < 0) {
        d = b - a;
    }
    return d;
}

static __forceinline u16 CaretOffset(const StrInputCaret *const &c)
{
    if (c->m_12 == c->m_14 && (u32)(c->m_16 - c->m_1a + 3) <= 6) {
        return 0;
    }
    if (c->m_16 > c->m_1a) {
        return Distance(c->m_12, c->m_14);
    }
    return Distance(c->m_12, c->m_14) + 1;
}

static __forceinline void PlaceCaret(StrInputBufA *a, u32 index, s32 group)
{
    Vec3 pos;
    sub_DllStrInput_000001B8(&pos, a->m_4, group, data_DllStrInput_00007154[index]);
    pos.x += -9.0f;
    sub_DllStrInput_000001C0(a->m_4, group, 0x33, &pos);
}

static __forceinline void PushPane(StrInputBufA *a, s32 group, s32 pane)
{
    sub_DllStrInput_00000250(a->m_4, group, pane, 0);
    sub_DllStrInput_00000220(a->m_4, group, pane, 1, 1);
}

extern "C" u32 sub_DllStrInput_00000EF8(StrInputScreen *self)
{
    StrInputInner *in = &self->m_in;
    StrInputHolder *h = self->m_64;
    u32 code = sub_DllStrInput_00006038(h->m_b);
    if (h->m_24 == 1 && code != 0) {
        sub_DllStrInput_00005690(h->m_a, in->m_0->m_4, self->m_68);
        h->m_24 = 0;
    }
    switch (code) {
    case 1:
        sub_DllStrInput_00000228(0x60004, 0, -1, 0);
        sub_DllStrInput_00003684(self, in->m_48, sub_DllStrInput_00000230(h->m_b->m_18));
        break;
    case 2:
        {
            u32 key = sub_DllStrInput_000035D0(h->m_b, sub_DllStrInput_00000238(h->m_b->m_21c));
            void *input = h->m_b->m_18;
            if (sub_DllStrInput_00000240(input, key)) {
                sub_DllStrInput_00003684(self, in->m_48, key);
            }
            break;
        }
    case 8:
        sub_DllStrInput_00000228(0x60004, 0, -1, 0);
        sub_DllStrInput_00003574(self);
        break;
    case 13:
        if (sub_DllStrInput_00000734(self)) {
            sub_DllStrInput_00000228(0x60001, 0, -1, 0);
        }
        break;
    case 17:
        {
            StrInputHolder *now = self->m_64;
            if (now->m_12[0] != 0) {
                break;
            }
            if (sub_DllStrInput_00000180() == 8 && sub_DllStrInput_00000248(now->m_28)) {
                break;
            }
            StrInputCaret *c = h->m_b->m_224;
            u16 end = LowerOf(c->m_12, c->m_14);
            if (TextLength(self) >= end) {
                in->m_count = end;
                u16 n = CaretOffset(h->m_b->m_224);
                u32 n_in = n;
                in->m_pending = n_in;
                sub_DllStrInput_0000371C(h->m_a, end, n_in);
                s32 kept_2 = 3;
PlaceCaret(h->m_a, end, kept_2);
                sub_DllStrInput_000054B0(h->m_a, 3, 0x35, end, in->m_pending);
            }
            break;
        }
    case 21:
        if (sub_DllStrInput_00000650(self)) {
            sub_DllStrInput_00000228(0x60001, 0, -1, 0);
        }
        break;
    case 4:
        if (in->m_48 == 0) {
            break;
        }
        {
            StrInputBufA *a = h->m_a;
            sub_DllStrInput_00000250(a->m_4, 4, 0xC, 0);
            sub_DllStrInput_00000220(a->m_4, 4, 0xC, 1, 1);
        }
    case 5:
        sub_DllStrInput_00000228(0x6002E, 0, -1, 0);
        TakeKeyboardText(self);
        sub_DllStrInput_0000424C(self);
        break;
    case 6:
        if (in->m_48 == 1) {
            break;
        }
        const s32 &k = 0x12;
        PushPane(h->m_a, 4, k);
    case 7:
        sub_DllStrInput_00000228(0x6002E, 0, -1, 0);
        TakeKeyboardText(self);
        sub_DllStrInput_0000424C(self);
        break;
    case 22:
        {
            u32 kana = in->m_48;
            StrInputBufB *b = h->m_b;
            StrInputBufA *a = h->m_a;
            u32 lang = sub_DllStrInput_000035D0(b, sub_DllStrInput_00000258(b->m_18));
            s32 pane = b->m_220->m_0[lang].m_8 * 6 + 0xC;
            PushPane(a, kana == 0 ? 1 : 2, pane);
            u32 key = sub_DllStrInput_00000258(h->m_b->m_18);
            if (key == 0x10000000) {
                key = 9;
            } else if (key == 0x10000001) {
                key = 0xA;
            } else if (key == 0x10000002) {
                key = 0xB;
            } else if (key == 0x10000003) {
                key = 0xC;
            } else if (key == 0x10000004) {
                key = 0xF;
            } else if (key == 0x10000005) {
                key = 0x10;
            } else if (key == 0x10000006) {
                key = 0x13;
            } else if (key == 0x10000007) {
                key = 0x14;
            } else if (key == 0x10000008) {
                key = 5;
            } else if (key == 0x10000009) {
                key = 7;
            } else if (key == 0x1000000A) {
                key = 0x17;
            } else {
                key += 0x18;
            }
            return sub_DllStrInput_00001600(self, key);
        }
    case 23:
        {
            s32 kept = -1;
sub_DllStrInput_00000228(0x60001, 0, kept, 0);
            StrInputHolder *now = self->m_64;
            StrInputInner *text = &self->m_in;
            TakeKeyboardText(self);
            sub_DllStrInput_000023EC(self, 1);
            sub_DllStrInput_000034EC(self);
            text->m_count = TextLength(self);
            PlaceCaret(now->m_a, text->m_count, 3);
            text->m_pending = 0;
            StrInputInner * text_in_2 = text;
            sub_DllStrInput_0000371C(now->m_a, text_in_2->m_count, 0);
            StrInputInner * text_in = text;
            sub_DllStrInput_000001B0(now->m_a->m_4, 3, 0x35, 0);
            if (text_in->m_count == text_in->m_max) {
                sub_DllStrInput_00003574(self);
            }
            break;
        }
    case 0:
    case 3:
    case 18:
        break;
    default:
        if (code > 0x18 && self->m_in.m_0->m_4.x == 0) {
            u32 i, n = code - 0x17;
            for (i = 0; i < n; i++) {
                sub_DllStrInput_00000260();
            }
        }
        return sub_DllStrInput_00001600(self, code);
    }
    return 4;
}
