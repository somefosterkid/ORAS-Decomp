//! DllBag:0x0000C824 sub_DllBag_0000C824
#include "types.h"
#include "DllBag/DllBagLists.h"
extern "C" s32 sub_DllBag_000001B0(s32, u16);
extern "C" s32 sub_DllBag_000002A0(s32);
extern "C" s32 sub_DllBag_00000678(s32, u16, s32, s32);
extern "C" s32 sub_DllBag_00000890(s32, u16);
extern "C" s32 sub_DllBag_0000C824(DllBagSelectSelf *self, u16 w) {
    DllBagFlagBlock *fl = &self->m_8;
    DllBagSelectCtx *c = self->m_58;
    if (sub_DllBag_00000678(fl->m_0->m_30, w, 1, self->m_60) == 0) {
        sub_DllBag_000001B0(fl->m_0->m_34, w);
        s32 r = sub_DllBag_000002A0(fl->m_0->m_34);
        if (r != 0) {
            c->m_0->m_69 = 1;
        } else {
            { DllBagListHost *host = c->m_0; host->m_69 = 0; }
        }
        return 0;
    }
    if (fl->m_34 != 5) {
        sub_DllBag_00000890(fl->m_0->m_34, w);
        c->m_0->Set69(1);
    }
    return 1;
}
