//@flags: fpreg
//! DllBag:0x00000E0C sub_DllBag_00000E0C
#include "types.h"
#include "DllBag/DllBagLists.h"
#include "Unk_Rec4_DllBag_0000C178.h"
extern "C" s32 sub_DllBag_000001A8(s32);
extern "C" s32 sub_DllBag_000001B0(s32, u16);
extern "C" s32 sub_DllBag_000001B8(s32, u16, u16);
extern "C" s32 sub_DllBag_0000C178(void *, s32, Unk_Rec4_DllBag_0000C178 *, void *, s32, s32);
extern "C" s32 sub_DllBag_0000C7B4(void *);
extern "C" s32 sub_DllBag_0000C824(void *, u16);
extern "C" void sub_DllBag_00000E0C(DllBagSelectSelf *self, s32 arg1) {
    DllBagFlagBlock *fl = &self->m_8;
    DllBagSelectCtx *c = self->m_58;
    s32 w = sub_DllBag_000001A8(fl->m_0->m_30);
    if (fl->m_34 == 5) {
        sub_DllBag_000001B8(fl->m_0->m_34, arg1, w);
    } else {
        sub_DllBag_000001B0(fl->m_0->m_34, arg1);
        sub_DllBag_0000C824(self, w);
    }
    sub_DllBag_0000C7B4(self);
    s32 zero = 0;
    Unk_Rec4_DllBag_0000C178 pos;
    pos.m_0 = c->m_4c;
    pos.m_2 = c->m_4e;
    
    sub_DllBag_0000C178(c->m_0, c->m_10, &pos, &self->m_5c, ((fl->m_30 != 0)), zero);
}
