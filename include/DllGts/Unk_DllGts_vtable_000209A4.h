// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLGTS_VTABLE_000209A4_H
#define INCLUDE_UNK_DLLGTS_VTABLE_000209A4_H

#include "types.h"

class Unk_main_vtable_005E1930;
// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllGts_vtable_000209A4_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1);
};

// module DllGts; vtable of 6 slots
// RTTI: ...::GtsPokemonValidation
//   base (long name, see classgraph.json) at +0x0
class Unk_DllGts_vtable_000209A4 {
public:
    Unk_DllGts_vtable_000209A4();  // ctor DllGts:0000623C
    Unk_DllGts_vtable_000209A4(Unk_main_vtable_005E1930 *a1);  // ctor DllGts:0000F1E4
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1(u32 a1);  // slot 1 (parameters: lower bound from code)
    virtual void vf2(u32 a1, u32 a2);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual ~Unk_DllGts_vtable_000209A4();  // slots 4,5
    Unk_DllGts_vtable_000209A4_Poly *m_4;  // +0x4, 2 fn, slots called 0x10
    u8 unk_8[0x8];
    void * m_10;  // +0x10, 3 fn
    void * m_14;  // +0x14, 1 fn
    u8 unk_18[0x4];
    u32 m_1c;  // +0x1c, 1 fn
    u8 unk_20[0x8];
    u32 m_28;  // +0x28, 1 fn
    void * m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 2 fn
    u8 unk_34[0xac];
    u8 m_e0;  // +0xe0, 2 fn
    u8 unk_E1[0xf];
    void * m_f0;  // +0xf0, 2 fn
    u32 m_f4;  // +0xf4, 2 fn
    u8 unk_F8[0x198];
    u32 m_290;  // +0x290, 1 fn
    u32 m_294;  // +0x294, 1 fn
    u8 unk_298[0x8];
    void * m_2a0;  // +0x2a0, 1 fn
    u8 unk_2A4[0xe8];
    u32 m_38c;  // +0x38c, 1 fn
    u8 unk_390[0x1b0];
    u32 m_540;  // +0x540, 1 fn
    u32 m_544;  // +0x544, 1 fn
};

// 32-bit layout: at least 0x548 bytes (highest member seen); allocation sites disagree or are absent
#endif
