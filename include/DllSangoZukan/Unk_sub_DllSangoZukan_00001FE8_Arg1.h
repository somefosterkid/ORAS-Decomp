// per-function layout of the item DllSangoZukan 0x00001FE8 draws (g6w423): fields at the offsets the code touches
#ifndef INCLUDE_UNK_SUB_DLLSANGOZUKAN_00001FE8_ARG1_H
#define INCLUDE_UNK_SUB_DLLSANGOZUKAN_00001FE8_ARG1_H

#include "types.h"

struct Unk_sub_DllSangoZukan_00001FE8_Arg1 {
    u8 pad_0[0x10];
    void *m_10;  // written through by 0x0001A140
    void *m_14;  // written through by 0x0001A140, then passed to 0x000001F0
    u8 m_18;     // state: 2 after the draw
};

#endif
