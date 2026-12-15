//@flags: fpreg
#include "main/Unk_main_vtable_005E17F0.h"

//! code.bin:0x0049356C sub_0049356C
void Unk_main_vtable_005E17F0::sub_0049356C() {
    if (m_valid1C) {
        Unk_main_005E1940_Device* device = GetDevice();
        if (device->vf5() >= 0) {
            sub_004934F4();
            device->vf6();
            m_handle93C = 0;
            m_value940 = 0;
            m_handle944 = 0;
            m_slots78[12].m_valueA4 = -1;
            m_value64 = 0;
            m_slots78[12].m_valueA8 = -1;
            m_value68 = 0;
            m_object6C = 0;
            sub_004936BC(0xd, &unk_70);
        }
        if (m_valid1C) {
            Unk_main_005E1940_Device* device2 = GetDevice();
            if (device2->vf5() >= 0) {
                m_buffer24 = sub_00498E08();
            }
        }
    }
}
