#ifndef INCLUDE_DLLHOLOGRAMMAIL_HOLOGRAMMAILVIEW_H
#define INCLUDE_DLLHOLOGRAMMAIL_HOLOGRAMMAILVIEW_H
#include "types.h"
struct HologramMailPos {
    f32 x;
    f32 y;
    f32 z;
};
struct HologramMailView {
    u8 pad_0[0x5c];
    void *m_5c;
    u8 pad_60[0x58];
    void *m_b8;
    u8 pad_bc[0x11];
    u8 m_cd;
    u8 m_ce;
};
#endif
