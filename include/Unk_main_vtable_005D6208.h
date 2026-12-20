#ifndef UNK_MAIN_VTABLE_005D6208_H
#define UNK_MAIN_VTABLE_005D6208_H

#include "types.h"
#include "Unk_DestructibleMember.h"

// Base class of the 005D6208 family: only its destructor is known (code.bin:002AE13C).
class Unk_main_vtable_005D6018 {
public:
    virtual ~Unk_main_vtable_005D6018();
    static void operator delete(void* p); // code.bin:00160A64 (the class's own, not _ZdlPv)
};

// Guessed: a wrapper whose forwarding slots call the same slot of the object at +0x90.
class Unk_main_vtable_005D6208 : public Unk_main_vtable_005D6018 {
public:
    virtual ~Unk_main_vtable_005D6208();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23(u32 a1);
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27(u32 a1, u32 a2, u32 a3);
    virtual void vf28(u32 a1, u32 a2, u32 a3);
    virtual void vf29(u32 a1);
    virtual void vf30(u32 a1);
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();

    // fields are not known yet: the layout below only places the +0x90 member
    u8 m_unk_4[0x84];
    u32 m_88;  // +0x88, classgrow: game access sites
    u8 m_unk_8C[0x4];
    Unk_main_vtable_005D6208* m_90;
    Unk_DestructibleMember m_94; // stands in for a member with a destructor (see that header)
};

#endif
