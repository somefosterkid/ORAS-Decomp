// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DAEA0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DAEA0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DAEA0_Poly {
    virtual void vf0();
    virtual void vf1();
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
    virtual void vf17(u32 a1, u32 a2);
};

// module code.bin; vtable of 18 slots
// RTTI: ...::UdsEventThread
//   base nn::pia::common::Thread at +0x0
class Unk_main_vtable_005DAEA0 {
public:
    virtual ~Unk_main_vtable_005DAEA0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1);  // slot 10 (parameters: lower bound from code)
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    u8 unk_4[0x1c];
    u32 m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u32 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u32 m_28;  // fieldinfer: +0x28, 1 fn (asm)
    u32 m_2c;  // +0x2c, 1 fn
    u8 unk_30[0x20];
    u32 m_50;  // +0x50, 2 fn
    u8 unk_54[0x14];
    u8 m_68;  // +0x68, 1 fn
    u8 unk_69[0x3];
    u32 m_6c;  // +0x6c, 2 fn
    u32 m_70;  // +0x70, 1 fn
    u32 m_74;  // +0x74, 6 fn
    void * m_78;  // +0x78, 2 fn
    u32 m_7c;  // +0x7c, 2 fn
    u32 m_80;  // +0x80, 3 fn
    f32 m_84;  // +0x84, 1 fn
    Unk_main_vtable_005DAEA0_Poly *m_88;  // +0x88, 3 fn, slots called 0x44
};

// 32-bit layout: at least 0x8c bytes (highest member seen); allocation sites disagree or are absent
#endif
