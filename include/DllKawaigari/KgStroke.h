#ifndef DLLKAWAIGARI_KGSTROKE_H
#define DLLKAWAIGARI_KGSTROKE_H

#include "types.h"

struct KgPointS16 {
    s16 x;
    s16 y;
};

struct KgStrokePos {
    s32 x;
    s32 y;
};

// Two halves passed to the stroke builder by value.
struct KgStrokeSize {
    u32 w : 16;
    u32 h : 16;
};

struct KgStrokeAnim {
    u32 type : 16;
    u32 speed : 16;
};

struct KgStrokeWork {
    u8 unk_0[0x340];
    s32 m_340;  // sine of the stroke angle
    s32 m_344;  // cosine
};

#endif
