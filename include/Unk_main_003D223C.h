#ifndef UNK_MAIN_003D223C_H
#define UNK_MAIN_003D223C_H

#include "types.h"

// Grid cell entry read by sub_main_003D223C: a type, a s16 position and size in 18 px cells.
struct Unk_main_003D223C_Entry {
    s32 m_00;
    s16 m_04;  // column
    s16 m_06;  // row
    s16 m_08;  // width in cells
    s16 m_0A;  // height in cells
};

struct Unk_main_003D223C_Src {
    u8 _00[8];
    s32 m_08;
    Unk_main_003D223C_Entry m_0C;
};

// The source of sub_main_003CDCE8 (same entry, kind at +6).
struct Unk_main_003CDCE8_Src {
    u8 _00[6];
    u16 m_06;
    Unk_main_003D223C_Entry m_08;
};

struct Unk_main_003D223C_Out {
    s32 m_00;
    s32 m_04;
    f32 m_08;  // x
    f32 m_0C;  // y
};

#endif
