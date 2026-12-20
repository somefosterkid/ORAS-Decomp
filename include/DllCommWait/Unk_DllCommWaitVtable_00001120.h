// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCOMMWAITVTABLE_00001120_H
#define INCLUDE_UNK_DLLCOMMWAITVTABLE_00001120_H

#include "types.h"
#include "Unk_main_vtable_005DD490.h"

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
// RTTI: ...::MainSystem (g6t964: built inline by the Proc ctor DllCommWait:0000085C on the Proc's heap)
class Unk_DllCommWaitVtable_00001120 {
public:
    Unk_DllCommWaitVtable_00001120(void *param) {
        m_4 = 0;
        m_25 = 0;
        m_26 = 0;
        m_28 = -1;
        m_20 = param;
        m_24 = 0;
    }
    virtual ~Unk_DllCommWaitVtable_00001120();  // slots 0,1
    Unk_DllCommWaitVtable_00001120_Poly *m_4;  // +0x4, 2 fn, slots called 0x18
    Unk_main_vtable_005DD490 m_8;  // +0x8: an app::util::Heap member
    void *m_20;  // +0x20: the Proc's param
    u8 m_24;
    u8 m_25;
    u16 m_26;
    s32 m_28;
};

// 32-bit layout: at least 0x8 bytes (highest member seen); allocation sites disagree or are absent
#endif
