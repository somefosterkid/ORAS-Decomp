#ifndef DLLKAWAIGARI_UNK_DLLKAWAIGARI_FACEALIGN_H
#define DLLKAWAIGARI_UNK_DLLKAWAIGARI_FACEALIGN_H

#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_PointFit_00009290.h"  // Unk_DllKawaigari_Point16

// The types around DllKawaigari 0x000088A8 (face part alignment), 0x00022160 (warp) and 0x00002D90 (search).
// Names are guesses from the use.

struct Unk_DllKawaigari_Point32 {
    s32 x;
    s32 y;
};

// 8 byte image descriptor of the warp
struct Unk_DllKawaigari_GrayImage {
    u16 m_width;
    u16 m_height;
    u8 *m_data;
};

// 16 byte image descriptor of the search
struct Unk_DllKawaigari_SearchImage {
    u8 *m_data;
    s32 m_width;
    s32 m_height;
    s32 m_channels;
};

struct Unk_DllKawaigari_Matrix33 {
    s32 m[3][3];  // fixed point, 11 fraction bits
};

struct Unk_DllKawaigari_FaceWork {
    u8 m_pad0[0x8BFB4];
    u8 m_partImage[0x5F * 0x26];
};

struct Unk_DllKawaigari_Landmarks {
    Unk_DllKawaigari_Point16 m_points[49];
};

#endif
