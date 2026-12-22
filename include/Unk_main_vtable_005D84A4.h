// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D84A4_H
#define INCLUDE_UNK_MAIN_VTABLE_005D84A4_H

#include "nn/nex/StepSequenceJob.h"
#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D84A4_Poly {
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
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
};

// module code.bin; vtable of 15 slots
// RTTI: ...::JobDataStoreGetRating
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005D84A4 : public nn::nex::StepSequenceJob {  // nn::nex::JobDataStoreGetRating
public:
    virtual ~Unk_main_vtable_005D84A4();  // slots 0,1
    virtual void vf13(u32 a1, u32 a2, u32 a3);  // slot 13 (parameters: lower bound from code)
    virtual void vf14(u32 a1, u32 a2, u32 a3);  // slot 14 (parameters: lower bound from code)
    u8 unk_5C[0xc];
    u32 m_68;  // +0x68, 3 fn
    Unk_main_vtable_005D84A4_Poly *m_6c;  // +0x6c, 1 fn, slots called 0x60
    u8 unk_70[0xc];
    void * m_7c;  // +0x7c, 1 fn
    u32 m_80;  // +0x80, 1 fn
    u8 unk_84[0x4];
    void * m_88;  // +0x88, 1 fn
    void * m_8c;  // +0x8c, 1 fn
    void * m_90;  // +0x90, 1 fn
    u32 m_94;  // +0x94, 1 fn
    u32 m_98;  // +0x98, 1 fn
    u8 unk_9C[0x4];
    u8 m_a0;  // +0xa0, 1 fn
    u8 unk_A1[0x17];
    u8 m_b8;  // +0xb8, 1 fn
    u8 unk_B9[0x27];
    u32 m_e0;  // +0xe0, 1 fn
    u32 m_e4;  // +0xe4, 1 fn
    u32 m_e8;  // +0xe8, 1 fn
    u32 m_ec;  // +0xec, 1 fn
    u8 unk_F0[0x30];
    u32 m_120;  // +0x120, 1 fn
    u32 m_124;  // +0x124, 1 fn
};

// 32-bit layout: at least 0x128 bytes (highest member seen); allocation sites disagree or are absent
#endif
