#ifndef INCLUDE_UNK_SUB_DLLBOX_00013A38_H
#define INCLUDE_UNK_SUB_DLLBOX_00013A38_H
#include "types.h"
struct Unk_sub_DllBox_00013A38_Work {
    u32 m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
};
struct Unk_sub_DllBox_00013A38_Cursor {
    Unk_sub_DllBox_00013A38_Work *m_00;
    u32 m_04;
    u8 pad_08[0x15];
    u8 m_1d;
    u8 m_1e;
    u8 pad_1f[5];
    u32 m_24;
    u32 m_28;
    u8 pad_2c[8];
    u32 m_34;
};
struct Unk_sub_DllBox_00013A38_View {
    u32 m_00;
    void *m_04;
    u8 pad_08[0x2c];
    void *m_34;
};
struct Unk_sub_DllBox_00013A38_Slot {
    u8 pad_00[0x1c];
    u32 m_1c;
};
struct Unk_sub_DllBox_00013A38_Pair {
    u32 m_0;
    u32 m_4;
    Unk_sub_DllBox_00013A38_Pair() {}
    Unk_sub_DllBox_00013A38_Pair(u32 a, u32 b) : m_0(a), m_4(b) {}
};
struct Unk_sub_DllBox_00013A38_Box {
    u8 pad_00[0x4fc];
};
struct Unk_sub_DllBox_00013A38_Text {
    u32 m_0;
    u32 m_4;
};
struct Unk_sub_DllBox_00013A38_Data {
    Unk_sub_DllBox_00013A38_View *m_000;
    Unk_sub_DllBox_00013A38_Slot *m_004;
    Unk_sub_DllBox_00013A38_Box m_008;
    Unk_sub_DllBox_00013A38_Pair m_504;
    u32 m_50c;
    u8 pad_510[8];
    u32 m_518;
    u8 pad_51c[4];
    u32 m_520;
    u8 pad_524[0x14];
    u8 m_538;
    u8 m_539;
};
struct Unk_sub_DllBox_00013A38_Arg0 {
    u32 m_00;
    Unk_sub_DllBox_00013A38_Cursor m_04;
    u8 pad_3c[0x14];
    Unk_sub_DllBox_00013A38_Data *m_50;
    u32 m_54;
    u32 m_58;
};
#endif
