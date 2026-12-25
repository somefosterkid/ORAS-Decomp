#ifndef INCLUDE_MAIN_UNK_JPEGSIZE_H
#define INCLUDE_MAIN_UNK_JPEGSIZE_H

#include "types.h"

// width and height of a picture
struct Unk_JpegSize {
    s32 m_w;
    s32 m_h;
};

inline Unk_JpegSize Unk_MakeJpegSize(s32 w, s32 h)
{
    Unk_JpegSize size;
    size.m_w = w;
    size.m_h = h;
    return size;
}
// 0041392C: cmp r7,#0x280; cmpeq r0,#0x1e0; bne
inline bool operator!=(const Unk_JpegSize &a, const Unk_JpegSize &b)
{
    return a.m_w != b.m_w || a.m_h != b.m_h;
}

#endif
