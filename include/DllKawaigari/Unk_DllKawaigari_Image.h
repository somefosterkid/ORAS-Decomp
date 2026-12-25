#ifndef INCLUDE_DLLKAWAIGARI_IMAGE_H
#define INCLUDE_DLLKAWAIGARI_IMAGE_H

#include "types.h"

// 8-bit picture and a rectangle of it (DllKawaigari:0x00020E14 sums each row); names are guesses
struct Unk_KawaigariImage {
    const u8 *m_0;
    s32 m_4;  // stride
    u32 m_8;
    s32 m_c;
};

struct Unk_KawaigariRect {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
};

#endif
