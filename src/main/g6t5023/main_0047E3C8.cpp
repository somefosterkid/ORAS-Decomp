//@flags: O2
//! 0x0047E3C8 _ZN24Unk_main_vtable_005E11003vf7Ev
#include "main/Unk_main_vtable_005E1100.h"
#include "main/sub_main_0047C6E0.h"

void Unk_main_vtable_005E1100::vf7()
{
    if (m_flag == 1) {
        switch (m_state) {
        case 2:
        case 5:
            vf9();
            m_state = 6;
            break;
        case 3:
            m_state = 4;
            break;
        }
    }
    s8 state = m_state;
    m_flag = 0;
    switch (state) {
    case 4:
        m_state = 7;
        vf9();
        m_state = 6;
        return;
    case 2:
        sub_00126174(0, 0, 0);
        m_state = 4;
        return;
    case 3:
        if (m_allocation) {
            if (m_size) {
                sub_main_0047C6E0(m_allocation, m_pair.m_second);
            }
        }
        vf13();
        m_state = 5;
        return;
    }
}
