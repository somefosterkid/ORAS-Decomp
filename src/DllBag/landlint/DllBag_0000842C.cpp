//! DllBag:0x0000842C sub_DllBag_0000842C
#include "types.h"
#include "DllBag/DllBagLists.h"
extern "C" s32 sub_DllBag_00000258(void *, u16 *, u16 *);
extern "C" s32 sub_DllBag_00000568(void *);
extern "C" s32 sub_DllBag_00000570(void *, s32, s32, u16, s32);
extern "C" s32 sub_DllBag_00000648(s32);
extern "C" s32 sub_DllBag_00000650(s32);
extern "C" s32 sub_DllBag_0000D098(void *);
//! DllBag:0x0000842C sub_DllBag_0000842C
extern "C" s32 sub_DllBag_0000842C(DllBagSelectSelf *self) {
    DllBagSelectCtx *c = self->m_58;
    u16 sp4;
    u16 sp8;
    { DllBagFlagBlock *g_8 = &self->m_8; DllBagFlagBlock *fl = &(*g_8);
    { DllBagCtxSub * *g_4 = &c->m_4; if (sub_DllBag_00000568((*g_4)->m_10) != 0) {
        DllBagSelectCtx *c2 = self->m_58;
        u16* a_72 = &sp4;
        sub_DllBag_00000258(c2->m_4->m_10, a_72, &sp8);
        void ** p_80 = &c2->m_0->m_8;
        
        sub_DllBag_00000570(((*p_80)), 2, 0, sp4, sp8);
        c2->m_36 = sp4;
        c2->m_38 = sp8;
    }
    if (sub_DllBag_00000648(c->m_14) == 0) {
        s32 r = sub_DllBag_0000D098(self);
        if (sub_DllBag_00000650(c->m_14) != r) {
            c->m_44 = 0;
            return fl->m_3c;
        }
    }
    return 0x37; }
}
}
