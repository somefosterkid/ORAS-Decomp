// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D7230_H
#define INCLUDE_UNK_MAIN_VTABLE_005D7230_H

#include "nn/nex/StepSequenceJob.h"
#include "types.h"
#include "Unk_main_vtable_005D5394.h"


// module code.bin; vtable of 14 slots
// RTTI: ...::JobTerminateFacade
//   base ...::StepSequenceJob at +0x0
class Unk_main_vtable_005D7230 : public nn::nex::StepSequenceJob {  // nn::nex::JobTerminateFacade
public:
    virtual ~Unk_main_vtable_005D7230();  // slots 0,1
    virtual void vf13();  // slot 13
    u8 unk_5C[0xc];
    void * m_68;  // +0x68, 1 fn
    u8 unk_6C[0x4];
    Unk_main_vtable_005D5394 m_70;  // +0x70
    u8 unk_8C[0x4];
    u32 m_90;  // +0x90, 1 fn
    u8 m_94;  // +0x94, 1 fn
    u8 unk_95[0x3];
    u32 m_98;  // +0x98, 1 fn
};

// 32-bit layout: at least 0x9c bytes (highest member seen); allocation sites disagree or are absent
#endif
