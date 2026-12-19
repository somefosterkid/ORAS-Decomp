#ifndef G6_UNK_DLLBAG_THIS_00013FC8_H
#define G6_UNK_DLLBAG_THIS_00013FC8_H

#include "types.h"

// Fields at the offsets and widths sub_DllBag_00013FC8 accesses (game asm).
struct Unk_DllBag_13FC8_Sub {
    s32 m_0;
    u8 m_pad0[0x4c];
    u16 m_50;
    u8 m_pad1[0xe];
    s32 m_60;
};

struct Unk_DllBag_13FC8_Rec {
    s32 m_0;
    s32 m_4;
    u8 m_pad0[4];
    Unk_DllBag_13FC8_Sub m_c;
};

struct Unk_DllBag_13FC8_Child {
    u8 m_pad0[0x50];
    Unk_DllBag_13FC8_Rec *m_50;
};

struct Unk_DllBag_13FC8_This {
    u8 m_pad0[0x24];
    Unk_DllBag_13FC8_Child *m_24;
};

#endif
