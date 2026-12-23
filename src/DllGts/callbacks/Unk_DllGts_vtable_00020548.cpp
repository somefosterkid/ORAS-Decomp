#include "DllGts/Unk_DllGts_vtable_00020548.h"
#include "proto/sub_DllGts_000007B4.h"
#include "proto/sub_DllGts_000007BC.h"

//! DllGts:0x00009B94 _ZN26Unk_DllGts_vtable_000205484PollEPv
//! DllGts:0x0001BB88 _ZThn116_N26Unk_DllGts_vtable_000205484PollEPv
bool Unk_DllGts_vtable_00020548::Poll(void *src)
{
    if (sub_DllGts_000007B4(src, 0x10, 0) && m_90) {
        m_90->Decide(0);
        return false;
    }
    return true;
}

//! DllGts:0x00009BD8 _ZN26Unk_DllGts_vtable_0002054810InputStateEPvb
//! DllGts:0x0001BBCC _ZThn116_N26Unk_DllGts_vtable_0002054810InputStateEPvb
bool Unk_DllGts_vtable_00020548::InputState(void *src, bool busy)
{
    if (!m_90) {
        return true;
    }
    if (!sub_DllGts_000007BC(src)) {
        return true;
    }
    m_90->Decide(0);
    return false;
}

//! DllGts:0x00009C20 _ZN26Unk_DllGts_vtable_000205487CommandEi
//! DllGts:0x0001BC14 _ZThn116_N26Unk_DllGts_vtable_000205487CommandEi
bool Unk_DllGts_vtable_00020548::Command(s32 id)
{
    if (id == 0x7f) {
        if (m_90) {
            m_90->Close();
        }
        return false;
    }
    return true;
}
