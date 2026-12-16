// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D8990_H
#define INCLUDE_UNK_MAIN_VTABLE_005D8990_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D8990_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 18 slots
// base object Unk_main_vtable_005D66D0 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: nn::nex::JobCallContextCallback; base nn::nex::StepSequenceJob at +0x0; base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005D8990 {
public:
    Unk_main_vtable_005D8990();  // ctor code.bin:0026A2EC code.bin:0026A35C
    Unk_main_vtable_005D8990(u32 a1, u32 a2);  // ctor code.bin:0027B7C0
    virtual ~Unk_main_vtable_005D8990();  // slots 0,1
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
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    u32 m_4;  // +0x4, 2 fn
    u8 unk_8[0x1a];
    u8 m_22;  // +0x22, 1 fn
    u8 unk_23[0x25];
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    u32 m_50;  // +0x50, 1 fn
    u32 m_54;  // +0x54, 1 fn
    u8 unk_58[0x18];
    Unk_main_vtable_005D8990_Poly *m_70;  // +0x70, 2 fn, slots called 0x4
    u8 unk_74[0x4];
};

// allocated with size 0x78 at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005D8990_size_check[(sizeof(Unk_main_vtable_005D8990) == 0x78) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
