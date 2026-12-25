//! DllNuts:0x0000801C _ZN27Unk_DllNuts_vtable_0000E730D1Ev
#include "DllNuts/Unk_DllNuts_vtable_0000E730.h"
#include "DllNuts/sub_DllNuts_000001F0.h"
#include "DllNuts/sub_DllNuts_000001F8.h"
#include "DllNuts/sub_DllNuts_00000308.h"
Unk_DllNuts_vtable_0000E730::~Unk_DllNuts_vtable_0000E730()
{
    void *sys = m_18->m_18;
    sub_DllNuts_000001F0(sys, m_c);
    sub_DllNuts_000001F8(static_cast<u8 *>(sys), m_10);
    if (m_14 != 0) {
        ::operator delete(sub_DllNuts_00000308(m_14));
    }
}
