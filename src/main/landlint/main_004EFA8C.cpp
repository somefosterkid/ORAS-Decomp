//! 0x004EFA8C _ZThn116_N12Unk_KeyOwner6OnKey2Ei
#include "Unk_KeyForward_00580400.h"
void Unk_KeyOwner::OnKey2(s32 key) {
    if (m_sink != 0) {
        u8 index = Unk_FindKey_00580400(key);
        m_sink->OnIndex2(index);
    }
}
