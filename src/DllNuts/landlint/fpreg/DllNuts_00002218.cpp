//@flags: fpreg
#include "types.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
#include "DllNuts/Unk_DllNuts_vtable_0000E6A4.h"

//! DllNuts:0x00002218 _ZN27Unk_DllNuts_vtable_0000E6A4D0Ev
//! DllNuts:0x00002274 _ZN27Unk_DllNuts_vtable_0000E6A4D1Ev
Unk_DllNuts_vtable_0000E6A4::~Unk_DllNuts_vtable_0000E6A4()
{
    void* res = m_18->m_18;
    sub_00139404(res, m_c);
    sub_00372174(res, m_10);
    delete m_14;
}
