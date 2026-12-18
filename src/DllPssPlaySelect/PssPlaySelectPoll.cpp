#include "DllPssPlaySelect/Unk_DllPssPlaySelectVtable_00002280.h"

extern "C" s32 sub_DllPssPlaySelect_000001C8(void* src, s32 mask, s32 a2);
extern "C" void sub_DllPssPlaySelect_000001D0(Unk_main_vtable_005DCC40_Owned* owned, s32 id);

// Poll overrides Unk_DllField_Interface74::Poll (UIInputListener slot 6): armcc emits the _ZThn116_ thunk with it.
//! DllPssPlaySelect:0x00000444 _ZN35Unk_DllPssPlaySelectVtable_000022804PollEPv
//! DllPssPlaySelect:0x00000F1C _ZThn116_N35Unk_DllPssPlaySelectVtable_000022804PollEPv
bool Unk_DllPssPlaySelectVtable_00002280::Poll(void* src)
{
    if (sub_DllPssPlaySelect_000001C8(src, 0x20, 0)) {
        if (!m_7e) {
            sub_DllPssPlaySelect_000001D0(m_owned, 0x10);
        }
        return false;
    }
    if (!sub_DllPssPlaySelect_000001C8(src, 0x40, 0)) {
        return true;
    }
    if (m_78 && !m_7e) {
        m_78->vf0();
    }
    return false;
}
