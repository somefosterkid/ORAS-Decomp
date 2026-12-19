#ifndef INCLUDE_UNK_DLLBAG_THIS_0000C0A0_H
#define INCLUDE_UNK_DLLBAG_THIS_0000C0A0_H

#include "types.h"

class Unk_DllBag_C0A0_Src {
public:
    u8 unk_0[0x30];
    s32 m_30;
    s32 m_34;
};

class Unk_DllBag_C0A0_Dst {
public:
    u8 unk_0[0x18];
    s32 m_18;
    u8 m_1C;
};

class Unk_DllBag_this_0000C0A0 {
public:
    u8 unk_0[8];
    Unk_DllBag_C0A0_Src* m_8;
    u8 unk_C[0x30];
    s32 m_3C;
    u8 unk_40[0x18];
    Unk_DllBag_C0A0_Dst* m_58;
};

#endif
