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
// RTTI: ...::JobCallContextCallback
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005D8990 {
public:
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
    f32 m_50;  // +0x50, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    f32 m_54;  // +0x54, 1 fn  // fieldinfer: was u32, 1 fn (asm)
    u32 m_58;  // fieldinfer: +0x58, 1 fn (asm)
    u8 unk_5C[0xc];
    u32 m_68;  // +0x68, 1 fn
    u8 unk_6C[0x4];
    Unk_main_vtable_005D8990_Poly *m_70;  // +0x70, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x74 bytes (highest member seen); allocation sites disagree or are absent
#endif
