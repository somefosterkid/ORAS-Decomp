// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D84A4_H
#define INCLUDE_UNK_MAIN_VTABLE_005D84A4_H

#include "types.h"


// module code.bin; vtable of 15 slots
// base object Unk_main_vtable_005D66D0 at +0x0 (its constructor is called on this before the vptr store)
// base object Unk_main_vtable_005DAC48 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nn::nex::JobDataStoreGetRating; base nn::nex::StepSequenceJob at +0x0; base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005D84A4 {
public:
    Unk_main_vtable_005D84A4();  // ctor code.bin:002750C0
    virtual ~Unk_main_vtable_005D84A4();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13(u32 a1, u32 a2, u32 a3, f32 f0, f32 f1, f32 f2, f32 f3, f32 f4, f32 f5, f32 f6, f32 f7, f32 f8, f32 f9, f32 f10, f32 f11, f32 f12, f32 f13, f32 f14, f32 f15, f32 f16, f32 f17);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2, u32 a3);  // slot 14 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 2 fn
    u32 m_8;  // +0x8, 2 fn
    u8 unk_C[0x16];
    u8 m_22;  // +0x22, 1 fn
    u8 unk_23[0x25];
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0xd0];
};

// allocated with size 0x128 at 2 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005D84A4_size_check[(sizeof(Unk_main_vtable_005D84A4) == 0x128) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
