//@flags: fpreg
#include "main/Unk_main_vtable_005E1940.h"

static void InitDevice(Unk_main_vtable_005E1940* self_, Unk_main_005E1940_Manager* manager, const Unk_main_005E1940_Source* src) { if (manager) {
        self_->m_valid1C= 1;
        const Unk_main_005E1940_Source* source = src;
        self_->m_index20= sub_0049F564(manager->m_table3C, source);
        if ((s32)self_->m_index20< 0) sub_0011F074(0, 0, 0);
    } }
//! code.bin:0x00496AF4 sub_00496AF4
void Unk_main_vtable_005E1940::sub_00496AF4(const Unk_main_005E1940_Arg* b, u32 c, const Unk_main_005E1940_Source* src) {
    Unk_main_005E1940_Manager* manager = data_0062F818;
    InitDevice(this, manager, src);
    if (src->m_index4 != -1) {
        u8 tmp[0x40];
        sub_0012EF50(tmp, &data_0062FC34[src->m_index4]);
        const u8* t = tmp;
        sub_00300CDC(&m_buffer24, t, 0x40);
    } else {
        sub_00300CDC(&m_buffer24, src->m_data8, 0x40);
    }
    Unk_main_005E1940_Device* device = 0;
    u32 idx = m_index20;
    Unk_main_005E1940_Table* table = data_0062F818->m_table3C;
    if (idx < 0x14) {
        Unk_main_005E1940_Entry* entry = table->m_entries[idx];
        if (entry) device = entry->m_device20;
    } else {
        sub_00126174(0, 0, 0);
    }
    if (device->vf5() >= 0) {
        sub_00496D40(device->m_valueC, device->m_value10);
    } else {
        sub_00496D40(b, c);
    }
}
