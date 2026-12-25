// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_00479DC4); 32-bit layout: at least 0x158 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_00479428_H
#define INCLUDE_UNK_MAIN_STRUCT_00479428_H

#include "types.h"

// what +0x114 points at; only the slots 20 and 21 are known
class Unk_main_struct_00479428_Target {
public:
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
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20(s32 a1, s32 a2, const f32 *color);
    virtual void vf21(s32 a1, s32 a2, const f32 *color);
};

struct Unk_main_struct_00479428 {
    u8 unk_0[0x29];
    u8 m_29;
    u8 unk_2A[0xea];
    Unk_main_struct_00479428_Target *m_114;  // fieldinfer: +0x114, 1 fn (asm)
    u8 unk_118[0x28];
    u8 m_140;  // +0x140, classgrow: game access sites
    u8 unk_141[0x3];
    union {
        f32 m_144;  // +0x144, start value
        u32 m_144Bits;
    };
    s32 m_148;  // fieldinfer: +0x148, 1 fn (asm)
    union {
        f32 m_14c;  // +0x14c, current value
        u32 m_14cBits;
    };
    f32 m_150;  // fieldinfer: +0x150, 1 fn (asm)
    s32 m_154;  // fieldinfer: +0x154, 1 fn (asm)
};

#endif
