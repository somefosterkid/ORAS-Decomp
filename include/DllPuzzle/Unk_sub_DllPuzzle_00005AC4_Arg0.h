// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_DLLPUZZLE_00005AC4_ARG0_H
#define INCLUDE_UNK_SUB_DLLPUZZLE_00005AC4_ARG0_H

#include "types.h"
#include "Unk_main_LytUtil.h"
namespace gfl { namespace grp { class RenderTargetController; } }

struct Unk_sub_DllPuzzle_00005AC4_Arg0 {
    u8 pad_0[4];
    Unk_main_LytUtil m_4;
    u8 pad_c[0x30];
    gfl::grp::RenderTargetController *m_3c;
    u8 pad_40[8];
    u8 m_48;
};

#endif
