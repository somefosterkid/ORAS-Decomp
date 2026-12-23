#ifndef INCLUDE_DLLKAWAIGARI_KGGRAYIMAGE_H
#define INCLUDE_DLLKAWAIGARI_KGGRAYIMAGE_H
#include "types.h"
// 8-bit image view and inclusive pixel rectangle (names guessed from use)
struct KgGrayImage {
    const u8 *m_pixels;
    s32 m_stride;
    s32 m_8;
    s32 m_c;
};
struct KgPixelRect {
    s32 m_left;
    s32 m_top;
    s32 m_right;
    s32 m_bottom;
};
#endif
