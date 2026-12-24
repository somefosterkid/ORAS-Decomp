#ifndef INCLUDE_MAIN_UNK_MAIN_THUMBNAILWORK_H
#define INCLUDE_MAIN_UNK_MAIN_THUMBNAILWORK_H

#include "types.h"

struct Unk_main_ThumbnailBuffers {
    u16 *dst;
    const u16 *src;
};

// code.bin:0047C280 keeps these four together on its stack (RGB565 picture shrunk to a 40x40 RGBA5551 one).
// Names are guesses.
struct Unk_main_ThumbnailWork {
    s32 srcHeight;
    s32 dstWidth;
    Unk_main_ThumbnailBuffers buffers;
};

#endif
