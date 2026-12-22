// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7180_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7180_H

#include "nn/nex/StepSequenceJob.h"
#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D7180_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 13 slots
// RTTI: ...::JobStartNATSession
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005D7180 : public nn::nex::StepSequenceJob {  // nn::nex::JobStartNATSession
public:
    virtual ~Unk_main_vtable_005D7180();  // slots 0,1
    u8 unk_5C[0xdc];
    Unk_main_vtable_005D7180_Poly *m_138;  // +0x138, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x13c bytes (highest member seen); allocation sites disagree or are absent
#endif
