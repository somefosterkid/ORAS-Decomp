// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DADA0_H
#define INCLUDE_UNK_MAIN_VTABLE_005DADA0_H

#include "types.h"


// module code.bin; vtable of 9 slots
// RTTI: ...::ProfanityFilter
//   base ...::ProfanityFilterBase at +0x0
void sub_002B9578(void* obj);
void sub_001FBC40(void* obj);

class Unk_main_vtable_005DADA0 {
public:
    Unk_main_vtable_005DADA0();  // ctor code.bin:0010F64C
    virtual ~Unk_main_vtable_005DADA0() { sub_002B9578(this); sub_001FBC40(&m_4); }  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1, u32 a2, u32 a3);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(u32 a1, u32 a2, u32 a3);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1, u32 a2);  // slot 6 (parameters: lower bound from code)
    virtual void vf7(u32 a1, u32 a2, u32 a3);  // slot 7 (parameters: lower bound from code)
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    u8 m_14;  // +0x14, 1 fn
    u8 unk_15[0x3];
    u8 m_18;  // +0x18, 3 fn
    u8 m_19;  // +0x19, 3 fn
    u8 m_1a;  // +0x1a, 3 fn
    u8 m_1b;  // +0x1b, 6 fn
    u32 m_1c;  // +0x1c, 6 fn
    u32 m_20;  // +0x20, 3 fn
    u32 m_24;  // +0x24, 3 fn
    u32 m_28;  // +0x28, 3 fn
    u32 m_2c;  // +0x2c, 6 fn
    u8 m_30;  // +0x30, 3 fn
};

// 32-bit layout: at least 0x31 bytes (highest member seen); allocation sites disagree or are absent
#endif
