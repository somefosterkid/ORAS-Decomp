#include "main/Unk_main_vtable_005E17F0.h"

//! code.bin:0x00493448 sub_00493448
void Unk_main_vtable_005E17F0::sub_00493448(const void* data) {
    u32 tmp = m_valid1C;
    u32 tmp2 = tmp;
    if (tmp2) {
        Unk_main_005E1940_Device* device = GetDevice();
        if (device->vf5() >= 0) {
            const void* a_38 = data;
            sub_00300CDC(m_buffer24, a_38, 0x40);
            device->vf2(device->m_valueC, device->m_value10, 1, m_buffer24);
        }
    }
}

static void CallHelper(Unk_main_vtable_005E17F0* self_, Unk_main_005E1940_Device* device) { self_->sub_004932B8(device->m_valueC, device->m_value10); }
//! code.bin:0x00493AB8 sub_00493AB8
bool Unk_main_vtable_005E17F0::sub_00493AB8(const void* data) {
    u32 valid = m_valid1C;
    u32 tmp = valid;
    u32 tmp2 = tmp;
    if (tmp2) {
        Unk_main_005E1940_Device* device = GetDevice();
        if (device->vf5() >= 0) {
            bool done = device->vf2(device->m_valueC, device->m_value10, 1, m_buffer24);
            if (done) {
                Unk_main_005E1940_Device* deviceCopy = device;
                CallHelper(this, deviceCopy);
                return true;
            }
            return done;
        }
    }
    return true;
}
