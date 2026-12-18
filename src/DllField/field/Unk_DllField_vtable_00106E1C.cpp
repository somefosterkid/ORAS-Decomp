#include "DllField/Unk_DllField_vtable_00106E1C.h"

bool sub_004C86EC(void* a, s32 b, s32 c);

//! DllField:0x00011F3C _ZN28Unk_DllField_vtable_00106E1CD1Ev
// D0 (DllField:0x00011F04, and the 3 siblings) not matched: the game loads the vtable before the push (specialist shape)
Unk_DllField_vtable_00106E1C::~Unk_DllField_vtable_00106E1C()
{
    ReleaseA();
    ReleaseB();
}

//! DllField:0x000112C8 _ZN28Unk_DllField_vtable_00106E1C4PollEPv
//! DllField:0x000E90A4 _ZThn116_N28Unk_DllField_vtable_00106E1C4PollEPv
bool Unk_DllField_vtable_00106E1C::Poll(void* src)
{
    if (!sub_004C86EC(src, 0x60, 0)) {
        return true;
    }
    if (m_80 && !m_89) {
        m_80->vf3();
    }
    return false;
}

//! DllField:0x00011324 _ZN28Unk_DllField_vtable_00106E1C7CommandEi
bool Unk_DllField_vtable_00106E1C::Command(s32 id)
{
    if (!m_80) {
        return true;
    }
    switch (id) {
    case 0x10:
    case 0x38:
    case 0x69:
        m_80->vf0();
        return false;
    case 0x16:
    case 0x6f:
        m_80->vf1();
        return false;
    case 0x83:
        m_80->vf2();
        return false;
    }
    return true;
}
