// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7140_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7140_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7140_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32 a1);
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
    virtual void vf22(u32 a1, u32 a2);
};

// module code.bin; vtable of 14 slots
// RTTI: ...::JobConnectEndPoint
//   base ...::StepSequenceJob at +0x0
class Unk_main_vtable_005D7140 {
public:
    virtual ~Unk_main_vtable_005D7140();  // slots 0,1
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
    u8 unk_4[0x1e];
    u8 m_22;  // +0x22, 1 fn
    u8 unk_23[0x1d];
    u32 m_40;  // +0x40, 1 fn
    u32 m_44;  // +0x44, 1 fn
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x4];
    f32 m_50;  // +0x50, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    f32 m_54;  // +0x54, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u32 m_58;  // +0x58, 1 fn
    u8 unk_5C[0x1c];
    Unk_main_vtable_005D7140_Poly *m_78;  // +0x78, 1 fn, slots called 0x20,0x58
    u8 unk_7C[0x1c];
    u32 m_98;  // +0x98, 1 fn
    u8 unk_9C[0x14];
    u32 m_b0;  // +0xb0, 1 fn
    u8 unk_B4[0xc4];
    u32 m_178;  // +0x178, 2 fn
    Unk_main_vtable_005D7140_Poly *m_17c;  // +0x17c, 1 fn, slots called 0x4
    Unk_main_vtable_005D7140_Poly *m_180;  // +0x180, 1 fn, slots called 0x4
    u8 unk_184[0x1c];
    void * m_1a0;  // +0x1a0, 1 fn
    u32 m_1a4;  // +0x1a4, 1 fn
    u8 unk_1A8[0x9];
    u8 m_1b1;  // +0x1b1, 2 fn
    u8 unk_1B2[0x2];
    void * m_1b4;  // +0x1b4, 1 fn
};

// 32-bit layout: at least 0x1b8 bytes (highest member seen); allocation sites disagree or are absent
#endif
