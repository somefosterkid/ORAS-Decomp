// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DCC10_H
#define INCLUDE_UNK_MAIN_VTABLE_005DCC10_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_Heap;
struct Unk_main_vtable_005DCC10_Poly;
extern "C" Unk_main_vtable_005DCC10_Poly *sub_main_0011CA2C(void *mem, Unk_main_Heap *heap, int a2, int a3);
struct Unk_main_vtable_005DCC10_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    u8 unk_4[0x74];
};

// module code.bin; vtable of 2 slots
// RTTI: ...::EffectSystem
class Unk_main_vtable_005DCC10 {
public:
    Unk_main_vtable_005DCC10();
    Unk_main_vtable_005DCC10(Unk_main_Heap *heap);  // ctor code.bin:0033AB20
    virtual ~Unk_main_vtable_005DCC10();  // slots 0,1
    Unk_main_vtable_005DCC10_Poly *m_4;  // +0x4, 2 fn, slots called 0x4
    u32 m_8;  // +0x8, 1 fn
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // +0x10, 1 fn
    u32 m_14;  // +0x14, 1 fn
    u32 m_18;  // +0x18, 2 fn
};

// 32-bit layout: at least 0x1c bytes (highest member seen); allocation sites disagree or are absent
#endif
