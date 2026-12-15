// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A4C_H
#define INCLUDE_UNK_DLLPOKE3SELECTVTABLE_00007A4C_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPoke3SelectVtable_00007A4C_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module DllPoke3Select; vtable of 3 slots
class Unk_DllPoke3SelectVtable_00007A4C {
public:
    virtual ~Unk_DllPoke3SelectVtable_00007A4C();  // slots 0,1
    virtual void vf2();  // slot 2
    u8 unk_4[0x14];
    f32 m_18;  // +0x18, 1 fn
    f32 m_1c;  // +0x1c, 1 fn
    f32 m_20;  // +0x20, 1 fn
    u8 unk_24[0x48];
    void * m_6c;  // +0x6c, 1 fn
    u8 unk_70[0x8];
    Unk_DllPoke3SelectVtable_00007A4C_Poly *m_78;  // +0x78, 2 fn, slots called 0x0,0x4
    void * m_7c;  // +0x7c, 2 fn
    u8 unk_80[0x30];
    u8 m_b0;  // +0xb0, 1 fn
    u8 unk_B1[0x3b];
    u8 m_ec;  // +0xec, 1 fn
    u8 unk_ED[0x3b];
    u8 m_128;  // +0x128, 1 fn
    u8 unk_129[0x13];
    u32 m_13c;  // +0x13c, 1 fn
};

// 32-bit layout: at least 0x140 bytes (highest member seen); allocation sites disagree or are absent
#endif
