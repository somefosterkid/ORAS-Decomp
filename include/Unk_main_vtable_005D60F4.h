// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D60F4_H
#define INCLUDE_UNK_MAIN_VTABLE_005D60F4_H

#include "nn/nex/StepSequenceJob.h"
#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D60F4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 13 slots
// RTTI: nn::nex::JobNameResolve
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005D60F4 : public nn::nex::StepSequenceJob {  // nn::nex::JobNameResolve
public:
    virtual ~Unk_main_vtable_005D60F4();  // slots 0,1
    u8 unk_5C[0x1c];
    Unk_main_vtable_005D60F4_Poly *m_78;  // +0x78, 1 fn, slots called 0x4
    u32 m_7c;  // +0x7c, 1 fn
    u32 m_80;  // +0x80, 1 fn
};

// 32-bit layout: at least 0x84 bytes (highest member seen); allocation sites disagree or are absent
#endif
