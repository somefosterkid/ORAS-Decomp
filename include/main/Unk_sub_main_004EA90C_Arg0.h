// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_004EA90C_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_004EA90C_ARG0_H

#include "types.h"

struct Unk_sub_main_004EA90C_Arg0 {
    u8 pad_0[8];
    s32 m_8;
    u8 pad_C[1];
    u8 m_d;
    u8 pad_E[66];
    u8 m_50;
};

// getters removed by the linker: inlined at every call (src/main/removed/)
extern "C" s32 sub_removed_CueArg_Get8(const Unk_sub_main_004EA90C_Arg0 *self);
extern "C" u8 sub_removed_CueArg_GetD(const Unk_sub_main_004EA90C_Arg0 *self);

#endif
