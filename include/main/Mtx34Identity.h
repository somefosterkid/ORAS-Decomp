#ifndef MAIN_MTX34IDENTITY_H
#define MAIN_MTX34IDENTITY_H

#include "types.h"
#include "nw/gfx_ResDummyNode_g6t1014.h"

// g6t1017: the identity matrix as a function-local static built at its first use (code.bin: guard word
// 0x0062F878, object 0x006AD54C); the inlined callers test the guard bit, take the guard and store the twelve
// floats (0x002F24A0 twice, 0x004C30C0)
inline const Mtx34 &Mtx34Identity()
{
    static const nw::gfx::Mtx34Init s_identity(1.0f, 0.0f, 0.0f, 0.0f,
                                               0.0f, 1.0f, 0.0f, 0.0f,
                                               0.0f, 0.0f, 1.0f, 0.0f);
    return s_identity;
}

#endif
