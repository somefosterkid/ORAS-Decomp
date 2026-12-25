#ifndef INCLUDE_MAIN_UNK_MAIN_004BC740_H
#define INCLUDE_MAIN_UNK_MAIN_004BC740_H

#include "types.h"
#include "MathTypes.h"
#include "main/Unk_Anim_003375C4.h"  // Unk_Quat_003375C4

// The evaluated source and the result of code.bin 0x004BC740 (one node of a transform animation); layouts from its
// field accesses, names are ours.
struct Unk_main_004BC740_Src {
    u32 m_0;
    u32 m_4;
    u32 m_flags;  // +0x8
    const Vec3 *m_pos;
    const Unk_Quat_003375C4 *m_rot;
    const Vec3 *m_scale;  // +0x14: written to the matrix translation column
};

struct Unk_main_004BC740_Out {
    u32 m_flags;
    Vec3 m_pos;  // +0x4
    Mtx34 m_mtx;  // +0x10
};

#endif
