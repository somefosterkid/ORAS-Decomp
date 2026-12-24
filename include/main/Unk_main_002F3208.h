// Double-buffered vertex data flushed by row 0x002F3208 (up to 16 blocks, then the index buffer).
#ifndef INCLUDE_MAIN_UNK_MAIN_002F3208_H
#define INCLUDE_MAIN_UNK_MAIN_002F3208_H
#include "types.h"

extern "C" void sub_main_00142C0C(const void *p, u32 size);

struct Unk_main_002F3208_Block {
    u8 unk_00[8];
    u8 m_8;             // vertex count
    u8 m_9;             // in use
    u8 unk_0A[2];
    void *m_C[2];       // one buffer per side
    u8 unk_14[8];
};

struct Unk_main_002F3208 {
    u8 unk_00[0x2c];
    u32 m_2c;           // vertex stride in words
    u8 m_30;            // which side
    u8 unk_31[3];
    s32 m_34;           // number of blocks
    Unk_main_002F3208_Block m_38[16];
    void *m_1f8[2];
};
#endif
