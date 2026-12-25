#pragma once
#include "types.h"
#include "DllBox/Unk_DllBox_struct_0000CE78.h"
// the argument of sub_DllBox_000045A0: one step of the object at m_50, which moves by its own offset each frame

struct Unk_DllBox_struct_000045A0_4 {
    u8 unk_0[0x24];
    s32 m_24;
};

struct Unk_DllBox_struct_000045A0_50 {
    Unk_DllBox_struct_0000CE78 *m_0;
    u8 unk_4[0x4];
    u8 m_8[0x544];
    f32 m_54c;
    u8 m_550;
};

struct Unk_DllBox_struct_000045A0_Base {
    Unk_DllBox_struct_000045A0_4 *m_0;
    u8 unk_4[0x38];
    s32 m_3c;
};

struct Unk_DllBox_struct_000045A0 {
    u32 m_0;
    Unk_DllBox_struct_000045A0_Base m_4;
    u8 unk_44[0xc];
    Unk_DllBox_struct_000045A0_50 *m_50;
};
