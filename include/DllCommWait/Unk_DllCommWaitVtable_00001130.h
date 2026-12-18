// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCOMMWAITVTABLE_00001130_H
#define INCLUDE_UNK_DLLCOMMWAITVTABLE_00001130_H

#include "types.h"
#include "main/Unk_main_vtable_005D4794.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllCommWaitVtable_00001130_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllCommWait; vtable of 9 slots
// RTTI: netapp::comm_wait::Proc
//   base gamesystem::GameProc at +0x0 (Unk_main_vtable_005D4794)
class Unk_DllCommWaitVtable_00001130 : public Unk_main_vtable_005D4794 {
public:
    Unk_DllCommWaitVtable_00001130();  // ctor DllCommWait:0000085C
    virtual ~Unk_DllCommWaitVtable_00001130();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    virtual void vf6();  // slot 6 (overrides the base)
    u32 m_20;  // +0x20, 2 fn
    Unk_DllCommWaitVtable_00001130_Poly *m_24;  // +0x24, 3 fn, slots called 0x4
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
