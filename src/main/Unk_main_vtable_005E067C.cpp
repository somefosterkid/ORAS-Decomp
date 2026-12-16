//@flags: fpreg
#include "main/Unk_main_vtable_005E067C.h"

//! 0x0044D318 Unk_main_vtable_005E067C::Unk_main_vtable_005E067C
Unk_main_vtable_005E067C::Unk_main_vtable_005E067C()
{
    for (u32 i = 0; i < 2; i++) {
        ResetEntry(i);
    }
    m_value4 = 0;
    m_value8 = 0;
}

//! 0x0044D2D4 Unk_main_vtable_005E067C::~Unk_main_vtable_005E067C@D0
Unk_main_vtable_005E067C::~Unk_main_vtable_005E067C()
{
    for (u32 i = 0; i < 2; i++) {
        ResetEntry(i);
    }
    m_value4 = 0;
    m_value8 = 0;
}

void Unk_main_vtable_005E067C::ResetEntry(u32 i)
{
    m_entries[i].m_id = -1;
    m_entries[i].m_scale = 1.0f;
}
