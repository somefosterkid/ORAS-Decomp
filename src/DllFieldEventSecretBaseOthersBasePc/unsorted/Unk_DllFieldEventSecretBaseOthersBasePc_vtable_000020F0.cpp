#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllFieldEventSecretBaseOthersBasePc_00000180(void* allocation);

//! DllFieldEventSecretBaseOthersBasePc:0x0000037C Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0D0Ev
//! DllFieldEventSecretBaseOthersBasePc:0x000003B4 Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0D2Ev
Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0::~Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0() {
    if (m_allocation) {
        f_DllFieldEventSecretBaseOthersBasePc_00000180(m_allocation);
        m_allocation = 0;
    }
}
