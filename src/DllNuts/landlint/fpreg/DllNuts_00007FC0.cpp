//@flags: fpreg
//! DllNuts:0x00007FC0 _ZN27Unk_DllNuts_vtable_0000E730D0Ev
#include "types.h"
#include <new>
#include "DllNuts/Unk_DllNuts_vtable_0000E730.h"
#include "proto/sub_00139404.h"
#include "proto/sub_00372174.h"
extern "C" void *sub_DllNuts_00000308(void *self);  // D1 (d0fix)
Unk_DllNuts_vtable_0000E730::~Unk_DllNuts_vtable_0000E730()
{
    void* res = m_18->m_18;
    sub_00139404(res, m_c);
    sub_00372174(res, m_10);
    if (m_14 != 0) {
        operator delete(sub_DllNuts_00000308((void *)m_14));
    }
}
