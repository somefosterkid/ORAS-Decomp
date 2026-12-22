#include "DllGts/Unk_DllGts_vtable_00020934.h"

//! DllGts:0x00017CE0 _ZN26Unk_DllGts_vtable_000209347CommandEi
//! DllGts:0x0001BE34 _ZThn116_N26Unk_DllGts_vtable_000209347CommandEi
bool Unk_DllGts_vtable_00020934::Command(s32 id)
{
    const bool handled = false;
    switch (id) {
    case 0x94:
        m_90->Decide(0);
        return handled;
    case 0x98:
        if (m_90) {
            m_90->Close();
        }
        return handled;
    }
    return true;
}
