#ifndef UNK_CHUNK3CC7F4E_H
#define UNK_CHUNK3CC7F4E_H

#include "types.h"
#include "Vec3.h"

// Guessed layouts for small functions around code.bin 0x003CC7F4 (second batch).

struct Unk_Words3_Chunk3CC7F4e {
    u32 m_00;
    u32 m_04;
    u32 m_08;
};

struct Unk_TwoWords3 {
    u8 pad_00[0x10];
    Unk_Words3_Chunk3CC7F4e m_10;
    u8 pad_1C[0x10];
    Unk_Words3_Chunk3CC7F4e m_2c;
};

struct Unk_Clear20 {
    u8 pad_00[0x20];
    void (*m_20)();
    u32 m_24;
    u32 m_28;
};

struct Unk_ScaleHalf {
    f32 m_00;
    f32 m_04;
    u8 pad_08[0xC];
    f32 m_14;
    f32 m_18;
};

struct Unk_ScaleHalf2 {
    f32 m_00;
    f32 m_04;
    u8 pad_08[0x14];
    f32 m_1c;
    f32 m_20;
};

struct Unk_Vec3Pair {
    u8 pad_00[0x1C];
    Vec3 m_1c;
    u8 pad_28[0xC];
    Vec3 m_34;
};

#endif
