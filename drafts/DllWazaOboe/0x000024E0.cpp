//! DllWazaOboe:0x000024E0 _ZN31Unk_DllWazaOboe_vtable_00007994D0Ev
#include "types.h"
#include "DllWazaOboe/Unk_DllWazaOboe_vtable_00007994.h"
extern "C" void sub_DllWazaOboe_00000460(void *mgr, void *handle);
extern "C" void sub_DllWazaOboe_00000468(void *mgr, u32 handle);
Unk_DllWazaOboe_vtable_00007994::~Unk_DllWazaOboe_vtable_00007994()
{
    sub_DllWazaOboe_00000460(m_14, m_24);
    void *mgr = m_14;
    for (s32 i = 0; i < 6; i++) {
        sub_DllWazaOboe_00000468(mgr, m_2c[i]);
    }
    sub_DllWazaOboe_00000468(mgr, m_28);
}
