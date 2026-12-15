//@flags: fpreg
#include "types.h"

// Two classes whose destructors delete an array of owned polymorphic objects.
// Only the offsets are the game's; the names are guesses.
struct Unk_main_Owned {
    virtual ~Unk_main_Owned();
};

struct Unk_main_vtable_005DE84C {
    virtual ~Unk_main_vtable_005DE84C();
    Unk_main_Owned** m_items;
    u8 m_count;
};

struct Unk_main_vtable_005DE8E8 {
    virtual ~Unk_main_vtable_005DE8E8();
    Unk_main_Owned** m_items;
    u8 m_count;
};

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

// A base class and a derived class that registers itself as the current instance.
struct Unk_main_Base_003BD3B0 {
    virtual ~Unk_main_Base_003BD3B0();
};

struct Unk_main_Instance0062B534 {
    u32 m_value0;
    void* m_current;
};
extern Unk_main_Instance0062B534 g_Unk_main_Instance0062B534;

struct Unk_main_vtable_005DE954 : Unk_main_Base_003BD3B0 {
    virtual ~Unk_main_vtable_005DE954();
};

//! 0x003B7F38 Unk_main_vtable_005DE954::~Unk_main_vtable_005DE954@D0
Unk_main_vtable_005DE954::~Unk_main_vtable_005DE954()
{
    void* current = g_Unk_main_Instance0062B534.m_current;
    if (this == current) {
        g_Unk_main_Instance0062B534.m_current = 0;
        g_Unk_main_Instance0062B534.m_value0 = 0;
    }
}
