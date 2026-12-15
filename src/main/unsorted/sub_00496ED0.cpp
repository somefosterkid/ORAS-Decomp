#include "main/Unk_main_vtable_005E1940.h"

Unk_main_005E1940_Device* Unk_main_vtable_005E1940::GetDevice() {
    Unk_main_005E1940_Device* device = 0;
    Unk_main_005E1940_Table* table = data_0062F818->m_table3C;
    if (m_index20 < 0x14) {
        Unk_main_005E1940_Entry* entry = table->m_entries[m_index20];
        if (entry) device = entry->m_device20;
    } else {
        sub_00126174(0, 0, 0);
    }
    return device;
}

//! code.bin:0x00496ED0 sub_00496ED0
void Unk_main_vtable_005E1940::sub_00496ED0(const void* data) {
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

static void CallHelper(Unk_main_vtable_005E1940* self_, Unk_main_005E1940_Device* device) { self_->sub_00496D40(device->m_valueC, device->m_value10); }
//! code.bin:0x00497554 sub_00497554
bool Unk_main_vtable_005E1940::sub_00497554(const void* data) {
    u32 valid = m_valid1C;
    u32 tmp = valid;
    u32 tmp2 = tmp;
    if (tmp2) {
        Unk_main_005E1940_Device* device = GetDevice();
        if (device->vf5() >= 0) {
            bool done = device->vf2(device->m_valueC, device->m_value10, 1, m_buffer24);
            if (done) {
                Unk_main_005E1940_Device * deviceCopy = device;
                CallHelper(this, deviceCopy);
                return true;
            }
            return done;
        }
    }
    return true;
}
