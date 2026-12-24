// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_DLLBAG_000101F0_ARG0_H
#define INCLUDE_UNK_SUB_DLLBAG_000101F0_ARG0_H

#include "types.h"
#include "DllBag/Unk_sub_DllBag_000101F0_temp_r4.h"

struct Unk_sub_DllBag_000101F0_Arg0 {
    u8 pad_0[0x44];
    s32 m_44;
    u8 pad_48[0x58 - 0x48];
    Unk_sub_DllBag_000101F0_temp_r4 *m_58;
    u8 m_5c;
};

#endif
