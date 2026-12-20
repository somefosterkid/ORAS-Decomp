#ifndef UNK_MAIN_VTABLE_005D6E5C_H
#define UNK_MAIN_VTABLE_005D6E5C_H

#include "types.h"

// Typed by g6w167 from the methods of vtable slots and the ctors: field offsets and access
// widths are the game's, names are guesses (m_unkXX). void* = loaded then dereferenced.
// Slots 0 and 1 are the destructors; slot N sits at vtable +4*N.
class Unk_main_vtable_005D6E5C {
public:
    virtual void vf0() = 0;  // code.bin:00252E84
    virtual void vf1() = 0;  // code.bin:00252E54
    virtual void vf2(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:00251858
    virtual void vf3(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:00252308
    virtual void vf4(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:002519E4
    virtual void vf5(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:00252374
    virtual void vf6(u32 a1) = 0;  // code.bin:002523E0
    virtual void vf7() = 0;  // code.bin:004AC468
    virtual void vf8() = 0;  // code.bin:002525D8
    virtual void vf9() = 0;  // code.bin:004ADFA4
    virtual void vf10(u32 a1) = 0;  // code.bin:00251A50
    virtual void vf11(u32 a1) = 0;  // code.bin:00252CE0
    virtual void vf12(u32 a1) = 0;  // code.bin:004ADCE4
    virtual void vf13(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:00252B24
    virtual void vf14(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:0025242C
    virtual void vf15() = 0;  // code.bin:004ADD78
    virtual void vf16(u32 a1) = 0;  // code.bin:004AE090
    virtual void vf17(u32 a1) = 0;  // code.bin:004ADFE8
    virtual void vf18() = 0;  // code.bin:004ADC70
    virtual void vf19(u32 a1, u32 a2, u32 a3) = 0;  // code.bin:00251970
    virtual void vf20(u32 a1, u32 a2) = 0;  // code.bin:004ADDE4
    virtual void vf21() = 0;  // code.bin:00252D4C
    virtual void vf22(u32 a1) = 0;  // code.bin:0025261C

    u32 m_4;  // +0x4
    u32 m_8;  // +0x8
    u16 m_c;  // +0xC
    u8 m_e;  // +0xe, classgrow: game access sites
    u8 m_padF[0x39];
    u32 m_48;  // +0x48
    u8 m_4c;  // +0x4C
    u8 unk_50[0x103c];
    u8 m_108c;  // +0x108c, classgrow: game access sites
    u8 m_108d;  // +0x108d, classgrow: game access sites
    u8 m_108e;  // +0x108e, classgrow: game access sites
    u8 m_108f;  // +0x108f, classgrow: game access sites
    u8 m_1090;  // +0x1090, classgrow: game access sites
    u8 unk_1091[0x3];
    u32 m_1094;  // +0x1094, classgrow: game access sites
    u32 m_1098;  // +0x1098, classgrow: game access sites
    u8 unk_109C[0x4];
    u32 m_10a0;  // +0x10a0, classgrow: game access sites
    u32 m_10a4;  // +0x10a4, classgrow: game access sites
    u8 unk_10A8[0x8];
    u32 m_10b0;  // +0x10b0, classgrow: game access sites
    u8 unk_10B4[0x1];
};

#endif

