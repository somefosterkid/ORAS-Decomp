// per-function layout: fields at the offsets the code touches, pads between (g6t107 landlint)
// G6_LONE_LAYOUT: object seen by this one game function only; fold into a real class when callers are found
#ifndef INCLUDE_UNK_SUB_MAIN_003CCCE4_ARG0_H
#define INCLUDE_UNK_SUB_MAIN_003CCCE4_ARG0_H
#include "types.h"
extern "C" void sub_00126174(s32 a0, s32 a1, s32 a2);
struct Unk_sub_main_003CCCE4_Param {
    u8 pad_0[4];
    f32 m_4;
};
struct Unk_sub_main_003CCCE4_Elem {
    u8 pad_0[0x50];
    f32 m_50;
    u8 pad_54[0x48];
};
struct Unk_sub_main_003CCCE4_Array {
    u8 pad_0[4];
    s32 m_4;
    Unk_sub_main_003CCCE4_Elem *m_8;
    Unk_sub_main_003CCCE4_Elem &At(s32 i) {
        if (i < 0 || i >= m_4) {
            sub_00126174(0, 0, 0);
        }
        return m_8[i];
    }
};
struct Unk_sub_main_003CCCE4_Arg0 {
    Unk_sub_main_003CCCE4_Param *m_0;
    s32 m_4;
    s32 m_8;
    Unk_sub_main_003CCCE4_Array m_c;
};
#endif
