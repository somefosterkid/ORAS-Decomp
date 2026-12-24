#ifndef INCLUDE_UNK_MAIN_RINGSHAPE_002FAA20_H
#define INCLUDE_UNK_MAIN_RINGSHAPE_002FAA20_H
#include "types.h"
struct Unk_main_RingRadius_002FAA20 {
    f32 m_x;
    f32 m_z;
    Unk_main_RingRadius_002FAA20(const Unk_main_RingRadius_002FAA20 &o) : m_x(o.m_x), m_z(o.m_z) {}
};
struct Unk_main_RingParam_002FAA20 {
    u8 m_00[8];
    f32 m_08;
    f32 m_0c;
    f32 m_10;
    f32 m_14;
    Unk_main_RingRadius_002FAA20 m_18;
    u8 m_20;
    u8 m_21;
};
struct Unk_main_RingShape_002FAA20 {
    Unk_main_RingParam_002FAA20 *m_00;
};
struct Unk_main_RingPos_002FAA20 {
    f32 m_x;
    f32 m_y;
    f32 m_z;
};
#endif
