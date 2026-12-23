#ifndef INCLUDE_UNK_SUB_DLLBAG_00010718_ARG0_H
#define INCLUDE_UNK_SUB_DLLBAG_00010718_ARG0_H

#include "types.h"

// module DllBag; the object of DllBag:00010718 (offsets only: g6t483)
struct Unk_sub_DllBag_00010718_Target {
    u8 unk_0[0x8];
    s32 m_8;
};

struct Unk_sub_DllBag_00010718_Inner {
    Unk_sub_DllBag_00010718_Target *m_0;
    u8 unk_4[0x48];
    u16 m_4C;
};

class Unk_sub_DllBag_00010718_Arg0 {
public:
    u8 unk_0[0x58];
    Unk_sub_DllBag_00010718_Inner *m_58;
};

// DllBag:000153A4: 6 entries of 0x28 bytes
struct Unk_DllBag_Entry153A4 {
    s32 m_0;
    u8 unk_4[4];
    s32 m_8;  // the pane whose position is the icon's
    u8 unk_C[0x1c];
};

extern Unk_DllBag_Entry153A4 data_DllBag_000153A4[6];

#endif
