#ifndef INCLUDE_DLLKAWAIGARI_KGANIMARGS_H
#define INCLUDE_DLLKAWAIGARI_KGANIMARGS_H

#include "types.h"

// the argument block of the animation-entry command (sub_DllKawaigari_0004130C)
struct KgAnimArgs {
    u8 m_unk0[4];
    s32 m_4;  // the entry of data_DllKawaigari_000E0F40 (negative: none)
    s32 m_8;  // on (non-zero) or off
};

#endif
