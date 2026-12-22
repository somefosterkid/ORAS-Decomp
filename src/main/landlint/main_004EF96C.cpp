//! 0x004EF96C _ZThn116_N12Unk_KeyOwner6OnKey0Ei
#include "Unk_KeyForward_00580400.h"
s32 Unk_KeyOwner::OnKey0(s32 key) {
    if (m_sink != 0) {
        u8 index = Unk_FindKey_00580400(key);
        return m_sink->OnIndex0(index);
    }
    return 1;
}
