//! 0x004EF9FC _ZThn116_N12Unk_KeyOwner6OnKey1Ei
#include "Unk_KeyForward_00580400.h"
s32 Unk_KeyOwner::OnKey1(s32 key) {
    if (m_sink != 0) {
        u8 index = Unk_FindKey_00580400(key);
        return m_sink->OnIndex1(index);
    }
    return 1;
}
