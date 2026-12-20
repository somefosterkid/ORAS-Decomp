// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_DLLFIELD_00096B70_ARG0_H
#define INCLUDE_UNK_SUB_DLLFIELD_00096B70_ARG0_H

#include "types.h"
#include "DllField/Unk_sub_DllField_00096B70_Arg0_8.h"

struct Unk_sub_DllField_00096B70_Arg0 {
    u8 pad_0[8];
    Unk_sub_DllField_00096B70_Arg0_8 *m_8;
    s32 m_c;
    s32 m_10;
};

#endif
