//@flags: fpreg
//! 0x00395B48 sub_main_00395B48
#include "types.h"
#include "Unk_Registry.h"
#include "Unk_main_vtable_005DDFEC.h"
#include "Unk_main_0039DE78.h"
#include "Unk_main_small_00353EDC.h"
#include "gdata/main.h"
#include "main/sub_main_00394B20.h"

extern "C" Unk_Registry *sub_main_00395B48(Unk_Registry *self)
{
    sub_main_00394B20(self);
    {
        u32 *flags = &self->m_fileFlags;
        *flags = 0;
    }
    if (self->m_40) {
        sub_main_00139DA4(self->m_40);
        self->m_40 = 0;
    }
    {
        u32 *count = &self->m_38;
        *count = 0;
    }
    Unk_RegistrySlotTable *table = self->m_slotTable;
    if (table) {
        if (table->m_slots) {
            for (u32 i = 0; i < table->m_count; i++) {
                if (table->m_slots[i].m_used) {
                    Unk_RegistrySlot *slot = &table->m_slots[i];
                    if (slot->m_used) {
                        if (slot->m_value) {
                            delete slot->m_value;
                            slot->m_value = 0;
                        }
                        slot->m_used = 0;
                    }
                }
            }
            sub_main_00139DA4(table->m_slots);
            table->m_slots = 0;
        }
        delete table;
    }
    delete self->m_list34;
    delete self->m_list30;
    delete self->m_list2C;
    delete self->m_list28;
    delete self->m_list24;
    delete self->m_list20;
    delete self->m_list1C;
    delete self->m_list18;
    delete self->m_list14;
    delete self->m_list10;
    delete self->m_listC;
    delete self->m_list8;
    delete self->m_list4;
    delete self->m_list0;
    if (data_0062F82C == 0) {
        for (;;) {
            if (data_006173F0.m_6c) {
                data_006173F0.m_6c(data_005A55FC);
            }
        }
    }
    data_0062F82C = 0;
    return self;
}
