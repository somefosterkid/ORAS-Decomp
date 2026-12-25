//@flags: fpreg
#include "Unk_main_vtable_005DC1A4.h"

//! 0x0032A770 _ZN24Unk_main_vtable_005DC1A412sub_0032A770Ev
void Unk_main_vtable_005DC1A4::sub_0032A770()
{
    if (!m_55) {
        for (s32 i = 0; i < 4; i++) {
            m_8[i].sub_00330F88(this);
        }
        m_55 = 1;
        m_active54 = 0;
        m_target04 = 0;
        m_4c = 1.0f;
        m_50 = 0.0f;
        m_48 = 1.0f;
    }
}

//! 0x0032A86C _ZN24Unk_main_vtable_005DC1A4D1Ev
//! 0x0032A7D8 _ZN24Unk_main_vtable_005DC1A4D0Ev
Unk_main_vtable_005DC1A4::~Unk_main_vtable_005DC1A4()
{
    sub_0032A770();
}
