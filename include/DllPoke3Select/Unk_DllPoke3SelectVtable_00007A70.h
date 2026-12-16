// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A70_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A70_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_00007A70_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllPoke3Select; vtable of 2 slots
// RTTI: app::poke3select::Graphics
class Unk_DllPoke3SelectVtable_00007A70 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    u32 m_4;  // +0x4, 2 fn
    u8 unk_8[0x4];
    void * m_c;  // +0xc, 2 fn
    void * m_10;  // +0x10, 2 fn
    Unk_DllPoke3SelectVtable_00007A70_Poly *m_14;  // +0x14, 2 fn, slots called 0x4
};

// 32-bit layout: at least 0x18 bytes (highest member seen); allocation sites disagree or are absent
#endif
