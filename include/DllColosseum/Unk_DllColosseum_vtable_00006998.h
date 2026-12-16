// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_00006998_H
#define INCLUDE_UNK_DLLCOLOSSEUM_VTABLE_00006998_H

#include "types.h"
#include "DllColosseum/Unk_DllColosseum_vtable_000069C4.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllColosseum_vtable_00006998_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
};

// module DllColosseum; vtable of 9 slots
// RTTI: app::colosseum::MainSystem; base app::ui::UIInputListener at +0x0
class Unk_DllColosseum_vtable_00006998 {
public:
    Unk_DllColosseum_vtable_00006998();  // ctor DllColosseum:00005198
    virtual void vf0(u32 a1);  // slot 0 (parameters: lower bound from code)
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual ~Unk_DllColosseum_vtable_00006998();  // slots 7,8
    u8 unk_4[0x4];
    Unk_DllColosseum_vtable_000069C4 *m_8;  // +0x8, 3 fn
    Unk_DllColosseum_vtable_00006998_Poly *m_c;  // +0xc, 3 fn, slots called 0x4
    u8 unk_10[0x10];
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    void * m_28;  // +0x28, 2 fn
    u8 m_2c;  // +0x2c, 2 fn
    u8 unk_2D[0x1];
    u8 m_2e;  // +0x2e, 1 fn
    u8 unk_2F[0x69];
    u8 m_98;  // +0x98, 1 fn
};

// 32-bit layout: at least 0x99 bytes (highest member seen); allocation sites disagree or are absent
#endif
