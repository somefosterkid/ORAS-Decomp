//! DllBag:0x0000BFC8 sub_DllBag_0000BFC8
#include "types.h"
#include "DllBag/DllBagLists.h"

#include "DllBag/sub_DllBag_000001E8.h"
extern "C" s32 sub_DllBag_000001F0(s32, u32);
extern "C" void sub_DllBag_000121BC(DllBagListHost *, s32, u32, s32, s32, s32 *);
extern DllBagSlotInfo data_DllBag_000153A4[];

extern "C" void sub_DllBag_0000BFC8(DllBagSelectSelf *self, s32 param_2) {
    DllBagSelectCtx *ctx = self->m_58;
    if (ctx->m_48 == 0) {
        sub_DllBag_000001E8(ctx->m_0->m_8, 1, 0x156, 0);
        return;
    }
    u32 i;
    for (i = 0; i < ctx->m_48; i++) {
        DllBagFlagObj *o = self->m_8.m_0;
        s32 v = o->m_2c;
        u32 k = i;
        if (o->m_0 != 2) {
            v = sub_DllBag_000001F0(v, k);
        }
        sub_DllBag_000121BC(ctx->m_0, v, i, ctx->m_10, param_2, &self->m_5c);
    }
    for (; i < 6; i++) {
        sub_DllBag_000001E8(ctx->m_0->m_8, 1, data_DllBag_000153A4[i].m_0, 0);
    }
}
