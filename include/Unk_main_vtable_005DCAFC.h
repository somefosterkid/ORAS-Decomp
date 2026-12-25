#ifndef UNK_MAIN_VTABLE_005DCAFC_H
#define UNK_MAIN_VTABLE_005DCAFC_H

#include "types.h"

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DC9E8

// the empty base destructor is code.bin:00339D30 (bx lr)
struct Unk_main_005DCAFC_BaseClass {
    Unk_main_005DCAFC_BaseClass();  // code.bin:0011C354
    virtual ~Unk_main_005DCAFC_BaseClass();
};

struct Unk_main_vtable_005DCAFC : Unk_main_005DCAFC_BaseClass {
    Unk_main_vtable_005DCAFC();  // ctor code.bin:0011C428
    virtual ~Unk_main_vtable_005DCAFC();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11(u32 a1);
    virtual void vf12(u32 a1);
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16(u32 a1, u32 a2);
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22(u32 a1, u32 a2);
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();

    u32 m_4;   // +0x4 [ldr]
    u32 m_8;  // +0x8 (g6t204: from the per-function layouts)
    void *m_c;  // fieldinfer: +0xc, 1 fn (asm)
    u8 unk_10[0x8];
};

#endif
