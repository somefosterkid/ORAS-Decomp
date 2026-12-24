// typeinfer: was generated; edited by hand since, no longer regenerated (new fields only go into its pads)
#ifndef INCLUDE_UNK_MAIN_VTABLE_005DC3E8_H
#define INCLUDE_UNK_MAIN_VTABLE_005DC3E8_H

#include "types.h"
#include "main/Unk_main_vtable_005DC398.h"
#include "main/Unk_sub_main_00335374.h"
#include "main/Unk_sub_main_00332F4C.h"


// module code.bin; vtable of 13 slots
// RTTI: ...::StreamSound
//   base ...::BasicSound at +0x0 (Unk_main_vtable_005DC398)
class Unk_main_vtable_005DC3E8 : public Unk_main_vtable_005DC398 {
public:
    virtual ~Unk_main_vtable_005DC3E8();  // slots 1,2
    virtual void vf3();  // slot 3
    virtual void vf4();  // slot 4
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual s32 vf8();  // slot 8
    virtual void vf9();  // slot 9
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    u8 unk_9C[0x2];
    u8 m_9e;  // +0x9e, classgrow: game access sites
    u8 unk_9F[0xd];
    u32 m_ac;  // +0xac, item id
    u8 unk_B0[0xc];
    u32 m_bc;  // +0xbc, classgrow: game access sites
    u32 m_c0;  // +0xc0, classgrow: game access sites
    f32 m_c4;  // +0xc4, classgrow: game access sites
    f32 m_c8;  // +0xc8, classgrow: game access sites
    f32 m_cc;  // +0xcc, classgrow: game access sites
    f32 m_d0;  // +0xd0, classgrow: game access sites
    f32 m_d4;  // +0xd4, classgrow: game access sites
    f32 m_d8;  // +0xd8, classgrow: game access sites
    f32 m_dc;  // fieldinfer: +0xdc, 1 fn (asm)
    f32 m_e0;  // fieldinfer: +0xe0, 1 fn (asm)
    f32 m_e4;  // +0xe4, classgrow: game access sites
    u8 unk_E8[0x2c];
    Unk_sub_main_00335374 m_member114;   // +0x114
    u8 unk_115[0x1c97];
    Unk_sub_main_00332F4C m_member1dac;  // +0x1dac
    u8 unk_1DAD[0x13];
    u32 m_1dc0;  // +0x1dc0, 1 fn
    u8 unk_1DC4[0xc1c];
    u32 m_29e0;  // +0x29e0, 2 fn
    u8 unk_29E4[0xc];
    u32 m_29f0;  // +0x29f0, 1 fn
    u32 m_29f4;  // +0x29f4, 1 fn
    u8 unk_29F8[0x8];
    u32 m_2a00;  // +0x2a00, 1 fn
    u32 m_2a04;  // +0x2a04, 1 fn
    u8 unk_2A08[0x8];
    u32 m_2a10;  // +0x2a10, 1 fn
    u32 m_2a14;  // +0x2a14, 1 fn
    u8 unk_2A18[0x8];
    u32 m_2a20;  // +0x2a20, 1 fn
    u32 m_2a24;  // +0x2a24, 1 fn
    u8 unk_2A28[0x4];
    char m_2a2c[0x200];  // +0x2a2c, stream file path
    u16 m_2c2c;  // fieldinfer: +0x2c2c, 3 fn (draft)
    u8 m_2c2e;  // +0x2c2e, 2 fn
    u32 m_2c30;  // +0x2c30
    u32 m_2c34;  // +0x2c34
};

// 32-bit layout: at least 0x2c38 bytes (highest member seen); allocation sites disagree or are absent
#endif
