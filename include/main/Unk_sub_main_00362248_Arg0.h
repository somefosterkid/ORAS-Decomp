// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
#ifndef INCLUDE_UNK_SUB_MAIN_00362248_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_00362248_ARG0_H

#include "types.h"

// an 8-byte entry of the m_1c table (sub_main_00362248 reads the first word)
struct Unk_sub_main_00362248_Elem {
    u32 m_0;
    u8 pad_4[4];
};

struct Unk_sub_main_00362248_Arg0 {
    u8 pad_0[28];
    Unk_sub_main_00362248_Elem *m_1c;
};

#endif
