#ifndef MAIN_UNK_APPROACHANGLE_H
#define MAIN_UNK_APPROACHANGLE_H
// g6t1143: one scalar that moves toward a target (sub_main_003EA21C); m_wrap8 keeps it inside -PI..PI. The scalar
// twin of Unk_ApproachPoint; sub_main_003EE0A8 steps a pair, sub_main_003EE7B4 a pair of points.
#include "MathTypes.h"
#include "main/Unk_ApproachPoint.h"

struct Unk_ApproachAngle {
    f32 m_param0;
    f32 m_param4;
    u8 m_wrap8;
    u8 m_pad9[3];
    f32 m_radiusC;
    f32 m_value10;
};

struct Unk_ApproachAnglePair {
    Unk_ApproachAngle m_0;
    Unk_ApproachAngle m_14;
};

struct Unk_ApproachPointPair {
    Unk_ApproachPoint m_0;
    Unk_ApproachPoint m_1C;
};

#endif
