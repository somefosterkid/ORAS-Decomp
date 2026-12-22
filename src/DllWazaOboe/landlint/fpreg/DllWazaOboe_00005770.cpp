//@flags: fpreg
//! DllWazaOboe:0x00005770 _ZN31Unk_DllWazaOboe_vtable_00007A20D1Ev
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007A20.h"
extern "C" void sub_DllWazaOboe_00000460(void *mgr, u32 handle);
extern "C" void sub_DllWazaOboe_00000468(void *mgr, u32 handle);
Unk_DllWazaOboe_vtable_00007A20::~Unk_DllWazaOboe_vtable_00007A20()
{
    void *mgr = m_14;
    sub_DllWazaOboe_00000460(mgr, m_24);
    for (s32 i = 0; i < 7; i++) {
        sub_DllWazaOboe_00000468(mgr, m_2c[i]);
    }
    sub_DllWazaOboe_00000468(mgr, m_28);
}
