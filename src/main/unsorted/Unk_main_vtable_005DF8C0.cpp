//@flags: fpreg
#include "Unk_main_vtable_005DF8C0.h"
#include "Unk_PoolAlloc.h"

// hands the held block back to the pool
//! 0x004190B4 Unk_main_vtable_005DF8C0D0Ev
//! 0x004190F8 Unk_main_vtable_005DF8C0D1Ev
Unk_main_vtable_005DF8C0::~Unk_main_vtable_005DF8C0() {
    if (m_90 != 0) {
        (*sub_0040B000())->Free(m_90);
    }
}
