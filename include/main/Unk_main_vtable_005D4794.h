#ifndef UNK_MAIN_VTABLE_005D4794_H
#define UNK_MAIN_VTABLE_005D4794_H
#include "types.h"

void sub_00139DA4(void* allocation);

// The class, its fields and their names are guesses: only the offsets are the game's.
// the base: its destructor frees the allocation at +0x14
struct Unk_main_vtable_005DE6F4 {
    Unk_main_vtable_005DE6F4();
    virtual ~Unk_main_vtable_005DE6F4() {
        if (m_allocation) {
            sub_00139DA4(m_allocation);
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

struct Unk_main_vtable_005D4794 : Unk_main_vtable_005DE6F4 {
    virtual ~Unk_main_vtable_005D4794();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
};

// a second class on the same base, its destructor does nothing of its own
struct Unk_main_vtable_005DCF84 : Unk_main_vtable_005DE6F4 {
    virtual ~Unk_main_vtable_005DCF84();
    virtual void vf2();
    virtual void vf3();
    virtual void vf5();
    u8 unk_2C[0x24];  // typeinfer: object size from the allocation sites
};

#endif
