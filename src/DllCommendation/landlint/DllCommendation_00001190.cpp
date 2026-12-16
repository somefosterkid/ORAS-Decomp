//! DllCommendation:0x00001190 _ZN35Unk_DllCommendation_vtable_00002264D0Ev
#include "types.h"
#include "DllCommendation/Unk_DllCommendation_vtable_00002264.h"

extern "C" s32 f_DllCommendation_00000238(...);

Unk_DllCommendation_vtable_00002264::~Unk_DllCommendation_vtable_00002264() {
    if (m_allocation) {
        f_DllCommendation_00000238(m_allocation);
        m_allocation = 0;
    }
}
