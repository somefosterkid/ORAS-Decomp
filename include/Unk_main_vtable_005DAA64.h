#ifndef UNK_MAIN_VTABLE_005DAA64_H
#define UNK_MAIN_VTABLE_005DAA64_H

#include "types.h"
#include "Unk_main_vtable_005D5BB8.h"

// Typed by g6w167 from the methods of vtable slots and the ctors: field offsets and access
// widths are the game's, names are guesses (m_unkXX). void* = loaded then dereferenced.
// Slots 0 and 1 are the destructors; slot N sits at vtable +4*N.
// Sibling classes (identical vtable targets / slots of theirs): Unk_main_vtable_005D5490 11/19, Unk_main_vtable_005D68A4 8/19, Unk_main_vtable_005D4F24 8/19.
// The shared slots are inherited code, so the shared field offsets are a common base layout.
class Unk_main_vtable_005DAA64 {
public:
    virtual void vf0() = 0;  // code.bin:002ACC6C
    virtual void vf1() = 0;  // code.bin:002ACC5C
    virtual void vf2() = 0;  // code.bin:004ACC58
    virtual void vf3() = 0;  // code.bin:004ACD58
    virtual void vf4() = 0;  // code.bin:002ABC7C
    virtual void vf5() = 0;  // code.bin:002AB320
    virtual void vf6() = 0;  // code.bin:00246FA8
    virtual void vf7() = 0;  // code.bin:0024371C
    virtual void vf8(u32 a1, u32 a2) = 0;  // code.bin:0020D6BC
    virtual void vf9(u32 a1) = 0;  // code.bin:002AAE0C
    virtual void vf10(u32 a1) = 0;  // code.bin:002AACE8
    virtual void vf11(u32 a1) = 0;  // code.bin:002AA73C
    virtual void vf12() = 0;  // code.bin:0024751C
    virtual void vf13() = 0;  // code.bin:004ACD60
    virtual void vf14() = 0;  // code.bin:00246C14
    virtual void vf15() = 0;  // code.bin:002AAE08
    virtual void vf16() = 0;  // code.bin:004AB1A8
    virtual void vf17() = 0;  // code.bin:004AB1A0
    virtual void vf18() = 0;  // code.bin:00243C5C

    u8 m_4;  // +0x4, classgrow: game access sites
    u8 m_pad5[0x8];
    u8 m_d;  // +0xd, classgrow: game access sites
    u8 m_padE[0x4a];
    u32 m_58;  // +0x58
    u8 m_pad5C[0x3C];  // +0x5C
    u16 m_98;  // +0x98
    u8 m_pad9A[0x126];  // +0x9A
    Unk_main_vtable_005D5BB8 m_1c0;  // +0x1c0, member object (membobj g6t1015)
    u8 m_pad1C4[0x60];  // +0x1C4
    void* m_224;  // +0x224
};

#endif

