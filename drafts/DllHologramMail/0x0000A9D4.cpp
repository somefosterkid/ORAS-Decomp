//! DllHologramMail:0x0000A9D4 sub_DllHologramMail_0000A9D4
#include "types.h"
#include "proto/sub_DllHologramMail_00000210.h"
#include "DllHologramMail/HmMailOpen.h"
extern "C" int sub_DllHologramMail_0000AB08(HmMailOpenMain *self);
extern "C" void sub_DllHologramMail_0000652C(HmMailOpenView *view, s32 a);
extern "C" __softfp void sub_DllHologramMail_00006B14(HmMailOpenPage *page, s32 a, s32 b, f32 c);
extern "C" int sub_DllHologramMail_00000218(void *a0, s32 a1);
extern "C" void sub_DllHologramMail_0000802C(void *a0, s32 a1);
extern "C" s32 sub_DllHologramMail_00000270(s32 a);
extern "C" void sub_DllHologramMail_00000280(s32 a);
extern "C" void sub_DllHologramMail_00006CBC(void *self);
extern "C" void sub_DllHologramMail_000001C8(s32 a);
extern "C" void sub_DllHologramMail_0000658C(HmMailOpenPage *page, s32 a);

static __forceinline void SetText(HmMailOpenPage *page, HmMailOpenText *text, f32 value)
{
    page->m_c4 = text;
    page->m_c8 = value;
}

static __forceinline void HideParts(HmMailOpenPage *page, const u32 &v)
{
    sub_DllHologramMail_00000210(page->m_5c, 0, 0x2D, v);
    sub_DllHologramMail_00000210(page->m_5c, 0, 0x33, v);
}

extern "C" void sub_DllHologramMail_0000A9D4(HmMailOpenMain *self)
{
    u8 state;
    u32 h2 = sub_DllHologramMail_0000AB08(self);
    if (h2 != 0) {
        sub_DllHologramMail_0000652C(self->m_830c, 0);
        HmMailOpenPage * h0 = self->m_830c->m_88;
        SetText(self->m_830c->m_88, &self->m_c, self->m_8318);
        HmMailOpenPage * h3 = self->m_830c->m_88;
        f32 h1 = h0->m_c8;
        sub_DllHologramMail_00006B14(h3, 0, 0, h1);
        HideParts(self->m_830c->m_88, 0);
        HmMailOpenPage *page = self->m_830c->m_88;
        const int &k1 = 1;
        sub_DllHologramMail_00000210(page->m_5c, 0, 0x5A, k1);
        page->m_a9 = 0;
        sub_DllHologramMail_00000218(page->m_ac, k1);
        HmMailOpenView * h4 = self->m_830c;
        sub_DllHologramMail_0000802C(h4->m_88->m_8c, 0);
        self->m_8345 = 0;
        s32 was = sub_DllHologramMail_00000270(0x10);
        if (was == 0) {
            sub_DllHologramMail_00000280(0x10);
        }
        sub_DllHologramMail_00006CBC(self->m_830c->m_8c->m_c8);
        if (was == 0) {
            sub_DllHologramMail_000001C8(0x10);
        }
        state = 4;
    } else {
        s32 val = 0x1E;
        sub_DllHologramMail_0000658C(self->m_830c->m_88, val);
        self->m_8345 = 5;
        state = 7;
    }
    self->m_8314 = state;
    sub_DllHologramMail_000001C8(0x10);
}
