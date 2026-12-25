#ifndef INCLUDE_DLLBAG_UNK_DLLBAG_0000AE28_H
#define INCLUDE_DLLBAG_UNK_DLLBAG_0000AE28_H
#include "types.h"

struct Unk_DllBag_0000AE28_Main {
    u8 pad_00[8];
    void *m_8;
    u8 pad_0c[0x4C];
    void *m_58;
};

struct Unk_DllBag_0000AE28_Work {
    Unk_DllBag_0000AE28_Main *m_0;
    u8 pad_04[0x1C];
    void *m_20;
    void *m_24;
};

struct Unk_DllBag_0000AE28_Obj {
    u8 pad_00[0x3C];
    s32 m_3c;
    u8 pad_40[0x18];
    Unk_DllBag_0000AE28_Work *m_58;
};

struct Unk_DllBag_0000AE28_Entry {
    u32 m_0;
    u32 m_4;
    s32 m_8;
    u8 m_c;
    u8 m_d;
};

#endif
