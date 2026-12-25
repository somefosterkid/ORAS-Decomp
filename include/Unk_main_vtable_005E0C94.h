#ifndef UNK_MAIN_VTABLE_005E0C94_H
#define UNK_MAIN_VTABLE_005E0C94_H

#include "types.h"
#include "Unk_Rec8_0011871C.h"

class Unk_main_vtable_005E0C94 {
public:
    Unk_main_vtable_005E0C94();  // a constructor, code.bin:00464A10: it reads nothing but this (ctors.csv)
    virtual void vf0();  // slot 0, code.bin:00464A38
    virtual void vf1();  // slot 1, code.bin:00464A34
    virtual void vf2();  // slot 2, code.bin:004649A0
    virtual void vf3();  // slot 3, code.bin:00464998
    virtual s32 vf4();  // slot 4, code.bin:004648AC; the return type is a guess from its code
    virtual void vf5();  // slot 5, code.bin:0012137C
    virtual void vf2_();  // slot 2 (typeinfer: vtable of 6 slots in the binary)
    virtual void vf3_();  // slot 3 (typeinfer: vtable of 6 slots in the binary)
    virtual void vf4_();  // slot 4 (typeinfer: vtable of 6 slots in the binary)
    virtual void vf5_();  // slot 5 (typeinfer: vtable of 6 slots in the binary)
    u8 unk_4[0x4];
    u32 m_8;  // typeinfer: +0x8, 1 fn
    u32 m_c;  // typeinfer: +0xc, 1 fn
    u8 m_10;  // typeinfer: +0x10, 1 fn
    u8 m_11;  // typeinfer: +0x11, 1 fn
    u8 unk_12[0x1];
    u8 m_13;  // typeinfer: +0x13, 1 fn
    u8 m_14;  // typeinfer: +0x14, 1 fn
    u8 m_15;  // typeinfer: +0x15, 1 fn
    u16 m_16;  // typeinfer: +0x16, 1 fn
    u32 m_18;  // typeinfer: +0x18, 1 fn
    u8 unk_1C[0x4];
    u32 m_20;  // typeinfer: +0x20, 1 fn
    u32 m_24;  // typeinfer: +0x24, 1 fn
    u32 m_28;  // typeinfer: +0x28, 1 fn
    u32 m_2c;  // typeinfer: +0x2c, 1 fn
    u32 m_30;  // typeinfer: +0x30, 1 fn
    u8 unk_34[0x4];
    Unk_Rec8_0011871C m_38;  // +0x38
};

#endif
