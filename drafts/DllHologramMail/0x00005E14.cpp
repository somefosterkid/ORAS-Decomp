//! DllHologramMail:0x00005E14 sub_DllHologramMail_00005E14
#include "types.h"
#include "DllHologramMail/Unk_DllHologramMail_flow_00005E14_A0.h"
extern "C" Unk_DllHologramMail_Sheet *sub_DllHologramMail_000001A8(u32, s32);
extern "C" void sub_DllHologramMail_000007E8(Unk_DllHologramMail_flow_00005E14_A0 *, Unk_DllHologramMail_Sheet *);
extern "C" s32 sub_DllHologramMail_00000858(Unk_DllHologramMail_flow_00005E14_A0 *, int);
extern "C" Unk_DllHologramMail_Sheet *sub_DllHologramMail_000039CC(Unk_DllHologramMail_Sheet *, Unk_DllHologramMail_HeapOwner *, s32, s32, s32, s32);
static __forceinline Unk_DllHologramMail_Sheet *Create(Unk_DllHologramMail_flow_00005E14_A0 *self, Unk_DllHologramMail_HeapOwner *owner, s32 arg2)
{
    Unk_DllHologramMail_Sheet *p = sub_DllHologramMail_000001A8(0x9c, owner->m_heap);
    if (p == 0) return p;
    return sub_DllHologramMail_000039CC(p, owner, self->m_58, arg2, sub_DllHologramMail_00000858(self, 0), 3);
}
extern "C" void sub_DllHologramMail_00005E14(Unk_DllHologramMail_flow_00005E14_A0 *self, Unk_DllHologramMail_HeapOwner *owner, s32 arg2)
{
    Unk_DllHologramMail_Sheet *p = Create(self, owner, arg2);
    self->m_8c = p;
    p->m_88 = &self->m_78;
    sub_DllHologramMail_000007E8(self, self->m_8c);
}
