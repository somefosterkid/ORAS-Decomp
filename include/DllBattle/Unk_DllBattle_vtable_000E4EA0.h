// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E4EA0_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E4EA0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E4EA0_Poly {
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
    virtual void vf12();
    virtual void vf13();
};

// module DllBattle; vtable of 6 slots
class Unk_DllBattle_vtable_000E4EA0 {
public:
    virtual ~Unk_DllBattle_vtable_000E4EA0();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3(u32 a1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    u8 unk_4[0x4];
    Unk_DllBattle_vtable_000E4EA0_Poly *m_8;  // +0x8, 2 fn, slots called 0x34
    Unk_DllBattle_vtable_000E4EA0_Poly *m_c;  // +0xc, 4 fn, slots called 0x4,0x10
    Unk_DllBattle_vtable_000E4EA0_Poly *m_10;  // +0x10, 2 fn, slots called 0x8
    u8 m_14;  // +0x14, 1 fn
    u8 m_15;  // +0x15, 1 fn
    u8 unk_16[0x6];
    u32 m_1c;  // +0x1c, 1 fn
    u32 m_20;  // +0x20, 1 fn
    u32 m_24;  // +0x24, 1 fn
    u8 unk_28[0x8];
    u32 m_30;  // +0x30, 1 fn
    u8 unk_34[0x4];
    u32 m_38;  // +0x38, 3 fn
};

// 32-bit layout: at least 0x3c bytes (highest member seen); allocation sites disagree or are absent
#endif
