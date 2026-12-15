// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E0348_H
#define INCLUDE_UNK_MAIN_VTABLE_005E0348_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E0348_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
};

// module code.bin; vtable of 5 slots
class Unk_main_vtable_005E0348 {
public:
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1(u32 a1, u32 a2);  // slot 1 (parameters: lower bound from code)
    virtual void vf2();  // slot 2
    virtual ~Unk_main_vtable_005E0348();  // slots 3,4
    u8 unk_4[0x240];
    u32 m_244;  // +0x244, 1 fn
    u8 unk_248[0x900];
    u32 m_b48;  // +0xb48, 1 fn
    u8 m_b4c;  // +0xb4c, 3 fn
    u8 unk_B4D[0x3];
    Unk_main_vtable_005E0348_Poly *m_b50;  // +0xb50, 4 fn, slots called 0x2c
    u8 m_b54;  // +0xb54, 1 fn
    u8 unk_B55[0x3];
    u32 m_b58;  // +0xb58, 3 fn
    u8 unk_B5C[0x8];
    u32 m_b64;  // +0xb64, 1 fn
    u8 unk_B68[0x1300];
    u32 m_1e68;  // +0x1e68, 1 fn
    u8 unk_1E6C[0x200];
    u8 m_206c;  // +0x206c, 1 fn
    u8 unk_206D[0x3];
    u32 m_2070;  // +0x2070, 1 fn
    u32 m_2074;  // +0x2074, 1 fn
    u8 m_2078;  // +0x2078, 2 fn
};

// 32-bit layout: at least 0x2079 bytes (highest member seen); allocation sites disagree or are absent
#endif
