#pragma once
#include "types.h"
// 0x2c-byte record filled by sub_DllField_0008ADEC
struct Unk_DllField_0008ADEC {
    u32 m_00;
    u32 m_04;
    u32 m_08;  // a direction (DllField:0x00021064 compares its low byte with the actor's)
    u8 pad_0C[0x20];
};
struct Unk_DllField_0008ACC0_Elem {
    u8 pad_00[0x7C];
    u32 m_7c;
};
struct Unk_DllField_0008ACC0_Holder {
    u8 pad_00[0x18];
    Unk_DllField_0008ACC0_Elem *m_18;
};
struct Unk_DllField_0008ACC0_Obj {
    u8 pad_00[0x8B4];
    Unk_DllField_0008ACC0_Holder *m_8b4;
};
