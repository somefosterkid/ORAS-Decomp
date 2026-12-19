// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D75B0_H
#define INCLUDE_UNK_MAIN_VTABLE_005D75B0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D75B0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 16 slots
// RTTI: ...::CallContextRegister
//   base ...::SystemComponent at +0x0
class Unk_main_vtable_005D75B0 {
public:
    virtual ~Unk_main_vtable_005D75B0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12(u32 a1);  // slot 12 (parameters: lower bound from code)
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    u8 unk_4[0x10];
    u16 m_14;  // +0x14, 3 fn
    u8 unk_16[0x2];
    u32 m_18;  // +0x18, 1 fn
    u8 unk_1C[0x4];
    void *m_20;  // fieldinfer: +0x20, 1 fn (asm)
    u32 m_24;  // fieldinfer: +0x24, 1 fn (asm)
    u8 unk_28[0x8];
    void * m_30;  // +0x30, 1 fn
    u32 m_34;  // fieldinfer: +0x34, 1 fn (asm)
    u8 unk_38[0x4];
    void * m_3c;  // +0x3c, 1 fn
    u32 m_40;  // +0x40, 1 fn
    u8 unk_44[0x8];
    void * m_4c;  // +0x4c, 1 fn
    u8 unk_50[0xc];
    Unk_main_vtable_005D75B0_Poly *m_5c;  // +0x5c, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x60 bytes (highest member seen); allocation sites disagree or are absent
#endif
