#ifndef UNK_MAIN_VTABLE_005DE120_H
#define UNK_MAIN_VTABLE_005DE120_H
#include "Vec3.h"
#include "types.h"

#include "Unk_main_vtable_005DE1FC.h"

// The class, its functions and names are guesses.
struct Unk_main_vtable_005DE120 : Unk_main_vtable_005DE1FC {
    Unk_main_vtable_005DE120();
    virtual ~Unk_main_vtable_005DE120();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(int state);  // slot +0x1c: DllField 0x000E10A8 calls it with 0 then 1
    void sub_0039CEC8();
    u8 unk_4[0x1c];
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u8 unk_24[0x10];
    Vec3 m_34;  // fieldinfer: +0x34, 1 fn (asm, moved as one)
    f32 m_40;  // +0x40, classgrow: game access sites
    Vec3 m_44;  // fieldinfer: +0x44, 1 fn (asm, moved as one)
    f32 m_50;  // +0x50, classgrow: game access sites
    Vec3 m_54;  // fieldinfer: +0x54, 1 fn (asm, moved as one)
    f32 m_60;  // +0x60, classgrow: game access sites
    Vec3 m_64;  // fieldinfer: +0x64, 2 fn (asm, moved as one)
    u32 m_70;  // +0x70, classgrow: game access sites
    u8 unk_74[0xc];
    u32 m_80;  // fieldinfer: +0x80, 1 fn (asm)
    void *m_84;  // +0x84, classgrow: game access sites  // fieldinfer: was u32, 3 fn (asm)
    void *m_88;  // +0x88, classgrow: game access sites  // fieldinfer: was u32, 5 fn (asm)
    void *m_8c;  // +0x8c, classgrow: game access sites  // fieldinfer: was u32, 9 fn (asm)
};

#endif
