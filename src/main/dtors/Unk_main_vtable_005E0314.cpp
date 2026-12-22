//@flags: fpreg
#include "Unk_main_vtable_005E0314.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030AA8.h"

extern "C" u32 sub_0042D2B4(Unk_main_vtable_005E0314_Poly* a0);

//! 0x0043AEC4 _ZN24Unk_main_vtable_005E0314D1Ev
//! 0x0043AE44 _ZN24Unk_main_vtable_005E0314D0Ev
Unk_main_vtable_005E0314::~Unk_main_vtable_005E0314()
{
    if (m_c) {
        sub_00139DA4(m_c);
        m_c = 0;
    }
    if (m_28) {
        sub_0042D2B4(m_28);
        if (m_28) {
            delete m_28;
            m_28 = 0;
        }
    }
    if (m_24) {
        delete m_24;
        m_24 = 0;
    }
}
