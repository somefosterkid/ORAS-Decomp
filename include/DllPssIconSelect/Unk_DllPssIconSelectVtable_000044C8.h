// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLPSSICONSELECTVTABLE_000044C8_H
#define INCLUDE_UNK_DLLPSSICONSELECTVTABLE_000044C8_H

#include "types.h"

struct Unk_DllPssIconSelectVtable_000044C8_Poly;
extern "C" Unk_DllPssIconSelectVtable_000044C8_Poly *sub_0036A894(void *a, u32 *pair);

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllPssIconSelectVtable_000044C8_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(void *a1);
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32 a1, u32 a2);
};

// module DllPssIconSelect; vtable of 8 slots
// RTTI: ...::MainSystem
//   base (long name, see classgraph.json) at +0x0
//   base ...::SystemEventListener at +0x4
// secondary vptr at +0x4 (vtable DllPssIconSelect:000044F0, 8 slots)
class Unk_DllPssIconSelectVtable_000044C8 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7(u32 a1);  // slot 7 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 2 fn
    Unk_DllPssIconSelectVtable_000044C8_Poly *m_8;  // +0x8, 1 fn, slots called 0x4
    u32 m_c;  // +0xc, 1 fn
    Unk_DllPssIconSelectVtable_000044C8_Poly *m_10;  // +0x10, 2 fn, slots called 0x4,0x14
    u8 unk_14[0x4];
    u32 m_18;  // +0x18, 1 fn
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u8 m_28;  // +0x28, 1 fn
    u8 unk_29[0x17];
    u32 m_40;  // +0x40, 1 fn
    u8 m_44;  // +0x44, 1 fn
    u8 m_45;  // +0x45, 1 fn
    u8 m_46;  // +0x46, 1 fn
    u8 unk_47[0x40d];
    void * m_454;  // +0x454, 2 fn
    void * m_458;  // +0x458, 1 fn
    void * m_45c;  // +0x45c, 1 fn
    struct Unk_DllPssIconSelect_Screen *m_460;  // +0x460, 3 fn
    u32 m_464;  // +0x464, 2 fn
    u8 unk_468[0x18];
    void * m_480;  // +0x480, 1 fn
    u8 m_484;  // +0x484, 1 fn
    u8 m_485;  // +0x485, 1 fn
    u8 m_486;  // +0x486, 2 fn
    u8 m_487;  // +0x487, 1 fn
};

// 32-bit layout: at least 0x488 bytes (highest member seen); allocation sites disagree or are absent
#endif
