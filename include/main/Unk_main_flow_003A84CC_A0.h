#ifndef G6_UNK_MAIN_FLOW_003A84CC_A0_H
#define G6_UNK_MAIN_FLOW_003A84CC_A0_H

#include "types.h"
#include "MathTypes.h"
#include "main/Unk_main_flow_Motion.h"

// g6t272 typeclus.py: the argument class of 15 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 3A8998/0 3BDF74/1 3A8934/0 3BDF3C/1 3A89FC/0 3BDFAC/1 3A84CC/0 4CFB44/0 ...
struct Unk_Interest003C31B0;
// one row of a 3x4 matrix read as translation part plus last column (0x003C129C copies node 0 this way)
struct Unk_main_flow_Row34 {
    Vec3 v;
    f32 w;
};

// g6t1582: one 0x120-byte joint node of an array (0x003C28C4 indexes it).
struct Unk_main_flow_003A84CC_A0 {
    Mtx34 m_0;                               // world matrix
    union {
        Mtx34 m_30;                          // local matrix
        Vec4 m_30r[3];                       // the same, copied row by row
        Unk_main_flow_Row34 m_30p[3];
    };
    Vec4 m_60;                               // local rotation (quaternion)
    u8 m_pad0[0x18];
    Vec3 m_88;                               // local rotation (angles)
    Vec3 m_94;                               // rotation (angles) rebuilt from the matrices
    Vec3 m_a0;                               // animated scale
    const Vec3 *m_ac;                        // next translation target
    const Vec3 *m_b0;                        // current translation target
    Unk_main_flow_003A84CC_A0 *m_b4;         // parent
    u8 m_pad1[0x4];
    const Vec4 *m_bc;                        // rest rotation (quaternion), 0x003BD9C0
    const char *m_c0;                        // name of the model joint it follows (0x003BED24), or 0
    u8 m_pad3[0x2];
    u8 m_c6;                                 // child count of the run that starts here
    u8 m_c7;                                 // the scale is animated
    union {
        Mtx34 m_c8;                          // last frame's local matrix
        Vec4 m_c8r[3];
        Unk_main_flow_Row34 m_c8p[3];
    };
    Vec4 m_f8;                               // last frame's rotation, blended from
    Vec3 m_108;                              // blended translation
    Unk_main_flow_Motion *m_114;
    Unk_Interest003C31B0 *m_118;             // the look-at link that turns this joint (0x003C31B0 makes it), or 0
    u8 m_11c;                                // number of the model joint
    u8 m_pad2[0x3];
};

// the two joints 0x003BE1A8 and 0x003BE00C work on: the one rebuilt and the one it reads
struct Unk_JointPair003BE1A8 {
    u8 m_0[0x8];
    Unk_main_flow_003A84CC_A0 *m_8;
    Unk_main_flow_003A84CC_A0 *m_c;
};

#endif
