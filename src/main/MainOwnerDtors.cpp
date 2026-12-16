//@flags: fpreg
#include "Unk_main_vtable_005DE7FC.h"
#include "Unk_main_vtable_005DE82C.h"

u32 sub_003B2620();
u32 sub_003B5EBC();
u32 sub_003B14D8();
void sub_main_003B0830();
extern u32 *data_00617A68;

//! 0x003B08AC Unk_main_vtable_005DE7FC::~Unk_main_vtable_005DE7FC@D1
//! 0x003B085C Unk_main_vtable_005DE7FC::~Unk_main_vtable_005DE7FC@D0
Unk_main_vtable_005DE7FC::~Unk_main_vtable_005DE7FC()
{
    sub_003B2620();
    sub_003B5EBC();
    sub_003B14D8();
    sub_main_003B0830();
    if (data_00617A68) {
        delete data_00617A68;
        data_00617A68 = 0;
    }
}

//! 0x003B0DAC Unk_main_vtable_005DE82C::~Unk_main_vtable_005DE82C@D1
//! 0x003B0D48 Unk_main_vtable_005DE82C::~Unk_main_vtable_005DE82C@D0
Unk_main_vtable_005DE82C::~Unk_main_vtable_005DE82C()
{
    int start = 0;
    {
        u32 i = start;
        while (i < m_8) {
            Unk_main_Owned*** itemsRef = &m_4;
            Unk_main_Owned** items = *itemsRef;
            if (items[i]) {
                delete items[i];
            }
            i++;
        }
    }
    delete[] m_4;
}
