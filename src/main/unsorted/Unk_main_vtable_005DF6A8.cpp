#include "Unk_main_vtable_005DF6A8.h"
#include "Unk_PoolAlloc.h"

// hands the held blocks back to the pool
// D0 (0x0040A7F8) differs only in regs: this stays in r0 for the early vtable store
//! 0x0040A868 Unk_main_vtable_005DF6A8D1Ev
Unk_main_vtable_005DF6A8::~Unk_main_vtable_005DF6A8() {
    if (m_52 != 0 && m_54 != 0) {
        (*sub_0040B000())->Free(m_54);
    }
    m_8.m_4 = 0;
    (*sub_0040B000())->Free(m_18);
    m_8.m_4 = 0;
}
