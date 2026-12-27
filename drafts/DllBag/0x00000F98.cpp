//@flags: fpreg
//! DllBag:0x00000F98 sub_DllBag_00000F98
#include "types.h"
#include "DllBag/DllBagLists.h"
#include "Unk_Rec4_DllBag_0000C178.h"
extern "C" s32 sub_DllBag_0000C7B4(void *);
extern "C" void sub_DllBag_0000C178(void *, s32, Unk_Rec4_DllBag_0000C178 *, void *, s32, s32);
extern "C" void sub_DllBag_0000BFC8(void *, u16);
extern "C" s32 sub_DllBag_00002158(void *, s32 *, u16);
extern "C" void sub_DllBag_00002734(void *, s32 *, s32);
extern "C" s32 sub_DllBag_0000BF74(void *, s32);
extern "C" void sub_DllBag_0000BEFC(void *, s32);
extern "C" void sub_DllBag_000001D0(void *, s32, u16, s32);
extern "C" void sub_DllBag_000001D8(void *, s32, s32, s32, void *);
extern "C" void sub_DllBag_000001E0(void *, s32);
extern "C" void sub_DllBag_000001E8(void *, s32, s32, s32);
static inline void ShowEntry(DllBagListHost *o, bool on, u16 item, s32 id, s32 *p) {
    sub_DllBag_0000BF74(o, on);
    sub_DllBag_000001D0(o->m_8, 0, item, on);
    sub_DllBag_000001D8(o->m_8, 2, 0x27, id, p);
}
extern "C" void sub_DllBag_00000F98(DllBagSelectSelf *self) {
    DllBagSelectCtx *c = self->m_58;
    DllBagFlagBlock *fl = &self->m_8;
    s32 tmp[12];
    sub_DllBag_0000C7B4(self);
    s32 kept = 1;
    Unk_Rec4_DllBag_0000C178 pos;
    pos.m_0 = c->m_4c;
    pos.m_2 = c->m_4e;
    sub_DllBag_0000C178(c->m_0, c->m_10, &pos, &self->m_5c, ((fl->m_30 != 0)), kept);
    sub_DllBag_0000BFC8(self, c->m_4c);
    sub_DllBag_00002734(self, tmp, sub_DllBag_00002158(self, tmp, c->m_4c));
    DllBagListHost *o = c->m_0;
    u16 item = c->m_4c;
    s32 *p = &self->m_5c;
    ShowEntry(o, 1, item, 0x23, p);
    sub_DllBag_0000BEFC(c->m_0, 0);
    sub_DllBag_000001E0(c->m_0->m_58, 0);
    sub_DllBag_000001E8(c->m_0->m_8, 2, 3, 1);
}
