//@flags: fpreg
#include "main/Unk_main_vtable_005E1100.h"

void Unk_main_vtable_005E1100::vf9()
{
    if (!vf2())
        sub_0011F074(0, 0, 0);
    if (m_allocation)
        sub_00139DA4(m_allocation);
    m_allocation = 0;
    m_size = 0;
    m_source = 0;
    m_value8 = -1;
    m_state = 0;
    m_flag = 0;
    m_valueC = 0;
    m_pair.m_first = 0;
    m_pair.m_second = 0;
}

//! 0x0047E5A0 _ZN24Unk_main_vtable_005E1100D1Ev
Unk_main_vtable_005E1100::~Unk_main_vtable_005E1100()
{
    vf9();
}
