#ifndef INCLUDE_UNK_DLLNUMBERINPUT_000003D8_H
#define INCLUDE_UNK_DLLNUMBERINPUT_000003D8_H
#include "types.h"

struct Unk_DllNumberInput_000003D8_Value {
    u16 m_0;
    u16 m_2;
    u32 m_4;
    u64 m_8;
    u16 m_10[4][5];
};

struct Unk_DllNumberInput_000003D8_Msg {
    u32 m_0;
    void *m_4;
};

struct Unk_DllNumberInput_000003D8_Arg0 {
    Unk_DllNumberInput_000003D8_Value *m_0;
    u8 pad_4[0x14];
    s32 m_18[16];
    u8 pad_58[4];
    Unk_DllNumberInput_000003D8_Msg **m_5c;
};
#endif
