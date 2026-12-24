#ifndef INCLUDE_UNK_SUB_DLLBAG_00003EC4_ARG0_H
#define INCLUDE_UNK_SUB_DLLBAG_00003EC4_ARG0_H

#include "types.h"

// module DllBag; the state machine object of DllBag:00003EC4 (offsets only: g6t483)
struct Unk_sub_DllBag_00003EC4_Node {
    u8 unk_0[0x8];
    void *m_8;
    u8 unk_C[0x60];
    void *m_6C;
};

struct Unk_sub_DllBag_00003EC4_Inner {
    Unk_sub_DllBag_00003EC4_Node *m_0;
    u8 unk_4[0x18];
    u8 m_1C;
};

class Unk_sub_DllBag_00003EC4_Arg0 {
public:
    u8 unk_0[0x44];
    u32 m_44;
    u8 unk_48[0x4];
    s32 m_4C;
    u8 unk_50[0x8];
    Unk_sub_DllBag_00003EC4_Inner *m_58;
};

#endif
