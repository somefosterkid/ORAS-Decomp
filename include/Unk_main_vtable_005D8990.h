// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D8990_H
#define INCLUDE_UNK_MAIN_VTABLE_005D8990_H

#include "nn/nex/StepSequenceJob.h"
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
class Unk_main_vtable_005D8990 : public nn::nex::StepSequenceJob {  // nn::nex::JobCallContextCallback
public:
    virtual ~Unk_main_vtable_005D8990();  // slots 0,1
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    u8 unk_5C[0xc];
    u32 m_68;  // +0x68, 1 fn
    u8 unk_6C[0x4];
    Unk_main_vtable_005D8990_Poly *m_70;  // +0x70, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x74 bytes (highest member seen); allocation sites disagree or are absent
#endif
