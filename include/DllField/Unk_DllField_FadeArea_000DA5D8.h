#ifndef DLLFIELD_UNK_DLLFIELD_FADEAREA_000DA5D8_H
#define DLLFIELD_UNK_DLLFIELD_FADEAREA_000DA5D8_H
#include "types.h"
// Names are guesses from the use in DllField 0x000DA5D8: a rectangle (corner and size) with a fade range.
struct Unk_DllField_FadeArea_000DA5D8 {
    u16 m_x;
    u16 m_y;
    u16 m_width;
    u16 m_height;
    u16 m_range;
};
struct Unk_DllField_FadeTarget_000DA5D8 {
    u8 unk_0[0x17];
    u8 m_17;
};
struct Unk_DllField_FadeOwner_000DA5D8;
#endif
