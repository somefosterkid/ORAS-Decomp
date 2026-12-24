#ifndef INCLUDE_UNK_SUB_MAIN_003D0048_OBJ_H
#define INCLUDE_UNK_SUB_MAIN_003D0048_OBJ_H

#include "types.h"

struct Unk_sub_main_003D0048_Obj {
    u8 pad_0[0x1C];
    u8 m_1c;
    u32 m_20;
    u8 pad_24[8];
    u32 m_2c;
    f32 m_30;
    Unk_sub_main_003D0048_Obj *m_34;
    u32 m_38;
    u8 pad_3c[0x49 - 0x3C];
    u8 m_49;
};

#endif
