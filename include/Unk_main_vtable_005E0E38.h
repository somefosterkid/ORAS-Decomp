// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0E38_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0E38_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E0E38_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};

// module code.bin; vtable of 12 slots
class Unk_main_vtable_005E0E38 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1);  // slot 5 (parameters: lower bound from code)
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10(u32 a1, u32 a2);  // slot 10 (parameters: lower bound from code)
    virtual void vf11(u32 a1);  // slot 11 (parameters: lower bound from code)
    u8 unk_4[0x4];
    u32 m_8;  // +0x8, 1 fn
    Unk_main_vtable_005E0E38_Poly *m_c;  // +0xc, 2 fn, slots called 0x4
    Unk_main_vtable_005E0E38_Poly *m_10;  // +0x10, 1 fn, slots called 0x4
    Unk_main_vtable_005E0E38_Poly *m_14;  // +0x14, 3 fn, slots called 0x0,0xc,0x14
    u8 unk_18[0x1000];
    u32 m_1018;  // +0x1018, 3 fn
    u8 unk_101C[0x80];
    Unk_main_vtable_005E0E38_Poly *m_109c;  // +0x109c, 1 fn, slots called 0x4
    u8 unk_10A0[0x4];
    u32 m_10a4;  // +0x10a4, 1 fn
};

// 32-bit layout: at least 0x10a8 bytes (highest member seen); allocation sites disagree or are absent
#endif
