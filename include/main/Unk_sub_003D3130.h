#ifndef INCLUDE_MAIN_UNK_SUB_003D3130_H
#define INCLUDE_MAIN_UNK_SUB_003D3130_H
#include "types.h"

// Layouts read by sub_main_003D3130; only the touched offsets are known.
struct Unk_sub_003D3130_Actor {
    u8 unk_00[0x1c];
    u8 m_1C[0xfc];
    f32 m_118;
};
struct Unk_sub_003D3130_Holder {
    u8 unk_00[0xc];
    Unk_sub_003D3130_Actor *m_0C;
};
struct Unk_sub_003D3130_Source {
    u8 unk_00[0x7c];
    u32 m_7C;
};
struct Unk_sub_003D3130_Obj {
    u8 unk_00[0xf0];
    u16 m_F0;
    u8 unk_F2[0x1a];
    Unk_sub_003D3130_Source *m_10C;
};
// 0x14-byte records of the table at 0x0058201C
struct Unk_sub_003D3130_Entry {
    u16 m_0;
    u16 m_2;
    s32 m_4;
    s32 m_8;
    s32 m_C;
    u16 m_10;
    u16 m_12;
};
#endif
