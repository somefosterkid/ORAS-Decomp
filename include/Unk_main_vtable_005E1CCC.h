// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005E1CCC_H
#define INCLUDE_UNK_MAIN_VTABLE_005E1CCC_H

#include "types.h"
#include "main/Unk_main_vtable_005E1BF4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005E1CCC_Poly {
    virtual void vf0();
    virtual void vf1();
};

// module code.bin; vtable of 8 slots
// RTTI: (long name, see classgraph.json)
//   base ...::DressUpIHeroResource at +0x0 (Unk_main_vtable_005E1BAC)
class Unk_main_vtable_005E1CCC : public Unk_main_vtable_005E1BF4 {
public:
    virtual ~Unk_main_vtable_005E1CCC();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2);  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    u8 unk_21[0x3];
    void * m_24;  // +0x24, 2 fn
    Unk_main_vtable_005E1CCC_Poly *m_28;  // +0x28, 2 fn, slots called 0x4
    u8 unk_2C[0x127c];
    u32 m_12a8;  // +0x12a8, 2 fn
    u32 m_12ac;  // +0x12ac, 2 fn
    u32 m_12b0;  // +0x12b0, 2 fn
    u32 m_12b4;  // +0x12b4, 2 fn
    u32 m_12b8;  // +0x12b8, 2 fn
    u32 m_12bc;  // +0x12bc, 2 fn
    u32 m_12c0;  // +0x12c0, 2 fn
    u32 m_12c4;  // +0x12c4, 2 fn
    u32 m_12c8;  // +0x12c8, 2 fn
    u32 m_12cc;  // +0x12cc, 2 fn
    u32 m_12d0;  // +0x12d0, 2 fn
    u32 m_12d4;  // +0x12d4, 2 fn
    u32 m_12d8;  // +0x12d8, 2 fn
    u32 m_12dc;  // +0x12dc, 2 fn
    u32 m_12e0;  // +0x12e0, 2 fn
    u32 m_12e4;  // +0x12e4, 2 fn
    u32 m_12e8;  // +0x12e8, 2 fn
    u8 m_12ec;  // +0x12ec, 3 fn
    u8 m_12ed;  // +0x12ed, 2 fn
    u8 unk_12EE[0xb03];
    u8 m_1df1;  // +0x1df1, 2 fn
    u8 unk_1DD8[0x1a];  // typeinfer: highest offset the code touches
};

// 32-bit layout: at least 0x1df2 bytes (highest member seen); allocation sites disagree or are absent
#endif
