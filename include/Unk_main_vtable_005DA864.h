// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DA864_H
#define INCLUDE_UNK_MAIN_VTABLE_005DA864_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DA864_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 3 slots
class Unk_main_vtable_005DA864 {
public:
    virtual ~Unk_main_vtable_005DA864();  // slots 0,1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    u8 m_4;  // +0x4, 5 fn
    u8 unk_5[0x3];
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 2 fn
    u8 unk_14[0x18];
    u8 m_2c;  // +0x2c, 2 fn
    u8 unk_2D[0x3];
    u32 m_30;  // +0x30, 1 fn
    f32 m_34;  // +0x34, 1 fn
    u8 m_38;  // +0x38, 2 fn
    u8 unk_39[0x3];
    Unk_main_vtable_005DA864_Poly *m_3c;  // +0x3c, 5 fn, slots called 0x4
    u8 m_40;  // +0x40, 3 fn
    u8 unk_41[0x3];
    void * m_44;  // +0x44, 1 fn
    void * m_48;  // +0x48, 1 fn
    u32 m_4c;  // +0x4c, 2 fn
    u8 m_50;  // +0x50, 1 fn
    u8 m_51;  // +0x51, 1 fn
    u8 unk_52[0x7];
    u8 m_59;  // +0x59, 1 fn
    u8 unk_5A[0x2];
    u32 m_5c;  // +0x5c, 1 fn
    u8 unk_60[0x14];
    u32 m_74;  // +0x74, 1 fn
};

// 32-bit layout: at least 0x78 bytes (highest member seen); allocation sites disagree or are absent
#endif
