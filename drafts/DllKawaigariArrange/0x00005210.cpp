//@flags: fpreg
//! DllKawaigariArrange:0x00005210 sub_DllKawaigariArrange_00005210
#include "types.h"
#include "DllKawaigariArrange/Unk_DllKawaigariArrange_00005210.h"

extern "C" void sub_DllKawaigariArrange_000001B0(Unk_sub_004EAEDC_Arg0 *, u16 *, u16 *);
extern "C" void sub_DllKawaigariArrange_000001B8(Unk_DllKawaigariArrange_00005210_Layout *, s32, s32, s32);
extern "C" void sub_DllKawaigariArrange_00000220(Unk_DllKawaigariArrange_00005210_Anim *, s32);
extern "C" void sub_DllKawaigariArrange_00000228(s32, s32, s32, s32);
extern "C" s32 sub_DllKawaigariArrange_00000470(Unk_main_sub_0035E5D8 *);
extern "C" void *sub_DllKawaigariArrange_00000478(Unk_main_sub_0035E5D8 *);

static __forceinline void SetPanes(Unk_DllKawaigariArrange_00005210_Holder *h, s32 visible)
{
    sub_DllKawaigariArrange_000001B8(h->m_4, 0, 0x1A7, visible);
    sub_DllKawaigariArrange_000001B8(h->m_4, 0, 0x197, visible);
}

static __forceinline void Close(Unk_DllKawaigariArrange_00005210_Work *w)
{
    SetPanes(w->m_c, 0);
    if (w->m_40) {
        ::operator delete(sub_DllKawaigariArrange_00000478(w->m_40));
    }
    w->m_40 = 0;
}

static __forceinline bool IsChanged(Unk_DllKawaigariArrange_00005210_Self *self)
{
    u16 x;
    u16 y;
    Unk_DllKawaigariArrange_00005210_Self * self_c = self;
    sub_DllKawaigariArrange_000001B0(self_c->m_14, &x, &y);
    return self_c->m_1c != x || self_c->m_1e != y;
}

extern "C" s32 sub_DllKawaigariArrange_00005210(Unk_DllKawaigariArrange_00005210_Self *self)
{
    Unk_DllKawaigariArrange_00005210_Self * h0 = self;
    Unk_DllKawaigariArrange_00005210_Self *self_s = self;
    Unk_DllKawaigariArrange_00005210_Work *w = self_s->m_34;
    s32 state = sub_DllKawaigariArrange_00000470(w->m_40);
    s32 ret;
    Unk_DllKawaigariArrange_00005210_Self * h1 = self_s;
    if (state != 0) {
        if (state == 1) {
            Close(w);
            return 3;
        }
        ret = 0x14;
    } else {
        Close(w);
        if (IsChanged(h1)) {
            sub_DllKawaigariArrange_00000220(self->m_18, 1);
        }
        self->m_2c = 0x15;
        {
            const s32 &k = 1;
            s32 k_4 = 0;
            const s32 &k_3 = 2;
            const s32 &k_5 = 8;
            sub_DllKawaigariArrange_00000228(2, 0, k_5, k_4);
        }
        h0->m_30 = 1;
        ret = 2;
    }
    return ret;
}
