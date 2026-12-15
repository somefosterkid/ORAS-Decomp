#include "types.h"
#include "DllFieldEventSecretBaseOthersBasePc/Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110.h"

// updates the part at +0x238 while the state asks for it
//! DllFieldEventSecretBaseOthersBasePc:0x00001878 _ZN55Unk_DllFieldEventSecretBaseOthersBasePc_vtable_000021103vf4Ev
void Unk_DllFieldEventSecretBaseOthersBasePc_vtable_00002110::vf4() {
    if (m_259 == 0 && m_state != 0 && m_state != 1 && m_state != 2 && m_state != 3) {
        m_238->vf9();
    }
}
