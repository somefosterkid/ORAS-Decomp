#include "Unk_main_vtable_005DF718.h"
#include "Unk_PoolAlloc.h"

// hands the held block back to the pool
//! 0x0040F6B8 Unk_main_vtable_005DF718D0Ev
//! 0x0040F6F0 Unk_main_vtable_005DF718D1Ev
Unk_main_vtable_005DF718::~Unk_main_vtable_005DF718() {
    (*sub_0040B000())->Free(m_0c);
}
