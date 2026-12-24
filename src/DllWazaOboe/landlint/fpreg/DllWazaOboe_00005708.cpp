//@flags: fpreg
//! DllWazaOboe:0x00005708 _ZN31Unk_DllWazaOboe_vtable_00007A20D0Ev
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007A20.h"
extern "C" void sub_DllWazaOboe_00000460(void *mgr, u32 handle);
extern "C" void sub_DllWazaOboe_00000468(void *mgr, u32 handle);
static __forceinline void Release(Unk_DllWazaOboe_vtable_00007A20 *p)
{
    void *mgr = p->m_14;
    sub_DllWazaOboe_00000460(mgr, p->m_24);
    for (s32 i = 0; i < 7; i++) {
        sub_DllWazaOboe_00000468(mgr, p->m_2c[i]);
    }
    sub_DllWazaOboe_00000468(mgr, p->m_28);
}
Unk_DllWazaOboe_vtable_00007A20::~Unk_DllWazaOboe_vtable_00007A20()
{
    Release(this);
}
