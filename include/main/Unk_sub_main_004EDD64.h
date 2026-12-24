#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_004EDD64_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_004EDD64_H
#include "types.h"
#include "Vec3.h"

// The record sub_main_004EDD64 builds an orientation from: two points and a roll angle in degrees. Names are guesses.
struct Unk_sub_main_004EDD64_Src {
    u8 unk_0[0x4];
    Vec3 m_4;      // start point
    Vec3 m_10;     // end point
    u8 unk_1C[0x4];
    f32 m_20;      // roll, degrees
};

#endif
