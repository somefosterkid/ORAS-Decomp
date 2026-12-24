//! 0x0047E0DC _ZN24Unk_main_vtable_005E10283vf9Ev
#include "Unk_main_vtable_005E1028.h"

__forceinline void Unk_main_vtable_005E0FD0::vf9()
{
    m_source = 0;
    m_value8 = -1;
    m_state = 0;
    m_flag = 0;
    m_valueC = 0;
    m_pair.m_first = 0;
    m_pair.m_second = 0;
}

__forceinline void Unk_main_vtable_005E1028::Finish()
{
    if (!vf2()) {
        sub_0011F074(0, 0, 0);
        while (!vf13()) {
            sub_00133218(1000000);
        }
    }
}

void Unk_main_vtable_005E1028::vf9()
{
    Finish();
    if (m_allocation) {
        sub_00139DA4(m_allocation);
    }
    m_18 = -1;
    m_20 = -1;
    m_allocation = 0;
    m_size = 0;
    Unk_main_vtable_005E0FD0::vf9();
}
