#ifndef UNK_MAIN_VTABLE_005DCD20_H
#define UNK_MAIN_VTABLE_005DCD20_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

// the object at +0x4: only its slot at 0x18 is called
struct Unk_main_vtable_005DCD20_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
};

struct Unk_main_0049A658_File;

// the object at +0x8: deleted through its virtual destructor after sub_main_003560F0
struct Unk_main_vtable_005DCD20_Obj {
    virtual ~Unk_main_vtable_005DCD20_Obj();
    u32 m_4;    // released through sub_main_00139404
    u32 unk_8;
    void *m_C;  // the manager both handles are given back to
    u8 unk_10[0x44];
    s32 m_54;   // kind
    u32 unk_58;
    void *m_5C;  // heap block
    s32 m_60;
    Unk_main_0049A658_File *m_64;  // the pending file request
    u8 unk_68[0x16];
    s16 m_7E;   // load step
};

extern "C" s32 sub_main_003560F0(Unk_main_vtable_005DCD20_Obj* p);

// Typed by g6w176 from the vtable, the constructor and the methods of this class (offsets: 32-bit ARM).
// unk_ pads are bytes no method of this class touches (inherited or unused). Pointer fields are typed
// from what the code does with them (loaded and dereferenced; the class of the function called with it).
// Functions of other classes called with a pointer (probably this or a field): Unk_main_vtable_005DD490

struct Unk_main_vtable_005DCD20 {
    virtual ~Unk_main_vtable_005DCD20();   // slots 0 and 1
    virtual void vf2();
    virtual void vf3();

    Unk_main_vtable_005DCD20_Poly* m_4;   // +0x4
    Unk_main_vtable_005DCD20_Obj* m_8;   // +0x8
    Unk_main_vtable_005DD490 m_C;  // +0xc .. 0x24, its heaps are given back in the destructor
    void *m_24;   // +0x24 [ldr]  // fieldinfer: was u32, 1 fn (asm)
    u8 m_28;  // +0x28, classgrow: game access sites
    u8 m_29;   // +0x29 [strb]
    u8 unk_2a[0x2];
};

#endif
