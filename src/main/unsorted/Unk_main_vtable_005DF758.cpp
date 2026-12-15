#include "Unk_main_vtable_005DF758.h"
#include "Unk_PoolAlloc.h"

// hands the held block back to the pool
//! 0x00410A98 Unk_main_vtable_005DF758D0Ev
//! 0x00410AD0 Unk_main_vtable_005DF758D1Ev
Unk_main_vtable_005DF758::~Unk_main_vtable_005DF758() {
    (*sub_0040B000())->Free(m_1c);
}
