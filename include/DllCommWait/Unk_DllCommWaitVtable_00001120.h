// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCOMMWAITVTABLE_00001120_H
#define INCLUDE_UNK_DLLCOMMWAITVTABLE_00001120_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllCommWaitVtable_00001120_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
};

// module DllCommWait; vtable of 2 slots
// base object Unk_main_vtable_005D4794 at +0x0 (its constructor is called on this before the vptr store)
// RTTI: netapp::comm_wait::MainSystem
class Unk_DllCommWaitVtable_00001120 {
public:
    Unk_DllCommWaitVtable_00001120();  // ctor DllCommWait:0000085C
    virtual ~Unk_DllCommWaitVtable_00001120();  // slots 0,1
    Unk_DllCommWaitVtable_00001120_Poly *m_4;  // +0x4, 2 fn, slots called 0x18
};

// 32-bit layout: at least 0x8 bytes (highest member seen); allocation sites disagree or are absent
#endif
