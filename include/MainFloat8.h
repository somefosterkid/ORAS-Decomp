#ifndef MAIN_FLOAT8_H
#define MAIN_FLOAT8_H

#include "types.h"

struct MainFloat8
{
    f32 m_00[8];
};

struct MainFloat8Pair
{
    MainFloat8 m_00;
    MainFloat8 m_20;
};

struct MainFloat8Dst
{
    u8 m_00[8];
    MainFloat8 m_08;
    MainFloat8 m_28;
};

struct MainFloat6
{
    f32 m_00[6];
};

#endif
