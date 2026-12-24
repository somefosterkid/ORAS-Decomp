#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EE4C.h"

//! DllHologramMail:0x0000352C _ZN35Unk_DllHologramMail_vtable_0000EE4C10OnTouchbarEi
//! DllHologramMail:0x0000D000 _ZThn120_N35Unk_DllHologramMail_vtable_0000EE4C10OnTouchbarEi
s32 Unk_DllHologramMail_vtable_0000EE4C::OnTouchbar(s32 id)
{
    switch (id) {
    case 0:
        if (m_80) {
            m_80->vf2();
        }
        break;
    case 1:
        if (m_80) {
            m_80->vf1();
        }
        break;
    }
    return 0;
}
