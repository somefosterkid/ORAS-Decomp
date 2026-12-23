#ifndef G6_UNK_IMAGE_003C5B10_H
#define G6_UNK_IMAGE_003C5B10_H

#include "types.h"
#include "main/Unk_PixelDesc_003C5804.h"

// pixel buffer of an image: the three words sub_main_003C5B10 copies before it writes a pixel
struct Unk_ImageBuffer_003C5B10 {
    void *m_0;  // pixel data
    u8 m_4;     // format id, passed to sub_main_003C5804
    u32 m_8;    // data size in bytes
};

// image argument of sub_main_003C5B10 and sub_main_003C6348
struct Unk_Image_003C5B10 {
    Unk_ImageBuffer_003C5B10 m_0;
    s32 m_c;   // width
    s32 m_10;  // height
};

// source image with the area to copy from it
struct Unk_ImageArea_003C5B10 {
    Unk_Image_003C5B10 m_0;
    s32 m_14;  // left in the destination
    s32 m_18;  // top in the destination
    s32 m_1c;  // left in the source
    s32 m_20;  // top in the source
    s32 m_24;  // width of the area
    s32 m_28;  // height of the area
};

#endif
