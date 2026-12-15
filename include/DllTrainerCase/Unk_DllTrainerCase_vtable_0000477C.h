// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLTRAINERCASE_VTABLE_0000477C_H
#define INCLUDE_UNK_DLLTRAINERCASE_VTABLE_0000477C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllTrainerCase_vtable_0000477C_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};

// module DllTrainerCase; vtable of 9 slots
// base object Unk_main_vtable_005DCC40 at +0x0 (its constructor is called on this before the vptr store)
class Unk_DllTrainerCase_vtable_0000477C {
public:
    virtual ~Unk_DllTrainerCase_vtable_0000477C();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7 (parameters: lower bound from code)
    virtual void vf8();  // slot 8
    f32 m_4;  // +0x4, 1 fn
    f32 m_8;  // +0x8, 1 fn
    f32 m_c;  // +0xc, 1 fn
    f32 m_10;  // +0x10, 1 fn
    f32 m_14;  // +0x14, 1 fn
    f32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 2 fn
    u32 m_20;  // +0x20, 2 fn
    u32 m_24;  // +0x24, 2 fn
    u32 m_28;  // +0x28, 3 fn
    u32 m_2c;  // +0x2c, 2 fn
    u8 m_30;  // +0x30, 3 fn
    u8 unk_31[0x3];
    Unk_DllTrainerCase_vtable_0000477C_Poly *m_34;  // +0x34, 6 fn, slots called 0x4,0xc
    Unk_DllTrainerCase_vtable_0000477C_Poly *m_38;  // +0x38, 6 fn, slots called 0x4,0xc
    Unk_DllTrainerCase_vtable_0000477C_Poly *m_3c;  // +0x3c, 6 fn, slots called 0x4,0xc
    u8 unk_40[0x120];
    Unk_DllTrainerCase_vtable_0000477C_Poly *m_160;  // +0x160, 1 fn, slots called 0x4
    u8 unk_164[0x28];
    Unk_DllTrainerCase_vtable_0000477C_Poly *m_18c;  // +0x18c, 1 fn, slots called 0x4
    u8 unk_190[0x88];
};

// allocated with size 0x218 at 1 constructor call site(s) (32-bit layout)
#if defined(__arm__)
static_assert(sizeof(Unk_DllTrainerCase_vtable_0000477C) == 0x218, "object size from the allocation sites");
#endif
#endif
