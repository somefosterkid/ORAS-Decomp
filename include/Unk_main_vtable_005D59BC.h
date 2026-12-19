// typeinfer: generated from the code of the vtable slots, constructors and destructors (tools/g6/typeinfer.py); do not edit by hand, re-run the tool
#ifndef INCLUDE_UNK_MAIN_VTABLE_005D59BC_H
#define INCLUDE_UNK_MAIN_VTABLE_005D59BC_H

#include "types.h"
#include "Unk_main_vtable_005D6184.h"

// helper type of members only known by the vtable slots called through them (offsets only)
struct Unk_main_vtable_005D59BC_Poly {
    virtual void vf0();
    virtual void vf1(u32 a1, u32 a2, u32 a3);
    virtual void vf2(u32 a1, u32 a2, u32 a3);
    virtual void vf3(u32 a1, u32 a2, u32 a3);
    virtual void vf4(u32 a1, u32 a2, u32 a3);
    virtual void vf5(u32 a1, u32 a2, u32 a3);
};

// module code.bin; vtable of 17 slots
// RTTI: nn::nex::UDPTransport
//   base ...::SocketTransport at +0x0
class Unk_main_vtable_005D59BC {
public:
    virtual void vf0();  // slot 0
    virtual void vf1();  // slot 1
    virtual void vf2(u32 a1);  // slot 2 (parameters: lower bound from code)
    virtual void vf3(f32 f0, f32 f1);  // slot 3 (parameters: lower bound from code)
    virtual void vf4(f32 f0, f32 f1);  // slot 4 (parameters: lower bound from code)
    virtual void vf5();  // slot 5
    virtual void vf6();  // slot 6
    virtual void vf7();  // slot 7
    virtual void vf8(u32 a1, u32 a2);  // slot 8 (parameters: lower bound from code)
    virtual void vf9(u32 a1, u32 a2, u32 a3);  // slot 9 (parameters: lower bound from code)
    virtual void vf10();  // slot 10
    virtual void vf11();  // slot 11
    virtual void vf12();  // slot 12
    virtual void vf13();  // slot 13
    virtual void vf14(u32 a1, u32 a2, u32 a3);  // slot 14 (parameters: lower bound from code)
    virtual void vf15();  // slot 15
    virtual void vf16();  // slot 16
    u32 m_4;  // +0x4, 3 fn
    u32 m_8;  // +0x8, 2 fn
    u8 unk_C[0x58];
    f32 m_64;  // +0x64, 1 fn  // fieldinfer: was u32, 2 fn (asm)
    u8 unk_68[0x54];
    Unk_main_vtable_005D59BC_Poly *m_bc;  // +0xbc, 2 fn, slots called 0x8
    u16 m_c0;  // +0xc0, 1 fn
    u8 unk_C2[0x8a];
    Unk_main_vtable_005D59BC_Poly *m_14c;  // +0x14c, 1 fn, slots called 0x4
    Unk_main_vtable_005D59BC_Poly *m_150;  // +0x150, 1 fn, slots called 0x14
    Unk_main_vtable_005D59BC_Poly *m_154;  // +0x154, 1 fn, slots called 0x4
    u8 unk_158[0xc];
    u32 m_164;  // +0x164, 1 fn
    u32 m_168;  // +0x168, 1 fn
    u32 m_16c;  // +0x16c, 1 fn
    u8 unk_170[0x58];
    u8 m_1c8;  // +0x1c8, 1 fn
    u8 unk_1C9[0xb];
    void * m_1d4;  // +0x1d4, 1 fn
    u8 unk_1D8[0x4];
    void * m_1dc;  // +0x1dc, 1 fn
    u8 unk_1E0[0x14];
    Unk_main_vtable_005D59BC_Poly *m_1f4;  // +0x1f4, 3 fn, slots called 0x4,0x8,0xc,0x14
    u8 unk_1F8[0x4];
    void * m_1fc;  // +0x1fc, 2 fn
    u32 m_200;  // +0x200, 1 fn
    u32 m_204;  // +0x204, 1 fn
    u32 m_208;  // +0x208, 1 fn
    u8 unk_20C[0xc4];
    Unk_main_vtable_005D6184 *m_2d0;  // +0x2d0, 1 fn
    u8 unk_2D4[0x14];
    u8 m_2e8;  // +0x2e8, 1 fn
};

// 32-bit layout: at least 0x2e9 bytes (highest member seen); allocation sites disagree or are absent
#endif
