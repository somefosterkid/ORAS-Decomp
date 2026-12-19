#ifndef MAIN_UNK_APPROACHPOINT_H
#define MAIN_UNK_APPROACHPOINT_H
// g6t975: a point that moves toward a target (sub_main_003EB16C): the step length comes from sub_main_003EE1BC
// (m_param0, m_param4, distance, time); no move while the target is inside m_radiusC; m_snap8 == 1 rounds the result.
#include "MathTypes.h"

struct Unk_ApproachPoint {
    f32 m_param0;
    f32 m_param4;
    u8 m_snap8;
    u8 m_pad9[3];
    f32 m_radiusC;
    Vec3 m_pos10;
};

#endif
