//! DllBag:0x000010A0 sub_DllBag_000010A0
#include "types.h"
#include "DllBag/DllBagLists.h"
extern DllBagSlotInfo data_DllBag_000153A4[];
extern "C" s32 sub_DllBag_000001E8(s32 a, u32 b, u32 c, u32 d);
extern "C" const void *sub_DllBag_000001F0(const void *, u32);
extern "C" s32 sub_DllBag_000001F8(const void *, int, int);
extern "C" s32 sub_DllBag_00000200(s32, int);
extern "C" s32 sub_DllBag_00000208(s32, s32);
extern "C" s32 sub_DllBag_00000210(s32, u32, const void *, s32, s32, s32, s32, s32);
extern "C" s32 sub_DllBag_00000218(u32 a, u32 b, u32 c);
extern "C" s32 sub_DllBag_00000220(const void *);

static inline const void *DllBag_UnitPtr(const DllBagUnit *u, u32 idx) {
    if (u->m_0 == 2) {
        return u->m_2c;
    }
    return sub_DllBag_000001F0(u->m_2c, idx);
}

extern "C" void sub_DllBag_000010A0(DllBagSlotSelf *self) {
    DllBagSlotCtx *ctx = self->m_58;
    u32 i = 0;
    while (ctx->m_48 > i) {
        const void *p = DllBag_UnitPtr(self->m_8, i);
        DllBagSlotHost *h = ctx->m_0;
        s32 r = sub_DllBag_000001F8(p, 0, 0);
        if (h->m_24[i] != r) {
            sub_DllBag_00000210(h->m_20, i, p, 0, sub_DllBag_00000208(sub_DllBag_00000200(h->m_8, 1), data_DllBag_000153A4[i].m_4), 0, 0, 0);
            h->m_24[i] = r;
        }
        DllBagSlotHost *h2 = ctx->m_0;
        const void *q = p;
        u32 j = i;
        if (i >= 6) {
            sub_DllBag_00000218(0, 0, 0);
            j = 0;
        }
        s32 c = sub_DllBag_00000220(q);
        if (c == 0) {
            sub_DllBag_000001E8(h2->m_8, 1, ((s32) (data_DllBag_000153A4[j].m_8)), 0);
        } else {
            sub_DllBag_000001E8(h2->m_8, 1, ((s32) (data_DllBag_000153A4[j].m_8)), 1);
        }
        i++;
    }
}
