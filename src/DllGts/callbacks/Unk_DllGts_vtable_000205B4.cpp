#include "DllGts/Unk_DllGts_vtable_000205B4.h"
#include "proto/sub_DllGts_000007BC.h"

//! DllGts:0x0000A468 _ZN26Unk_DllGts_vtable_000205B410InputStateEPvb
//! DllGts:0x0001BC50 _ZThn116_N26Unk_DllGts_vtable_000205B410InputStateEPvb
bool Unk_DllGts_vtable_000205B4::InputState(void *src, bool busy)
{
    if (m_90 && sub_DllGts_000007BC(src) && m_98 == 6) {
        m_90->Decide(6);
        return false;
    }
    if (busy) {
        return false;
    }
    return true;
}
