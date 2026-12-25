#ifndef UNK_IMAGEDST_G6T4843_H
#define UNK_IMAGEDST_G6T4843_H
#include "types.h"

// an indexed image file as sub_main_00149D7C splits it
struct Unk_ImageRefs34 {
    u16 *m_data;
    u8 *m_4;
    u32 *m_size;
};
// where an indexed image is expanded to
struct Unk_ImageDst34 {
    u32 m_0;
    u8 *m_dst;
    u32 m_size;
};
// an indexed image: size, then the palette
struct Unk_PackedImage34 {
    u16 m_width;
    u16 m_colors;
    u16 m_palette[1];
};
#endif
