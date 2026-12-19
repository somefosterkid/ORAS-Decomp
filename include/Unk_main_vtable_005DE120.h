#ifndef UNK_MAIN_VTABLE_005DE120_H
#define UNK_MAIN_VTABLE_005DE120_H
#include "types.h"

#include "Unk_main_vtable_005DE1FC.h"

// The class, its functions and names are guesses.
struct Unk_main_vtable_005DE120 : Unk_main_vtable_005DE1FC {
    virtual ~Unk_main_vtable_005DE120();
    static void operator delete(void *p);  // the global deallocator (the D0's tail call)
    void sub_0039CEC8();
    u8 unk_4[0x3c];
    f32 m_40;  // +0x40, classgrow: game access sites
    u8 unk_44[0xc];
    f32 m_50;  // +0x50, classgrow: game access sites
    u8 unk_54[0xc];
    f32 m_60;  // +0x60, classgrow: game access sites
    u8 unk_64[0xc];
    u32 m_70;  // +0x70, classgrow: game access sites
    u8 unk_74[0x10];
    u32 m_84;  // +0x84, classgrow: game access sites
    u32 m_88;  // +0x88, classgrow: game access sites
    u32 m_8c;  // +0x8c, classgrow: game access sites
};

#endif
