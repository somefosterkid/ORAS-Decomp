#ifndef INCLUDE_MAIN_UNK_00381798_H
#define INCLUDE_MAIN_UNK_00381798_H

#include "types.h"

// The render state sub_main_00381798 turns into GPU command words (value, header pairs).
// One operand of a texture combiner stage: bits 0-1 of m_flags = colour changed, bits 2-3 = alpha changed.
struct Unk_00381798_Operand {
    u32 m_flags;                    // 0x00
    u8 m_colorSource;               // 0x04
    u8 m_alphaSource;               // 0x05
    u8 m_colorOperand;              // 0x06
    u8 m_alphaOperand;              // 0x07
};

struct Unk_00381798_Stage {
    u32 m_flags;                    // 0x00 one bit per changed byte group below
    u8 m_04;                        // 0x04
    u8 m_05;                        // 0x05
    u8 m_06;                        // 0x06
    u8 m_07;                        // 0x07
    Unk_00381798_Operand m_operands[3]; // 0x08
    u8 m_colorBuffer;               // 0x20
    u8 m_alphaBuffer;               // 0x21
    u8 m_22[2];                     // 0x22
};

// A vector a shader symbol takes (0x00396D84 writes it as one float uniform).
struct Unk_00381798_Symbol;
struct Unk_00381798_Uniform {
    const Unk_00381798_Symbol *m_symbol; // 0x00 0: not used by this shader
    u16 m_4;                        // 0x04
    u8 m_start;                     // 0x06 first register
    u8 m_7;                         // 0x07
    u8 m_8[4];                      // 0x08
    f32 m_value[4];                 // 0x0C x, y, z, w
};

struct Unk_00381798 {
    Unk_00381798_Stage m_stages[6]; // 0x000
    u32 m_D8;                       // 0x0D8 changed bits of 0xDC..0xE3
    u8 m_DC;                        // 0x0DC
    u8 m_DD;                        // 0x0DD
    u8 m_DE;                        // 0x0DE
    u8 m_DF;                        // 0x0DF
    u8 m_E0;                        // 0x0E0
    u8 m_E1;                        // 0x0E1
    u8 m_E2;                        // 0x0E2
    u8 m_E3;                        // 0x0E3
    u32 m_E4;                       // 0x0E4 changed bits of 0xE8..0xEA
    u8 m_E8;                        // 0x0E8
    u8 m_E9;                        // 0x0E9
    u8 m_EA;                        // 0x0EA
    u8 m_EB[0x25];                  // 0x0EB
    u32 m_110;                      // 0x110 changed bit of 0x114
    u8 m_114;                       // 0x114
    u8 m_115[3];                    // 0x115
    s32 m_118[6];                   // 0x118 the material colour each combiner stage takes, -1: none
    u8 m_130[0x2c];                 // 0x130
    s32 m_15C;                      // 0x15C entries of m_16C
    u8 m_160[0xc];                  // 0x160
    const Unk_00381798_Uniform *const *m_16C; // 0x16C
    u32 m_170;                      // 0x170
};

#endif
