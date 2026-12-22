// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D6534_H
#define INCLUDE_UNK_MAIN_VTABLE_005D6534_H

#include "nn/nex/StepSequenceJob.h"
#include "types.h"


// module code.bin; vtable of 16 slots
// RTTI: ...::JobNATCheckBase
//   base ...::StepSequenceJob at +0x0
class Unk_main_vtable_005D6534 : public nn::nex::StepSequenceJob {  // nn::nex::JobNATCheckBase
public:
    virtual ~Unk_main_vtable_005D6534();  // slots 0,1
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15(u32 a1);  // slot 15
    u8 unk_5C[0xc0];
    u32 m_11c;  // +0x11c, 1 fn
    u8 unk_120[0xf0];
    u32 m_210;  // +0x210, 1 fn
    u32 m_214;  // +0x214, 1 fn
};

// 32-bit layout: at least 0x218 bytes (highest member seen); allocation sites disagree or are absent
#endif
