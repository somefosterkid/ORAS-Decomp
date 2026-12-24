#ifndef INCLUDE_DLLKAWAIGARI_KGSAMPLEIMAGE_H
#define INCLUDE_DLLKAWAIGARI_KGSAMPLEIMAGE_H

#include "types.h"

// Source picture handed to the cell-averaging resampler.
struct KgSampleImage {
    u16 m_width;
    u16 m_height;
    u16 m_04;
    u16 m_format;  // 1, 4, 0x10 or 0x20
    const void *m_data;
};

// Reads one texel of the picture data.
typedef u32 (*KgTexelReader)(const void *data, u32 index);

#endif
