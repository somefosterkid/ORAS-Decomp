#ifndef UNK_PIXELRGBA8_H
#define UNK_PIXELRGBA8_H

#include "types.h"

// One 4-byte picture element, copied as a whole (0x003B00D4: add lr, r6, r2, lsl #2; ldr lr, [lr]).
struct Unk_PixelRgba8 {
    u8 m_c[4];
};

// Width and height of a picture, passed and copied together (0x00416C58: strd r2, r3, [r0, #0x20]; vldr/vstr).
struct Unk_PictureSize {
    u32 m_0;
    u32 m_4;
};

static inline Unk_PictureSize MakePictureSize(u32 width, u32 height) {
    Unk_PictureSize size;
    size.m_0 = width;
    size.m_4 = height;
    return size;
}

#endif
