#ifndef UNK_MAIN_VTABLE_005D4794_H
#define UNK_MAIN_VTABLE_005D4794_H
#include "types.h"

void sub_00139DA4(void* allocation);

// The class, its fields and their names are guesses: only the offsets are the game's.
// the base: its destructor frees the allocation at +0x14
struct Unk_main_vtable_005DE6F4 {
    // inlined where it is used (001E7D04, DllField:000C5EB8): +0x4 up to +0x18 cleared
    Unk_main_vtable_005DE6F4() : m_value4(0), m_value8(0), m_valueC(0), m_value10(0), m_allocation(0), m_value18(0) {}
    virtual ~Unk_main_vtable_005DE6F4() {
        if (m_allocation) {
            sub_00139DA4(m_allocation);
            m_allocation = 0;
        }
    }
    virtual u32 vf2() = 0;
    virtual void vf3() = 0;
    virtual void vf4() {}
    virtual u32 vf5() = 0;
    u32 m_value4;
    u8 m_value8;
    u8 unk_9[3];
    void *m_valueC;  // the layout (first argument of code.bin 00361A10)
    u32 m_value10;
    void* m_allocation;
    u32 m_value18;
};

struct Unk_main_vtable_005D4794 : Unk_main_vtable_005DE6F4 {
    Unk_main_vtable_005D4794();  // gamesystem::GameProc: code.bin v1.4 0x001E7D04 (the Proc constructors call it)
    virtual ~Unk_main_vtable_005D4794() {}
    virtual u32 vf2();
    virtual void vf3();
    virtual u32 vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    void *m_value1C;  // the parent's work
};

// a second class on the same base, its destructor does nothing of its own
struct Unk_main_vtable_005DCF84 : Unk_main_vtable_005DE6F4 {
    virtual ~Unk_main_vtable_005DCF84();
    virtual u32 vf2();
    virtual void vf3();
    virtual u32 vf5();
    u32 m_value1C;
    u8 unk_20[0xc];
    u16 m_2c;  // +0x2c, classgrow: game access sites
    u8 m_2e;  // +0x2e, classgrow: game access sites
    u8 unk_2F[0x1];
    u8 m_30;  // +0x30, classgrow: game access sites
    s8 m_31;  // +0x31, the page (ldrsb: code.bin 00341AD0)
    u8 unk_32[0x7];
    u8 m_39;  // +0x39, classgrow: game access sites
    u8 m_3a;  // +0x3a, classgrow: game access sites
    u8 unk_3B[0x1];
    u32 m_3c;  // +0x3c, classgrow: game access sites
    u32 m_40;  // +0x40, classgrow: game access sites
    u8 unk_44[0x8];
    void *m_4c;  // +0x4c, classgrow: game access sites
    u8 unk_44_t[0xc];  // typeinfer: object size from the allocation sites
};

#endif
