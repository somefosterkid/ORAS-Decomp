#ifndef INCLUDE_UNK_POINTLIST35F0C4_H
#define INCLUDE_UNK_POINTLIST35F0C4_H

#include "types.h"
#include "RemovedCall.h"

// code.bin:0035F0C4 copies up to 20 points into this list; names are guesses
struct Unk_PointSrc35F0C4 {
    f32 x, y, z;
    u8 m_c;
    u8 m_d;
    u8 unk_e[2];
};

struct Unk_PointVec35F0C4 {
    f32 x, y, z;
};

struct Unk_PointDst35F0C4 {
    Unk_PointVec35F0C4 pos;
    u8 m_c;
    u8 m_d;
    u8 unk_e[6];
};

struct Unk_PointList35F0C4 {
    u8 unk_0[0x48];
    Unk_PointDst35F0C4 m_points[20];
    u16 m_count;
    u16 m_1da;
    u16 m_1dc;
    u16 m_1de;
};

extern "C" void sub_main_003016E0(void *dst, u32 size);

#endif
