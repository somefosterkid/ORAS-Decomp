#include "Unk_main_vtable_005DF758.h"
#include "Unk_PoolAlloc.h"

// third copy of the 005DF758 destructors (weak duplicate emitted in another unit)
//! 0x004171F4 Unk_main_vtable_005DF758D1Ev
Unk_main_vtable_005DF758::~Unk_main_vtable_005DF758() {
    (*sub_0040B000())->Free(m_1c);
}
