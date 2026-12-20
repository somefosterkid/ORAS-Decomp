#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000020F0.h"
#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110.h"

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

// g6t944: the derived destructor sits after the base one so armcc inlines the base (the game's D1/D0 store the
// base vptr and free m_allocation inline); the Heap member m_obj is destroyed first
//! DllFieldEventSecretBaseOthersBasePc:0x00001BB4 _ZN55Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110D1Ev
//! DllFieldEventSecretBaseOthersBasePc:0x00001B6C _ZN55Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110D0Ev
Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110::~Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110() {
}
