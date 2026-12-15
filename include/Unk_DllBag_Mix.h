#ifndef UNK_DLLBAG_MIX_H
#define UNK_DLLBAG_MIX_H

#include "types.h"

struct Unk_DllBag_Part84 {
    u8 unk_0[0x84];
};

struct Unk_DllBag_Cursor {
    u8 unk_0[4];
};

struct Unk_DllBag_Mix : public Unk_DllBag_Part84, public Unk_DllBag_Cursor {
    u32 m_88;
};

#endif
