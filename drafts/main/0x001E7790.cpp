//@flags: fpreg
//! 0x001E7790 sub_main_001E7790
#include "types.h"
#include "main/Unk_sub_main_001E7790_Self.h"
#include "main/sub_main_0012BCA4.h"

extern "C" Unk_sub_main_001E7790_Global *data_0062F7C4;
extern "C" void sub_main_00464C78(u8 *p, s32 v);
extern "C" void sub_main_00464BE8(u8 *p);
extern "C" s32 sub_main_004EA998(u8 *p);
extern "C" void sub_main_0045C0D0(void);
extern "C" void sub_main_0045B95C(void);
extern "C" void sub_main_0046507C(u8 *p);
extern "C" void sub_main_00464EC8(u8 *p);
extern "C" void sub_main_003B6014(u8 *p, void *q);
extern "C" void sub_main_0046F1FC(void *p);
extern "C" void sub_main_0045CF14(u8 *p);
extern "C" s32 sub_main_00200DC4(void);
extern "C" s32 sub_main_00200CA8(void);
extern "C" void sub_main_00464E18(u8 *p, s32 v);
extern "C" s32 sub_main_004EAAF0(u8 *p);
extern "C" void sub_main_00464D20(u8 *p, s32 a, s32 b);
extern "C" void sub_main_00462D5C(u8 *p, s32 v);
extern "C" s32 sub_main_0045B838(void);
extern "C" void sub_main_0045F120(s32 a);
extern "C" s32 sub_main_004EA19C(u8 *p);
extern "C" void sub_main_0010D8E4(s32 a);
extern "C" void sub_main_0045C3DC(void *a, Unk_sub_main_001E7790_Self *b);
extern "C" void sub_main_00145334(void *dst, const void *src, u32 n);
extern "C" s32 sub_main_004E8F50(u8 *p);
extern "C" s32 sub_main_004E8F3C(u8 *p);
extern "C" void sub_main_004EAA5C(u8 *p, u32 *out);
extern "C" s32 sub_main_004421F8(void *a, s32 b, u32 c, u32 *d, s32 e);
extern "C" s32 sub_main_004EA730(u8 *p);
extern "C" void sub_main_0040805C(void *p, s32 v);
extern "C" s32 sub_main_00466474(u8 *p);
extern "C" void sub_main_004079B4(void *p, s32 v);
extern "C" s32 sub_main_004EA29C(u8 *p);
extern "C" s32 sub_main_00419CEC(s32 a);

static __forceinline void Copy8(f32 *d, const f32 *s)
{
    f32 a = s[0], b = s[1], c = s[2], e = s[3], f = s[4], g = s[5], h = s[6], i = s[7];
    d[0] = a; d[1] = b; d[2] = c; d[3] = e; d[4] = f; d[5] = g; d[6] = h; d[7] = i;
}

static __forceinline void Copy6(f32 *d, const f32 *s)
{
    f32 a = s[0], b = s[1], c = s[2], e = s[3], f = s[4], g = s[5];
    d[0] = a; d[1] = b; d[2] = c; d[3] = e; d[4] = f; d[5] = g;
}

static __forceinline void CopyParams(Unk_sub_main_001E7790_Params &d, const Unk_sub_main_001E7790_Params &s)
{
    Copy8(&d.m_0[0], &s.m_0[0]);
    Copy6(&d.m_0[8], &s.m_0[8]);
}

static __forceinline void CopySet(Unk_sub_main_001E7790_Set &d, const Unk_sub_main_001E7790_Set &s)
{
    CopyParams(d.m_4, s.m_4);
    CopyParams(d.m_3c, s.m_3c);
    CopyParams(d.m_74, s.m_74);
    CopyParams(d.m_ac, s.m_ac);
}

static __forceinline void CopyBlock(Unk_sub_main_001E7790_Block &d, const Unk_sub_main_001E7790_Block &s)
{
    sub_main_00145334(d.m_4, s.m_4, sizeof(d.m_4));
}

static __forceinline void SetPair(Unk_sub_main_001E7790_Pair *d, const Unk_sub_main_001E7790_Pair &s)
{
    d->m_4 = s.m_4;
    u32 a = s.m_0;
    d->m_0 = a;
}

static __forceinline u8 * Step1(Unk_sub_main_001E7790_Self * &self) {
    u8 *window = self->m_0->m_129a0;
    sub_main_00464C78(window, sub_main_0012BCA4(0xd));
    sub_main_00464BE8(window);
    if (sub_main_004EA998(window)) {
        sub_main_0045C0D0();
        sub_main_0045B95C();
    }
    Unk_sub_main_001E7790_Out *out = self->m_1e4;
    out->m_11 = (u8)sub_main_004EA998(window);
    return window;
}
extern "C" s32 sub_main_001E7790(Unk_sub_main_001E7790_Self *self) {
    u8 *window = Step1(self);
    sub_main_0046507C(window);
    sub_main_00464EC8(window);
    sub_main_003B6014(self->m_0->m_12b20, self->m_14);
    sub_main_0046F1FC(self->m_14);
    Unk_sub_main_001E7790_Source *source = &self->m_0->m_104c;
    self->m_18->Unk_08(source->Unk_0c());
    sub_main_0045CF14(self->m_0->m_15394);
    if (sub_main_00200DC4()) {
        sub_main_00464E18(window, 1);
    }
    if (sub_main_004EAAF0(window)) {
        sub_main_00464D20(window, 1, 0);
        sub_main_00464E18(window, 1);
    }
    if (sub_main_00200CA8()) {
        sub_main_00462D5C(self->m_0->m_14f68, 1);
    }
    sub_main_0045F120(sub_main_0045B838());
    sub_main_0010D8E4(sub_main_004EA19C((u8 *)(&self->m_0->m_3418)));
    sub_main_0045C3DC(self->m_20, self);
    Unk_sub_main_001E7790_Owner *owner = self->m_0;
    const Unk_sub_main_001E7790_Set &src = owner->m_ef0;
    CopySet(self->m_3c, src);
    u8 * h0 = self->m_0->m_1eb28;
    Unk_sub_main_001E7790_Self *arg1_0 = self;
    {
        Unk_sub_main_001E7790_Block &d = arg1_0->m_120;
        const Unk_sub_main_001E7790_Block &s = owner->m_fe4;
        sub_main_00145334(d.m_4, s.m_4, sizeof(d.m_4));
    }
    const Unk_sub_main_001E7790_Pair &pair = self->m_0->m_3418.m_44;
    SetPair(self->m_178, pair);
    if (sub_main_004E8F50(h0)) {
        __align(8) u32 data[5];
        sub_main_004EAA5C(window, data);
        sub_main_004421F8(self->m_1a4, sub_main_004E8F3C(self->m_0->m_1eb28), 0xc80, data, 1);
    }
    if (sub_main_004EA730(self->m_0->m_1fde0)) {
        sub_main_0040805C(data_0062F7C4->m_58, 10);
    }
    Unk_sub_main_001E7790_Out *v_1e4 = self->m_1e4;
    Unk_sub_main_001E7790_Owner * h1 = self->m_0;
    v_1e4->m_0 = sub_main_00466474(h1->m_16ab8);
    u32 value = sub_main_00466474(self->m_0->m_16ab8);
    sub_main_004079B4(self->m_1f0, value);
    return sub_main_00419CEC(sub_main_004EA29C(self->m_0->m_14f68));
}
