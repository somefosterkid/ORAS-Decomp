#ifndef INCLUDE_DLLBOX_UNK_SUB_DLLBOX_0000E160_H
#define INCLUDE_DLLBOX_UNK_SUB_DLLBOX_0000E160_H
#include "types.h"
struct Unk_sub_DllBox_0000E160_Pair {
    f32 x;
    f32 y;
    Unk_sub_DllBox_0000E160_Pair(const Unk_sub_DllBox_0000E160_Pair &o) {
        f32 a = o.x;
        f32 b = o.y;
        x = a;
        y = b;
    }
    void operator=(const Unk_sub_DllBox_0000E160_Pair &o) {
        f32 a = o.x;
        f32 b = o.y;
        x = a;
        y = b;
    }
};
struct Unk_sub_DllBox_0000E160_Arg0 {
    u8 pad_0[0x3f0];
    Unk_sub_DllBox_0000E160_Pair *m_3f0;
    Unk_sub_DllBox_0000E160_Pair *m_3f4;
    Unk_sub_DllBox_0000E160_Pair *m_3f8;
    Unk_sub_DllBox_0000E160_Pair *m_3fc;
    u8 pad_400[0x4f4 - 0x400];
    u8 m_4f4;
    u8 m_4f5;
    u8 m_4f6;
    u8 m_4f7;
};
#endif
