#include "Unk_main_vtable_005DF880.h"
#include "Unk_PoolAlloc.h"

// the base destructor is inline here
inline Unk_main_vtable_005DF718::~Unk_main_vtable_005DF718() {
    (*sub_0040B000())->Free(m_0c);
}

// hands the held block back to the pool, then the base does the same
//! 0x00416D14 Unk_main_vtable_005DF880D0Ev
//! 0x00416D70 Unk_main_vtable_005DF880D1Ev
Unk_main_vtable_005DF880::~Unk_main_vtable_005DF880() {
    (*sub_0040B000())->Free(m_34);
}
