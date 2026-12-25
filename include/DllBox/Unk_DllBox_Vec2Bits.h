#ifndef INCLUDE_DLLBOX_UNK_DLLBOX_VEC2BITS_H
#define INCLUDE_DLLBOX_UNK_DLLBOX_VEC2BITS_H

#include "types.h"

// Two words that the code reads as a u32 pair (zeroed) or as the f32 scale pair passed to sub_DllBox_000004C0.
union Unk_DllBox_Vec2Bits {
    u32 u[2];
    f32 f[2];
};

#endif
