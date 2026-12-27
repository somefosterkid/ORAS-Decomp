//! DllBag:0x00001280 sub_DllBag_00001280
#include "types.h"
#include "MathTypes.h"
#include "DllBag/Unk_DllBag_this_00001280.h"

typedef Unk_DllBag_this_00001280 Self;
typedef Unk_DllBag_Ctx_00001280 Ctx;
typedef Unk_DllBag_Block_00001280 Block;

extern "C" const Unk_DllBag_Entry_000153A4 data_DllBag_000153A4[];
extern "C" void sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" u32 sub_DllBag_00000240(void *a);
extern "C" void sub_DllBag_00000248(void *a, s32 b, s32 c, const Vec3 *pos);
extern "C" s32 sub_DllBag_00000250(void *a);
extern "C" void sub_DllBag_00000258(void *a, u16 *b, u16 *c);
extern "C" s32 sub_DllBag_00000260(void *a, s32 b, u32 c, u16 d, u16 e, s32 f);
extern "C" s32 sub_DllBag_00000268(s32 a, s32 b, s32 c, s32 d);
extern "C" s32 sub_DllBag_00000270(s32 a, s32 b, s32 c, s32 d);
extern "C" u32 sub_DllBag_00000278(void *a, u32 b);
extern "C" u32 *sub_DllBag_00000280(void *a, u32 b, s32 *c);
extern "C" u32 *sub_DllBag_00000288(u32 size, u32 heap, s32 c);
extern "C" void sub_DllBag_00000290(void *a, void *b, u32 c);
extern "C" void sub_DllBag_00000298(void *a, s32 b);
extern "C" u32 sub_DllBag_000002A0(void *a);
extern "C" void sub_DllBag_00000EC0(Self *self);
extern "C" void sub_DllBag_00000F98(Self *self);
extern "C" void sub_DllBag_0000ACAC(Self *self, s32 step);
extern "C" void sub_DllBag_0000AE28(Self *self);
extern "C" void sub_DllBag_0000AFAC(Unk_DllBag_struct_000087AC *a, Unk_DllBag_Pos_00001280 *pos, u32 idx);
extern "C" s32 sub_DllBag_0000B004(Unk_DllBag_Flow_00001280 *a);
extern "C" void sub_DllBag_0000B150(Unk_DllBag_struct_000087AC *a, u32 b, u32 c, u32 d, void *e, s32 f, Unk_DllBag_Pos_00001280 *g);
extern "C" void sub_DllBag_0000B43C(Self *self, s16 a, s32 b);
extern "C" void sub_DllBag_0000B4B4(Self *self);
extern "C" void sub_DllBag_0000C990(Unk_DllBag_struct_000087AC *self, s8 a);

static __forceinline void SetPos(Unk_DllBag_struct_000087AC *obj, const Vec3 &pos)
{
    sub_DllBag_00000248(obj->m_8, 1, 0xb0, &pos);
}

static __forceinline void Hide(Unk_DllBag_struct_000087AC *obj)
{
    SetPos(obj, Vec3Init(-320.0f, 0.0f, 0.0f));
}

static __forceinline void StartFade(Self *self, Block *const &fl, u16 flag)
{
    Block * fl_in = fl;
    fl_in->m_0->m_42 = flag;
    self->m_4c = 0;
    self->m_44 = 0x4d;
    s32 val = 2;
    sub_DllBag_00000270(val, 0, 8, 0);
    self->m_48 = 1;
}

static __forceinline u32 HasList(Block *fl)
{
    if (fl->m_34 == 5) {
        return sub_DllBag_000002A0(fl->m_0->m_34);
    }
    return sub_DllBag_00000278(fl->m_0->m_30, fl->m_34);
}

static __forceinline u32 FindEntry(Unk_DllBag_struct_000087AC *obj, u16 a, u16 b)
{
    u32 i;
    for (i = 0; i < 6; i++) {
        if (sub_DllBag_00000260(obj->m_8, 1, data_DllBag_000153A4[i].m_0, a, b, 1) != 0) {
            break;
        }
    }
    return i;
}

extern "C" s32 sub_DllBag_00001280(s32 arg0, Self *self)
{
    Ctx *c = self->m_58;
    Ctx * h0 = c;
    Block *fl = &self->m_8;
    if (h0->m_4->m_24->m_88 == 0) {
        s32 h1 = sub_DllBag_00000240(h0->m_14);
        switch (h1) {
        case 0:
            break;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            Hide(h0->m_0);
            return 6;
        case 7:
            sub_DllBag_00000F98(self);
            h0->m_3a = 0;
            s32 h4 = 0xc;
            return h4;
        case 9:
            sub_DllBag_0000B4B4(self);
            Hide(h0->m_0);
            return 0x2c;
        case 6:
        case 10:
            Hide(h0->m_0);
            return 6;
        case 8:
            sub_DllBag_00000218(0, 0, 0);
            return 6;
        }
    }
    if (sub_DllBag_00000250(self->m_58->m_4->m_10) != 0) {
        u16 b;
        u16 a;
        u16 *a_at = &a;
        sub_DllBag_00000258(self->m_58->m_4->m_10, a_at, &b);
        Ctx *d = self->m_58;
        h0 = d;
        s32 i = FindEntry(h0->m_0, a, b);
        Ctx * c_in = c;
        if (d->m_48 > (u32)i && i != -1) {
            sub_DllBag_00000268(0x60004, 0, -1, 0);
            sub_DllBag_0000B43C(self, i, 0);
            sub_DllBag_0000B150(c_in->m_0, c_in->m_58, i, i, c_in->m_10, 0, &self->m_5c);
            return 0x32;
        }
    }
    s32 state = sub_DllBag_0000B004(c->m_4);
    switch (state) {
    case 1:
        sub_DllBag_0000AFAC(c->m_0, &self->m_5c, 0);
        Hide(c->m_0);
        sub_DllBag_0000AE28(self);
        return 9;
    case 2:
        Hide(c->m_0);
        sub_DllBag_00000EC0(self);
        return 0xb;
    case 3:
        Hide(c->m_0);
        const s32 &k = 1;
        StartFade(self, &self->m_8, k);
        return 2;
    case 4:
        Hide(c->m_0);
        StartFade(self, fl, 0);
        return 2;
    case 5:
        Hide(c->m_0);
        sub_DllBag_0000ACAC(self, -1);
        break;
    case 6:
        Hide(c->m_0);
        sub_DllBag_0000ACAC(self, 1);
        break;
    case 7:
        sub_DllBag_00000218(0, 0, 0);
        return 6;
    case 8:
        Ctx * h3 = c;
        if (HasList(fl) != 0) {
            Ctx * h2 = c;
            Hide(h2->m_0);
            Ctx *d = self->m_58;
            {
                s32 count;
                Block * fl_in = fl;
                u32 *src = sub_DllBag_00000280(fl_in->m_0->m_30, fl_in->m_34, &count);
                d->m_30 = sub_DllBag_00000288(count * sizeof(u32), self->m_60, 1);
                sub_DllBag_00000290(d->m_30, src, count * sizeof(u32));
            }
            d->m_34 = 1;
            sub_DllBag_00000298(d->m_14, 1);
            sub_DllBag_0000C990(d->m_0, 0);
            h3->m_3a = 0;
            sub_DllBag_00000268(0x60001, 0, -1, 0);
            return 7;
        }
        break;
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        {
            Hide(c->m_0);
            Ctx *d = self->m_58;
            state = (u8)state - 9;
            s32 i = 0;
            while (i < 11) {
                d->m_60.words[i] = 0;
                i++;
            }
            d->m_60.b.m_0 = state;
            d->m_60.b.m_1 = (&self->m_8)->m_34;
            return 8;
        }
    }
    return 6;
}
