#ifndef UNK_CUBETEX_0030F9A0_H
#define UNK_CUBETEX_0030F9A0_H
#include "types.h"
// Cube texture resource as seen from 0x0030F9A0: six self-relative offsets to the face images. Names are ours.
struct Unk_CubeImage_0030F9A0 {
    u32 m_0;
    u32 m_4;
    u32 m_8;       // data size; 0: derived from the two extents and m_14
    s32 m_C;       // self-relative offset of the pixel data, 0: none
    u32 m_10;
    u32 m_14;      // bits per pixel
    void *m_18;    // address the data was set up at
    u32 m_1C;      // memory area that was allocated, 0: none
    u8 *Data() {
        if (m_C != 0)
            return reinterpret_cast<u8 *>(&m_C) + m_C;
        return 0;
    }
};
struct Unk_CubeTex_0030F9A0 {
    u32 m_0;       // type flags
    u32 m_4[10];
    const void *m_2C;
    u32 m_30;      // location flags
    u32 m_34;
    s32 m_38[6];   // self-relative offsets of the face images
    Unk_CubeImage_0030F9A0 *Image(u8 face) {
        if (m_38[face] != 0)
            return reinterpret_cast<Unk_CubeImage_0030F9A0 *>(reinterpret_cast<u8 *>(&m_38[face]) + m_38[face]);
        return 0;
    }
};
#endif
