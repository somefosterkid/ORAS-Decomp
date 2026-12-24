#ifndef INCLUDE_DLLKAWAIGARI_KAWACASCADE_H
#define INCLUDE_DLLKAWAIGARI_KAWACASCADE_H

#include "types.h"

// LBP-style boosted cascade over a 36x30 luma image (DllKawaigari:0x00010EAC).
struct KawaCascade {
    s32 stageCount;
    s32 stageStart[21];
    s32 stageThreshold[20];
    s32 centerOfs[146];
    s32 neighbourOfs[146][5];
    s8 weight[146][32];
};

struct KawaHit {
    s32 x;
    s32 y;
};

struct KawaHitList {
    KawaHit hits[0x200];
    s32 count;
    s32 unk1004[3];
    KawaHit best;  // copied out by DllKawaigari:0x0000417C
};

struct KawaFaceWork {
    u8 src[0x438];
    u8 img[0x438];
    u8 pad870[0x438];
    u8 *blur;
    s32 unkCAC;  // source pixels per patch pixel, 1/1024
    s32 unkCB0;  // position of the patch in the source image
    s32 unkCB4;
};

// Face area in the source image.
struct KawaFaceArea {
    s32 x;
    s32 y;
    s32 w;
    s32 h;
};

struct KawaRect {
    s16 x0, y0, x1, y1;
};

extern "C" const s16 data_DllKawaigari_000E022C[2];
extern "C" const s32 data_DllKawaigari_000E0238[2];
extern "C" const s16 data_DllKawaigari_000E024C[2];
extern "C" const KawaRect data_DllKawaigari_000E0256[3][2];

#endif
