//@flags: fpreg
#include "Unk_main_vtable_005DF6B8.h"
#include "Unk_PoolAlloc.h"

// hands the held block back to the pool
//! 0x0040AD74 Unk_main_vtable_005DF6B8D0Ev
//! 0x0040ADB8 Unk_main_vtable_005DF6B8D1Ev
Unk_main_vtable_005DF6B8::~Unk_main_vtable_005DF6B8() {
    if (m_8c != 0) {
        (*sub_0040B000())->Free(m_8c);
    }
}
