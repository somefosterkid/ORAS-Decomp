// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_DLLFIELD_00071A18_ARG0_H
#define INCLUDE_UNK_SUB_DLLFIELD_00071A18_ARG0_H

#include "types.h"
#include "DllField/Unk_sub_DllField_00071A18_Arg0_4.h"
#include "DllField/Unk_sub_DllField_00071A18_Arg0_8.h"

struct Unk_sub_DllField_00071A18_Arg0 {
    u8 pad_0[4];
    Unk_sub_DllField_00071A18_Arg0_4 *m_4;
    Unk_sub_DllField_00071A18_Arg0_8 *m_8;
    u8 pad_C[184];
    s32 m_C4;
    s32 m_C8;
    u8 pad_CC[4];
    s32 m_D0;
    s32 m_D4;
};

#endif
