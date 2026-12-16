// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLVSDEMO_VTABLE_000033E0_H
#define INCLUDE_UNK_DLLVSDEMO_VTABLE_000033E0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllVSDemo_vtable_000033E0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6(u32 a1);
    virtual void vf7();
    virtual void vf8(u32 a1);
    virtual void vf9();
    virtual void vf10(u32 a1);
};

// module DllVSDemo; vtable of 3 slots
// RTTI: app::vs_demo::MainSystem; base app::vs_demo::VSDemoUIListener at +0x0
class Unk_DllVSDemo_vtable_000033E0 {
public:
    virtual void vf0();  // slot 0
    virtual void vf1(u32 a1);  // slot 1 (parameters: lower bound from code)
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    Unk_DllVSDemo_vtable_000033E0_Poly *m_4;  // +0x4, 3 fn, slots called 0x18
    Unk_DllVSDemo_vtable_000033E0_Poly *m_8;  // +0x8, 2 fn, slots called 0x20,0x28
    u8 unk_C[0x18];
    u8 m_24;  // +0x24, 1 fn
};

// 32-bit layout: at least 0x25 bytes (highest member seen); allocation sites disagree or are absent
#endif
