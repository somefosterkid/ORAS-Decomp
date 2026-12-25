//@flags: fpregO2
//! DllBag:0x0000D12C sub_DllBag_0000D12C
#include "types.h"
#include "DllBag/DllBagLists.h"
#include "DllBag/sub_DllBag_000001E8.h"

extern "C" void sub_DllBag_00000358(s32, s32, s32, s32, s32);
extern "C" s32 sub_DllBag_00000378(s32);
extern "C" void sub_DllBag_000008C8(s32, s32);
extern "C" void sub_DllBag_0000C824(DllBagSelectSelf *, s32);
extern "C" void sub_DllBag_00012E14(DllBagListHost *, s32, s32 *);

static __forceinline void Set_(u8 *p, bool on) { *p = on; }
extern "C" s32 sub_DllBag_0000D12C(DllBagSelectSelf *self, s32 step) {
    s32 z = 0;
    DllBagFlagBlock *blk = &self->m_8;
    DllBagSelectCtx *ctx = self->m_58;
    sub_DllBag_00000358(0x1a, step, self->m_8.m_0->m_2c, 0, z);
    sub_DllBag_0000C824(self, step);
    if (sub_DllBag_00000378(blk->m_0->m_3c) != 0) {
        sub_DllBag_000008C8(blk->m_0->m_3c, 0);
        sub_DllBag_00012E14(ctx->m_0, 0, &self->m_5c);
    } else {
        sub_DllBag_000008C8(blk->m_0->m_3c, 1);
        sub_DllBag_00012E14(ctx->m_0, 1, &self->m_5c);
    }
    void ** p_832 = &ctx->m_0->m_8;
    sub_DllBag_000001E8((*p_832), 2, 3, 0);
self->m_8.m_3c = 0x10; s32 r = 4; Set_(&self->m_58->m_2c, true); return r;
}
