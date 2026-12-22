// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D69AC_H
#define INCLUDE_UNK_MAIN_VTABLE_005D69AC_H

#include "nn/nex/StepSequenceJob.h"
#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D69AC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 13 slots
// RTTI: ...::JobManageAccount
//   base ...::StepSequenceJob at +0x0
class Unk_main_vtable_005D69AC : public nn::nex::StepSequenceJob {  // nn::nex::JobManageAccount
public:
    virtual ~Unk_main_vtable_005D69AC();  // slots 0,1
    u8 unk_5C[0x1c];
    u32 m_78;  // +0x78, 1 fn
    u8 unk_7C[0x14];
    Unk_main_vtable_005D69AC_Poly *m_90;  // +0x90, 1 fn, slots called 0x4
    u8 unk_94[0x4];
    Unk_main_vtable_005D69AC_Poly *m_98;  // +0x98, 1 fn, slots called 0x4
    u8 unk_9C[0x10c];
    Unk_main_vtable_005D69AC_Poly *m_1a8;  // +0x1a8, 1 fn, slots called 0x4
};

// 32-bit layout: at least 0x1ac bytes (highest member seen); allocation sites disagree or are absent
#endif
