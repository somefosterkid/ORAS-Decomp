// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D99F4_H
#define INCLUDE_UNK_MAIN_VTABLE_005D99F4_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D99F4_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module code.bin; vtable of 8 slots
// RTTI: (long name, see classgraph.json)
//   base (long name, see classgraph.json) at +0x0
class Unk_main_vtable_005D99F4 {
public:
    virtual ~Unk_main_vtable_005D99F4();  // slots 0,1
    virtual void vf2(f32 f0, f32 f1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    u8 m_4;  // +0x4, 2 fn
    u8 m_5;  // +0x5, 2 fn
    u8 unk_6[0x32];
    u8 m_38;  // +0x38, 1 fn
    u8 m_39;  // +0x39, 1 fn
    u8 unk_3A[0x2];
    u32 m_3c;  // +0x3c, 1 fn
    void * m_40;  // +0x40, 4 fn
    void * m_44;  // +0x44, 4 fn
    u32 m_48;  // +0x48, 1 fn
    u8 unk_4C[0x18];
    void * m_64;  // +0x64, 1 fn
    u32 m_68;  // +0x68, 2 fn
    u32 m_6c;  // +0x6c, 1 fn
    u8 unk_70[0x2c];
    u8 m_9c;  // +0x9c, 1 fn
    u8 unk_9D[0xf];
    void * m_ac;  // +0xac, 2 fn
    u8 unk_B0[0x30];
    u32 m_e0;  // +0xe0, 1 fn
    u8 m_e4;  // +0xe4, 2 fn
    u8 unk_E5[0x3];
    u32 m_e8;  // +0xe8, 1 fn
    u32 m_ec;  // +0xec, 1 fn
    u8 unk_F0[0x24];
    u8 m_114;  // +0x114, 1 fn
    u8 unk_115[0x3];
    Unk_main_vtable_005D99F4_Poly *m_118;  // +0x118, 5 fn, slots called 0x4
};

// 32-bit layout: at least 0x11c bytes (highest member seen); allocation sites disagree or are absent
#endif
