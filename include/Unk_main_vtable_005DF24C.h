// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DF24C_H
#define INCLUDE_UNK_MAIN_VTABLE_005DF24C_H

#include "types.h"
#include "Unk_main_vtable_005D47C0.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DF24C_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2(u32 a1);
    virtual void vf3();
    virtual void vf4(u32 a1);
    virtual void vf5(u32 a1);
};

// module code.bin; vtable of 6 slots
// RTTI: field::EventShopBuyCall
//   base gamesystem::GameEvent at +0x0 (Unk_main_vtable_005D47C0)
class Unk_main_vtable_005DF24C : public Unk_main_vtable_005D47C0 {
public:
    virtual ~Unk_main_vtable_005DF24C();  // slots 0,1
    virtual void vf2();  // slot 2 (overrides the base)
    virtual void vf3();  // slot 3 (overrides the base)
    virtual void vf4();  // slot 4 (overrides the base)
    virtual void vf5();  // slot 5 (overrides the base)
    u8 unk_18[0x218];
    void * m_230;  // +0x230, 2 fn
    u8 m_234;  // +0x234, 1 fn
    u8 unk_235[0x3];
    Unk_main_vtable_005DF24C_Poly *m_238;  // +0x238, 1 fn, slots called 0x14
    u8 m_23c;  // +0x23c, 1 fn
    u8 unk_23D[0x3];
    Unk_main_vtable_005DF24C_Poly *m_240;  // +0x240, 1 fn, slots called 0x4,0x10
    Unk_main_vtable_005DF24C_Poly *m_244;  // +0x244, 1 fn, slots called 0x8
    u32 m_248;  // +0x248, 1 fn
    u8 unk_24C[0x8];
    void * m_254;  // +0x254, 1 fn
    void * m_258;  // +0x258, 1 fn
    u8 unk_25C[0x4];
    u32 m_260;  // +0x260, 1 fn
    u32 m_264;  // +0x264, 1 fn
    u8 unk_268[0xc];
    Unk_main_vtable_005DF24C_Poly *m_274;  // +0x274, 2 fn, slots called 0x4
    u32 m_278;  // +0x278, 1 fn
    u8 unk_27C[0x28];
    u8 m_2a4;  // +0x2a4, 1 fn
    u8 m_2a5;  // +0x2a5, 1 fn
    u8 unk_2A6[0xa];
    Unk_main_vtable_005DF24C_Poly *m_2b0;  // +0x2b0, 2 fn, slots called 0x4
    void * m_2b4;  // +0x2b4, 2 fn
    u32 m_2b8;  // +0x2b8, 1 fn
};

// 32-bit layout: at least 0x2bc bytes (highest member seen); allocation sites disagree or are absent
#endif
