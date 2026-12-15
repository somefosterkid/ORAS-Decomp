#include "Unk_main_vtable_005DF8A0.h"
#include "Unk_PoolAlloc.h"

// the base destructor is inline here
inline Unk_main_vtable_005DF718::~Unk_main_vtable_005DF718() {
    (*sub_0040B000())->Free(m_0c);
}

// hands the held block back to the pool, then the base does the same
//! 0x00417E90 Unk_main_vtable_005DF8A0D1Ev
//! 0x00417E34 Unk_main_vtable_005DF8A0D0Ev
Unk_main_vtable_005DF8A0::~Unk_main_vtable_005DF8A0() {
    (*sub_0040B000())->Free(m_2c);
}
