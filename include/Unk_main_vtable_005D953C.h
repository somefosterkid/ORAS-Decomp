#ifndef UNK_MAIN_VTABLE_005D953C_H
#define UNK_MAIN_VTABLE_005D953C_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005D5F88, Unk_main_vtable_005D62C0

struct Unk_main_vtable_005D953C {
    virtual ~Unk_main_vtable_005D953C();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3(u32 a1);
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12(u32 a1);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(u32 a1, u32 a2, u32 a3);
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();

    void* m_4;   // +0x4 [ldr]
    u32 m_8;  // fieldinfer: +0x8, 2 fn (asm)
    u8 unk_C[0x1c];
    u32 m_28;  // fieldinfer: +0x28, 1 fn (asm)
    u8 unk_2C[0x14];
    void* m_40;   // +0x40 [ldr,str]
    u8 unk_44[0x4c];
    u32 m_90;  // +0x90, classgrow: game access sites
    u8 unk_94[0x14];
    u32 m_a8;  // fieldinfer: +0xa8, 1 fn (asm)
};

#endif
