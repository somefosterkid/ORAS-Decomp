//@flags: fpreg
#include "main/Unk_main_vtable_005E1940.h"
#include "main/Unk_main_vtable_005E17F0.h"

//! code.bin:0x00496FF4 sub_00496FF4
void Unk_main_vtable_005E1940::sub_00496FF4() {
    if (m_valid1C) {
        Unk_main_005E1940_Device* device = GetDevice();
        if (device->vf5() >= 0) {
            sub_00496F7C();
            device->vf6();
            m_handle9E8 = 0;
            m_value9EC = 0;
            m_handle9F0 = 0;
            m_slots78[13].m_valueA4 = -1;
            m_value64 = 0;
            m_slots78[13].m_valueA8 = -1;
            m_value68 = 0;
            m_object6C = 0;
            sub_00497144(0xe, &unk_70);
        }
        if (m_valid1C) {
            Unk_main_005E1940_Device* device2 = GetDevice();
            if (device2->vf5() >= 0) {
                m_buffer24 = sub_0049EF14();
            }
        }
    }
}
