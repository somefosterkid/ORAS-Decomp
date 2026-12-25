// The shader programs whose load commands code.bin 0x004B5884 writes; the names are ours.
#ifndef MAIN_UNK_SHADERPROGRAMS_004B5884_H
#define MAIN_UNK_SHADERPROGRAMS_004B5884_H

#include "types.h"

struct Unk_ShaderPrograms_004B5884 {
    u8 unk_0[0x88];
    const u32 *m_Code;           // +0x88
    u32 m_CodeCount;             // +0x8c: words
    u32 m_Swizzles[0x80];        // +0x90: operand descriptors
    s32 m_SwizzleCount;          // +0x290
    s32 m_GeometryProgramCount;  // +0x294: above 0 the same data also goes to the geometry unit
};

#endif
