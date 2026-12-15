#ifndef DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F638_H
#define DLLTOWNMAP_UNK_DLLTOWNMAP_VTABLE_0000F638_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
void f_DllTownmap_00000928(void* allocation); // frees a heap allocation (code.bin:00139DA4)
void sub_003AA244(void* p);                   // code.bin:003AA244

// the destructor frees the allocation at +0x14, as Unk_DllBattle_vtable_000E623C's does
struct Unk_DllTownmap_vtable_0000F638 {
    Unk_DllTownmap_vtable_0000F638();
    virtual ~Unk_DllTownmap_vtable_0000F638() {
        if (m_allocation) {
            f_DllTownmap_00000928(m_allocation);
            m_allocation = 0;
        }
    }
    virtual void vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual void vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    u32 m_valueC;
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
    u32 m_value1C;
};

// Task whose vtable is at 0xF488: a heap at +0x20 and a worker at +0x24.
struct Unk_DllTownmap_vtable_0000F488 : Unk_DllTownmap_vtable_0000F638 {
    virtual ~Unk_DllTownmap_vtable_0000F488();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    void* m_heap;
    void* m_worker24;
};

#endif
