//@flags: fpreg
//! DllBag:0x0000ACAC sub_DllBag_0000ACAC
#include "types.h"
#include "DllBag/DllBagLists.h"

extern "C" void sub_DllBag_000001C0(void *, s32, s32, s32);
extern "C" void sub_DllBag_000001C8(void *, s32, u16, s32, s32);
extern "C" void sub_DllBag_00000268(s32, s32, s32, s32);
extern "C" s32 sub_DllBag_000004E0(s32);
extern "C" u16 *sub_DllBag_000004E8(s32);
extern "C" void sub_DllBag_00000630(s32, s32);
extern "C" void sub_DllBag_0000C0A0(DllBagSelectSelf *);
extern "C" void sub_DllBag_0000C104(DllBagSelectSelf *, s32);
extern "C" void sub_DllBag_0000CA08(DllBagListHost *, u16);
extern "C" void sub_DllBag_0000CA88(DllBagSelectSelf *);
extern "C" void sub_DllBag_0000CC90(DllBagListHost *, s32, s32 *);
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
static inline void Part_sub_DllBag_0000ACAC(DllBagSelectSelf *self, s32 step, u8 *self_t, DllBagSelectCtx *panel, DllBagFlagBlock *blk) {
    s32 i;
    DllBagFlagBlock *blk_s = blk;
    s32 idx = sub_DllBag_000004E0(self->m_8.m_0->m_38);
    do {
        idx += step;
        if (idx < 0) {
            idx = 4;
        } else if (idx >= 5) {
            idx = 0;
        }
        if (blk->m_0->m_0 != 7) {
            break;
        }
        u16 e = sub_DllBag_000004E8(self->m_8.m_0->m_34)[idx];
        if (e == 0 || e == 1) {
            break;
        }
    } while (true);
    sub_DllBag_00000630(blk->m_0->m_38, idx);
    blk->m_34 = sub_DllBag_000004E8(self->m_8.m_0->m_34)[idx];
    u16 val = (u16)self->m_8.m_34;
    sub_DllBag_0000CA08(panel->m_0, val);
    sub_DllBag_0000CC90(panel->m_0, self->m_8.m_34, &self->m_5c);
    DllBagListHost *c2 = panel->m_0;
    u16 id2 = (u16) M2C_FIELD(self_t, s32 *, 0x3C);
    for (i = 0; i <= 5; i++) {
        sub_DllBag_000001C0(c2->m_8, 0, i, 0);
    }
    sub_DllBag_000001C8(c2->m_8, 0, id2, 1, 1);
    sub_DllBag_0000CA88(self);
    sub_DllBag_0000C0A0(self);
    sub_DllBag_00000268(0x60006, 0, -1, 0);
}
extern "C" void sub_DllBag_0000ACAC(DllBagSelectSelf *self, s32 step) {
    u8 *self_t = (u8 *)self;
    DllBagSelectCtx *panel = self->m_58;
    sub_DllBag_0000C104(self, self->m_8.m_34);
    DllBagListHost *cur = panel->m_0;
    u16 id = (u16)self->m_8.m_34;
    sub_DllBag_000001C0(cur->m_8, 1, id + 5, 0);
    sub_DllBag_000001C8(cur->m_8, 1, id, 1, 1);
    DllBagFlagBlock *blk = &self->m_8;
    Part_sub_DllBag_0000ACAC(self, step, self_t, panel, blk);
}
