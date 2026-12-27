#ifndef HOIST_UNK_DLLBATTLE_0005BA4C_0002A9B0_H
#define HOIST_UNK_DLLBATTLE_0005BA4C_0002A9B0_H

#include "types.h"

struct Unk_DllBattle_0005BA4C_0002A9B0 {
    union {
        u32 m_words[2];
        u8 m_bytes[8];  // the same eight bytes: DllSangoZukan:0x00023B84 fills them one by one
    };
    void f_DllSangoZukan_0002A9B0(u32 value);
};

#endif
