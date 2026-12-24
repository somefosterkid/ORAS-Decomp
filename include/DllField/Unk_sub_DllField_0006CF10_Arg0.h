// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_DLLFIELD_0006CF10_ARG0_H
#define INCLUDE_UNK_SUB_DLLFIELD_0006CF10_ARG0_H

#include "types.h"
#include "DllField/Unk_sub_DllField_0006B910_Arg0.h"

struct Unk_sub_DllField_0006CF10_Arg0 {
    u8 pad_0[224];
    Unk_sub_DllField_0006B910_Arg0 m_e0;
    u8 pad_518[1424 - 224 - sizeof(Unk_sub_DllField_0006B910_Arg0)];
    s32 m_590;
    u8 pad_594[56];
    s32 m_5cc;
};

#endif
