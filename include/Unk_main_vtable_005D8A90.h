// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D8A90_H
#define INCLUDE_UNK_MAIN_VTABLE_005D8A90_H

#include "nn/nex/StepSequenceJob.h"
#include "Unk_main_vtable_005D964C.h"  // the type m_70 points to
#include "types.h"
#include "nn/nex/StepSequenceJob.h"
#include "Unk_main_vtable_005D964C.h"  // the type m_70 points to


// module code.bin; vtable of 14 slots
// RTTI: (long name, see classgraph.json)
//   base ...::StepSequenceJob at +0x0
//   base nn::nex::NonCopyable at +0x0
class Unk_main_vtable_005D8A90 : public nn::nex::StepSequenceJob {  // N2nn3nex22JobDataStorePostObjectINS0_25DataStoreApiVersionTraitsILNS0_21DATASTORE_API_VERSIONE1EEEEE
public:
    virtual ~Unk_main_vtable_005D8A90();  // slots 0,1
    virtual void vf13(u32 a1, u32 a2, u32 a3);  // slot 13 (parameters: lower bound from code)
    u8 unk_5C[0x14];
    Unk_main_vtable_005D964C_Poly *m_70;  // +0x70, 2 fn, slots called 0x4
    u8 unk_74[0x164];
    Unk_main_vtable_005DAC48 *m_1d8;  // +0x1d8, 2 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_1DC[0x10];
    Unk_main_vtable_005D964C_Poly *m_1ec;  // +0x1ec, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x1f0 bytes (highest member seen); allocation sites disagree or are absent
#endif
