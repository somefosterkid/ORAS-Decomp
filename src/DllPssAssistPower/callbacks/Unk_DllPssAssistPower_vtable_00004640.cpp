#include "DllPssAssistPower/Unk_DllPssAssistPower_vtable_00004640.h"
#include "proto/sub_DllPssAssistPower_00000408.h"
#include "proto/sub_DllPssAssistPower_00000400.h"

//! DllPssAssistPower:0x00000DE4 _ZN37Unk_DllPssAssistPower_vtable_000046404PollEPv
//! DllPssAssistPower:0x00002CC4 _ZThn116_N37Unk_DllPssAssistPower_vtable_000046404PollEPv
bool Unk_DllPssAssistPower_vtable_00004640::Poll(void *src)
{
    if (m_ad == 1) {
        return true;
    }
    if (m_94 && !m_ab && sub_DllPssAssistPower_00000400(src, 0x40, 0)) {
        m_94->vf1();
    }
    return true;
}

//! DllPssAssistPower:0x00000E44 _ZN37Unk_DllPssAssistPower_vtable_0000464010InputStateEPvb
//! DllPssAssistPower:0x00002D24 _ZThn116_N37Unk_DllPssAssistPower_vtable_0000464010InputStateEPvb
bool Unk_DllPssAssistPower_vtable_00004640::InputState(void *src, bool busy)
{
    if (m_94) {
        m_ab = busy;
        if (m_ad != 1) {
            return true;
        }
        if (sub_DllPssAssistPower_00000408(src)) {
            m_ad = 0;
            return false;
        }
    }
    return true;
}
