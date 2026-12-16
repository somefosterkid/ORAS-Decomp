// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLFIELD_VTABLE_0010B080_H
#define INCLUDE_UNK_DLLFIELD_VTABLE_0010B080_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllField_vtable_0010B080_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllField; vtable of 3 slots
// RTTI: ...::FM_Training
//   base ...::FM_Base at +0x0 (Unk_DllField_vtable_0010B06C)
class Unk_DllField_vtable_0010B080 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    u8 unk_4[0x4];
    void * m_8;  // +0x8, 1 fn
    u8 unk_C[0xb4];
    Unk_DllField_vtable_0010B080_Poly *m_c0;  // +0xc0, 2 fn, slots called 0x4
    u8 unk_C4[0x2c];
    Unk_DllField_vtable_0010B080_Poly *m_f0;  // +0xf0, 1 fn, slots called 0x4
    u8 unk_F4[0x28];
    Unk_DllField_vtable_0010B080_Poly *m_11c;  // +0x11c, 1 fn, slots called 0x4
    void * m_120;  // +0x120, 1 fn
    u8 unk_124[0x13c];
    void * m_260;  // +0x260, 1 fn
};

// 32-bit layout: at least 0x264 bytes (highest member seen); allocation sites disagree or are absent
#endif
