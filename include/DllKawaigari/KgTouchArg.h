#ifndef INCLUDE_DLLKAWAIGARI_KGTOUCHARG_H
#define INCLUDE_DLLKAWAIGARI_KGTOUCHARG_H

#include "types.h"
#include "main/Vec2.h"

// the second argument of DllKawaigari:0x000408EC: a position at +4
struct KgTouchArg {
    u32 m_0;
    nw::lyt::Vec2 m_pos;
};

#endif
