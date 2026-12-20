// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D64F0_H
#define INCLUDE_UNK_MAIN_VTABLE_005D64F0_H

#include "types.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D64F0_Poly {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
};

class Unk_main_vtable_005DAC48;

// module code.bin; vtable of 7 slots
// RTTI: ...::HighLevelStream
//   base nn::nex::Stream at +0x0
class Unk_main_vtable_005D64F0 {
public:
    Unk_main_vtable_005D64F0(u32 a1);  // ctor code.bin:00238968
    virtual ~Unk_main_vtable_005D64F0();  // slots 0,1
    virtual void vf2(u32 a1, u32 a2, u32 a3);  // slot 2 (parameters: lower bound from code)
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5(u32 a1, u32 a2, u32 a3);  // slot 5
    virtual void vf6(u32 a1);  // slot 6 (parameters: lower bound from code)
    u32 m_4;  // +0x4, 7 fn
    Unk_main_vtable_005DAC48 *m_8;  // +0x8, 6 fn  // fieldinfer: was u32, 5 fn (asm)
    u8 m_c;  // +0xc, 5 fn
    u8 unk_D[0x3];
    Unk_main_vtable_005D64F0_Poly *m_10;  // +0x10, 2 fn, slots called 0xc,0x10
    void * m_14;  // +0x14, 6 fn
    u8 m_18;  // +0x18, 1 fn
    u8 unk_19[0x3];
    u32 m_1c;  // +0x1c, 1 fn
    u16 m_20;  // +0x20, 1 fn
    u8 unk_22[0x2];
    u32 m_24;  // +0x24, classgrow: game access sites
    u8 unk_28[0x4];
};

// allocated with size 0x2c at 1 constructor call site(s) (32-bit layout)
#if !defined(__LP64__) && !defined(_WIN64)  /* 32-bit layouts only; armcc 4.1 has no static_assert */
typedef char Unk_main_vtable_005D64F0_size_check[(sizeof(Unk_main_vtable_005D64F0) == 0x2c) ? 1 : -1];  /* object size from the allocation sites */
#endif
#endif
