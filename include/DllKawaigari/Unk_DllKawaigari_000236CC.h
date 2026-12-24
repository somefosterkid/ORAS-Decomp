#ifndef INCLUDE_UNK_DLLKAWAIGARI_000236CC_H
#define INCLUDE_UNK_DLLKAWAIGARI_000236CC_H
#include "types.h"
#include "DllKawaigari/Unk_DllKawaigari_00020EE0.h"

// The work area of sub_DllKawaigari_000236CC (offsets from its code): three column sum rows, the range
// picked from the peak search and the pixel sums of two images.
struct Unk_DllKawaigari_000236CC_Work {
    u8 pad_0[0x100];
    s32 m_100[0x20];
    s32 m_180[0x20];
    s32 m_200[0x20];
    u8 pad_280[0x210];
    Unk_DllKawaigari_00020EE0_Self m_490;
    u8 pad_4c0[0x31];
    s8 m_4f1;
    s8 m_4f2;
    u8 pad_4f3[0x1d];
    s32 m_510;
    u8 pad_514[8];
    s32 m_51c;
    u8 pad_520[8];
    s32 m_528;   // added to the window top
    u8 pad_52c[4];
    s32 m_530;   // window height minus one
    u8 pad_534[0xb8];
    s32 m_5ec;   // pixel sum of the second image
    s32 m_5f0;   // pixel sum of the third image
    s32 m_5f4;   // their ratio in 1/64
};

#endif
