//@flags: fpreg
//! 0x0033C410 _ZN24Unk_main_vtable_005DCC68D0Ev
#include "types.h"
#include "Unk_main_vtable_005DCC68.h"
#include "main/Unk_sub_main_0047CEA4_Arg0.h"
extern "C" void sub_main_0047D5DC(Unk_main_flow_0047CCFC_A0 *, u32);
extern "C" void sub_main_0047CEA4(Unk_sub_main_0047CEA4_Arg0 *, Unk_main_vtable_005DCC68 *);
static __forceinline void Clear(Unk_main_vtable_005DCC68 *s) { if (s->m_2c != -1) sub_main_0047D5DC(s->m_14, s->m_2c); s->m_30 &= ~0x40000000; s->m_10 = 0; s->m_2c = -1; }
Unk_main_vtable_005DCC68::~Unk_main_vtable_005DCC68()
{
    Clear(this);
    sub_main_0047CEA4((Unk_sub_main_0047CEA4_Arg0 *)m_14, this);
}
