// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLSTRINPUTVTABLE_00009654_H
#define INCLUDE_UNK_DLLSTRINPUTVTABLE_00009654_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllStrInputVtable_00009654_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};

// module DllStrInput; vtable of 6 slots
// RTTI: gfl::proc::BaseProcess
class Unk_DllStrInputVtable_00009654 {
public:
    Unk_DllStrInputVtable_00009654();  // ctor DllStrInput:000065E8 DllStrInput:00006650
    virtual ~Unk_DllStrInputVtable_00009654();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x10];
    void * m_14;  // +0x14, 4 fn
    u8 unk_18[0x8];
    u32 m_20;  // +0x20, 2 fn
    Unk_DllStrInputVtable_00009654_Poly *m_24;  // +0x24, 2 fn, slots called 0x8
};

// 32-bit layout: at least 0x28 bytes (highest member seen); allocation sites disagree or are absent
#endif
