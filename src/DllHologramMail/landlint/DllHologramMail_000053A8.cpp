//! DllHologramMail:0x000053A8 _ZN35Unk_DllHologramMail_vtable_0000EFB8D1Ev
#include "DllHologramMail/Unk_DllHologramMail_vtable_0000EFB8.h"
#include "Unk_SafeDelete.h"

extern "C" void sub_DllHologramMail_000007F0(Unk_DllHologramMail_Window *window);
extern "C" void sub_DllHologramMail_000007F8(Unk_main_vtable_005DCC80_Target *target);

Unk_DllHologramMail_vtable_0000EFB8::~Unk_DllHologramMail_vtable_0000EFB8()
{
    sub_DllHologramMail_000007F0(m_8c);
    if (m_8c) {
        m_8c->vf6();
        m_8c = 0;
    }
    sub_DllHologramMail_000007F0(m_88);
    if (m_88) {
        m_88->vf6();
        m_88 = 0;
    }
    sub_DllHologramMail_000007F8(m_5c);
    if (m_5c) {
        m_5c->Release();
        m_5c = 0;
    }
    if (m_88) {
        m_88->vf6();
        m_88 = 0;
    }
    ReleaseB();
}
