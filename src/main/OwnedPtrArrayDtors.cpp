//@flags: fpreg
#include "Unk_main_OwnedArray.h"
#include "Unk_main_vtable_005DE954.h"

//! 0x003B0FC0 Unk_main_vtable_005DE84C::~Unk_main_vtable_005DE84C@D1
//! 0x003B0F5C Unk_main_vtable_005DE84C::~Unk_main_vtable_005DE84C@D0
Unk_main_vtable_005DE84C::~Unk_main_vtable_005DE84C()
{
    int start = 0;
    {
        u32 i = start;
        while (i < m_count) {
            Unk_main_Owned*** itemsRef = &m_items;
            Unk_main_Owned** items = *itemsRef;
            if (items[i]) {
                delete items[i];
            }
            i++;
        }
    }
    delete[] m_items;
}

//! 0x003B5D8C Unk_main_vtable_005DE8E8::~Unk_main_vtable_005DE8E8@D1
//! 0x003B5D28 Unk_main_vtable_005DE8E8::~Unk_main_vtable_005DE8E8@D0
Unk_main_vtable_005DE8E8::~Unk_main_vtable_005DE8E8()
{
    int start = 0;
    {
        u32 i = start;
        while (i < m_count) {
            Unk_main_Owned*** itemsRef = &m_items;
            Unk_main_Owned** items = *itemsRef;
            if (items[i]) {
                delete items[i];
            }
            i++;
        }
    }
    delete[] m_items;
}

//! 0x003B7F38 Unk_main_vtable_005DE954::~Unk_main_vtable_005DE954@D0
Unk_main_vtable_005DE954::~Unk_main_vtable_005DE954()
{
    void* current = g_Unk_main_Instance0062B534.m_current;
    if (this == current) {
        g_Unk_main_Instance0062B534.m_current = 0;
        g_Unk_main_Instance0062B534.m_value0 = 0;
    }
}
