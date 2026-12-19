// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_DLLBATTLE_VTABLE_000E5F28_H
#define INCLUDE_UNK_DLLBATTLE_VTABLE_000E5F28_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_DllBattle_vtable_000E5F28_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1);
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(u32 a1, u32 a2);
    virtual void vf5(u32 a1);
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13(u32 a1);
};

class Unk_main_vtable_005DE89C;

// module DllBattle; vtable of 8 slots
// RTTI: btl::app::PokeList
//   base btl::app::IPokeList at +0x0 (Unk_DllBattle_vtable_000E5F98)
class Unk_DllBattle_vtable_000E5F28 {
public:
    virtual ~Unk_DllBattle_vtable_000E5F28();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4(u32 a1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5 (parameters: lower bound from code)
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    virtual void vf7();  // slot 7
    u8 unk_4[0x8];
    u32 m_c;  // +0xc, 1 fn
    u32 m_10;  // fieldinfer: +0x10, 1 fn (asm)
    u8 unk_14[0x8];
    u32 m_1c;  // +0x1c, 1 fn
    Unk_DllBattle_vtable_000E5F28_Poly *m_20;  // +0x20, 1 fn, slots called 0x34
    u8 m_24;  // +0x24, 2 fn
    u8 unk_25[0x7];
    u32 m_2c;  // +0x2c, 1 fn
    u32 m_30;  // +0x30, 1 fn
    u32 m_34;  // fieldinfer: +0x34, 1 fn (asm)
    u8 unk_38[0x98];
    Unk_DllBattle_vtable_000E5F28_Poly *m_d0;  // +0xd0, 1 fn, slots called 0x4
    u32 m_d4;  // +0xd4, 2 fn
    Unk_main_vtable_005DE89C *m_d8;  // +0xd8, 1 fn  // fieldinfer: was u32, 3 fn (asm)
    Unk_main_vtable_005DE89C *m_dc;  // +0xdc, 2 fn  // fieldinfer: was u32, 3 fn (asm)
    u32 m_e0;  // +0xe0, 1 fn
    u32 m_e4;  // +0xe4, 1 fn
    u32 m_e8;  // +0xe8, 1 fn
    u32 m_ec;  // +0xec, 1 fn
    u32 m_f0;  // +0xf0, 1 fn
    u32 m_f4;  // +0xf4, 1 fn
    u32 m_f8;  // +0xf8, 1 fn
    u32 m_fc;  // +0xfc, 1 fn
    u32 m_100;  // +0x100, 1 fn
    u32 m_104;  // +0x104, 1 fn
    u32 m_108;  // +0x108, 1 fn
    u32 m_10c;  // +0x10c, 1 fn
    u32 m_110;  // +0x110, 1 fn
    u8 m_114;  // +0x114, 3 fn
    u8 unk_115[0x3];
    void * m_118;  // +0x118, 4 fn
    u32 m_11c;  // +0x11c, 1 fn
    Unk_DllBattle_vtable_000E5F28_Poly *m_120;  // +0x120, 3 fn, slots called 0x4
    u32 m_124;  // +0x124, 2 fn
    Unk_DllBattle_vtable_000E5F28_Poly *m_128;  // +0x128, 1 fn, slots called 0x4
    u8 m_12c;  // +0x12c, 1 fn
    u8 m_12d;  // +0x12d, 2 fn
    u8 m_12e;  // +0x12e, 1 fn
    u8 m_12f;  // +0x12f, 2 fn
    u8 m_130;  // +0x130, 1 fn
    u8 m_131;  // +0x131, 1 fn
};

// 32-bit layout: at least 0x132 bytes (highest member seen); allocation sites disagree or are absent
#endif
