// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_0032B4F4_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_0032B4F4_ARG0_H

#include "types.h"

struct Unk_main_Pos3Holder {
    u8 pad_0[0x48];
    f32 m_48;
    f32 m_4c;
    f32 m_50;
    void SetX(f32 v);  // linker-inlined (src/main/removed)
    void SetY(f32 v);  // linker-inlined (src/main/removed)
};

#endif
