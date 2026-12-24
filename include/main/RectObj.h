#ifndef HOIST_RECTOBJ_H
#define HOIST_RECTOBJ_H

#include "types.h"

struct RectObj {
    s8 m_kind;
    s8 m_flag;
    s8 m_pad[2];
    f32 m_x;
    f32 m_y;
    f32 m_w;
    f32 m_h;
};

#endif
