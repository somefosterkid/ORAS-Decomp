// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); edited by hand since (g6t2639), do not re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DDB60_H
#define INCLUDE_UNK_MAIN_VTABLE_005DDB60_H

#include "types.h"
#include "gfl_anim_ReleaseAnimation.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005DDB60_Poly {
    virtual ~Unk_main_vtable_005DDB60_Poly();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    nw::os::IAllocator *m_Allocator;  // +0x4
};

// one 12-byte record of the array at +0x28
struct Unk_main_vtable_005DDB60_Entry {
    u32 m_0;
    u32 m_4;
    u32 m_8;
};

// module code.bin; vtable of 22 slots
// RTTI: ...::UnitAnimation
//   base ...::IAnimation at +0x0
class Unk_main_vtable_005DDB60 {
public:
    virtual ~Unk_main_vtable_005DDB60();  // slots 0,1
    virtual void vf2();  // slot 2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14();  // slot 14
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    virtual void vf17();  // slot 17
    virtual void vf18();  // slot 18
    virtual void vf19();  // slot 19
    virtual void vf20(u32 a1, u32 a2, u32 a3);  // slot 20 (parameters: lower bound from code)
    virtual void vf21();  // slot 21
    u32 m_4;  // +0x4, 1 fn
    u32 m_8;  // +0x8, 1 fn
    u8 unk_C[0x11];
    u8 m_1d;  // +0x1d, 5 fn
    u8 m_1e;  // +0x1e, 4 fn
    u8 unk_1F[0x1];
    u32 m_20;  // +0x20, 4 fn
    u32 m_24;  // +0x24, 19 fn
    Unk_main_vtable_005DDB60_Entry *m_28;  // +0x28, 16 fn
    Unk_main_vtable_005DDB60_Poly *m_2c;  // +0x2c, 5 fn, slots called 0x0,0x10
    u32 m_30;  // +0x30, 3 fn
};

// 32-bit layout: at least 0x34 bytes (highest member seen); allocation sites disagree or are absent
#endif
