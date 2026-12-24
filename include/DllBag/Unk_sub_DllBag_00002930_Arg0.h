#ifndef INCLUDE_UNK_SUB_DLLBAG_00002930_ARG0_H
#define INCLUDE_UNK_SUB_DLLBAG_00002930_ARG0_H

#include "types.h"

// module DllBag; the object of DllBag:00002930 (offsets only: g6t483)
struct Unk_sub_DllBag_00002930_Source {
    u8 unk_0[0x30];
    void *m_30;
    void *m_34;
};

struct Unk_sub_DllBag_00002930_Part {
    Unk_sub_DllBag_00002930_Source *m_0;
    u8 unk_4[0x30];
    s32 m_34;
};

struct Unk_sub_DllBag_00002930_Inner {
    void *m_0;
    u8 unk_4[0x10];
    void *m_14;
    u8 unk_18[0x18];
    void *m_30;
    s8 m_34;
};

class Unk_sub_DllBag_00002930_Arg0 {
public:
    u8 unk_0[0x8];
    Unk_sub_DllBag_00002930_Part m_8;
    u8 unk_40[0x18];
    Unk_sub_DllBag_00002930_Inner *m_58;
};

#endif
