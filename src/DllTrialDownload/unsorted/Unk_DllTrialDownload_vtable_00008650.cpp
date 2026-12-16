#include "types.h"
#include "DllTrialDownload/Unk_DllTrialDownload_vtable_00008650.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTrialDownload_00000180(void* allocation);

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does


//! DllTrialDownload:0x00000728 Unk_DllTrialDownload_vtable_00008650D0Ev
//! DllTrialDownload:0x00000760 Unk_DllTrialDownload_vtable_00008650D2Ev
Unk_DllTrialDownload_vtable_00008650::~Unk_DllTrialDownload_vtable_00008650() {
    if (m_14) {
        f_DllTrialDownload_00000180(m_14);
        m_14 = 0;
    }
}
