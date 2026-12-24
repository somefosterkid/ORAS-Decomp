//@flags: fpreg
//! 0x00418A88 _ZN24Unk_main_vtable_005DF8B0D0Ev
#include "Unk_main_vtable_005DF8B0.h"
#include "Unk_PoolAlloc.h"

Unk_main_vtable_005DF8B0::~Unk_main_vtable_005DF8B0() {
    if (m_52 != 0) {
        if (m_54 != 0) {
            (*sub_0040B000())->Free(m_54);
        }
        if (m_58 != 0) {
            (*sub_0040B000())->Free(m_58);
        }
    }
    m_8.m_4 = 0;
    (*sub_0040B000())->Free(m_18);
    m_8.m_4 = 0;
}
