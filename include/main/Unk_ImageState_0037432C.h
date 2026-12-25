// The texture holder code.bin 0x0037432C releases and resets (names are guesses).
#ifndef MAIN_UNK_IMAGESTATE_0037432C_H
#define MAIN_UNK_IMAGESTATE_0037432C_H
#include "types.h"
// two floats copied the same way (+0x24)
struct Unk_ImagePair {
    f32 m_v[2];
};

// five floats the reset copies from a value nothing has written (+0x0c)
struct Unk_ImageRect {
    f32 m_v[5];
};

struct Unk_ImageData {
    u32 m_0;
    u32 m_4;
    void *m_8;
    void *m_c;
    u32 m_10;
    u32 m_14;
    void *m_18;
    void *m_1c;
};

struct Unk_ImageState {
    u32 m_0;
    u32 m_4;            // +0x04: memory area, 0x10000 = main memory
    u32 m_8;            // +0x08
    Unk_ImageRect m_c;  // +0x0c
    f32 m_20;
    Unk_ImagePair m_24;          // +0x24
    u32 m_2c;
    void *m_30;
    u32 m_34;
    u32 m_38;
    void *m_3c;
    Unk_ImageData *m_40;
    u32 m_44;
    u32 m_48;
};
#endif
