//@flags: fpreg
//! DllNuts:0x000057A8 _ZN27Unk_DllNuts_vtable_0000E6E4D0Ev
#include "types.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E6E4.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
//! DllNuts:0x00005804 _ZN27Unk_DllNuts_vtable_0000E6E4D1Ev
Unk_DllNuts_vtable_0000E6E4::~Unk_DllNuts_vtable_0000E6E4()
{
    void* res = m_c->m_18;
    sub_00139404(res, m_10);
    sub_00372174(res, m_14);
    delete m_18;
}
