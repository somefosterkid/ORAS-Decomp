#ifndef G6_UNK_DLLBAG_FLOW_00004B18_A0_H
#define G6_UNK_DLLBAG_FLOW_00004B18_A0_H

#include "types.h"

// g6t272 typeclus.py: the argument class of 3 functions linked by argument flow (typelink.py); fields at the
// offsets and widths their drafts read: 780C/0 6FC0/0 4B18/0
struct Unk_DllBag_CursorMain;

// The part of the process at +8: the cursor code addresses it on its own (DllBag:0x0000780C, DllBag:0x00004B18)
struct Unk_DllBag_CursorItems {
    Unk_DllBag_CursorMain *m_0;
    u8 m_pad4[0x30];
    u32 m_34;  // item of the selected pocket
};

struct Unk_DllBag_flow_00004B18_A0 {
    u8 m_pad0[0x8];
    Unk_DllBag_CursorItems m_8;
    u8 m_pad2[0x18];
    void *m_58;  // fieldinfer: was s32, 3 fn (asm)
    u32 m_5c;  // address passed on (DllBag:0x0000780C)
};

#endif
