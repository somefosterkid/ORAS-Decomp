#ifndef UNK_SPREAD47F_H
#define UNK_SPREAD47F_H
#include "types.h"

// two mirrored rows of four points (sub_0047F3D0 spreads them from the size values)
struct Unk_Spread47F
{
    f32 m_00;
    f32 m_04;
    f32 m_08;
    f32 m_0C;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 m_1C;
    f32 m_20;
    f32 m_24[4];
    f32 m_34[4];
    f32 m_44;
    f32 m_48[4];
    f32 m_58[4];
};
#endif
