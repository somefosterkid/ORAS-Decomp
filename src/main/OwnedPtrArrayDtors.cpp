//@flags: fpreg
#include "Unk_main_OwnedArray.h"
#include "Unk_main_vtable_005DE954.h"
#include "Unk_main_vtable_005DECBC.h"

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

// D1/D0 of 005DECBC (0x003BD5C0 1 word, 0x003BD568 4 words) differ only in registers (cmp operand order, this kept in r4); permute 1 min found nothing.
//! 0x003BD568 Unk_main_vtable_005DECBC::~Unk_main_vtable_005DECBC@D0
//! 0x003BD5C0 Unk_main_vtable_005DECBC::~Unk_main_vtable_005DECBC@D1
Unk_main_vtable_005DECBC::~Unk_main_vtable_005DECBC()
{
    if (this == g_Unk_main_Instance0062B52C.m_current) {
        g_Unk_main_Instance0062B52C.m_current = 0;
        g_Unk_main_Instance0062B52C.m_owned->~Unk_main_Owned();
        g_Unk_main_Instance0062B52C.m_owned = 0;
    }
}
