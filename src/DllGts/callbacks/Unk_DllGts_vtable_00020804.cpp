#include "DllGts/Unk_DllGts_vtable_00020804.h"
#include "proto/sub_DllGts_000007BC.h"

//! DllGts:0x00015C80 _ZN26Unk_DllGts_vtable_0002080410InputStateEPvb
//! DllGts:0x0001BDBC _ZThn116_N26Unk_DllGts_vtable_0002080410InputStateEPvb
bool Unk_DllGts_vtable_00020804::InputState(void *src, bool busy)
{
    if (m_90 && sub_DllGts_000007BC(src) && m_98 == 6) {
        m_90->Decide(8);
        return false;
    }
    if (busy) {
        return false;
    }
    return true;
}
