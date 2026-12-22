// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA9B0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA9B0_H

#include "nn/nex/StepSequenceJob.h"
#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA9B0_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

// module code.bin; vtable of 14 slots
// RTTI: nn::nex::JobHttp
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005DA9B0 : public nn::nex::StepSequenceJob {  // nn::nex::JobHttp
public:
    virtual ~Unk_main_vtable_005DA9B0();  // slots 0,1
    virtual void vf13(u32 a1, u32 a2, u32 a3);  // slot 13 (parameters: lower bound from code)
    u8 unk_5C[0xc];
    u32 m_68;  // +0x68, 3 fn
    Unk_main_vtable_005DA9B0_Poly *m_6c;  // +0x6c, 1 fn, slots called 0x4
    u8 unk_70[0x18];
    u8 m_88;  // +0x88, 1 fn
    u8 unk_89[0x3];
    Unk_main_vtable_005DA9B0_Poly *m_8c;  // +0x8c, 1 fn, slots called 0xc,0x10
    u32 m_90;  // +0x90, 1 fn
    u32 m_94;  // +0x94, 1 fn
};

// 32-bit layout: at least 0x98 bytes (highest member seen); allocation sites disagree or are absent
#endif
