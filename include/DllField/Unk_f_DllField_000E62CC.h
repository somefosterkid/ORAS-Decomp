#ifndef HOIST_UNK_F_DLLFIELD_000E62CC_H
#define HOIST_UNK_F_DLLFIELD_000E62CC_H

#include "types.h"

struct Unk_E62CC_Src {
    u8 m_pad0[0x7C];
    s32 m_7c;
};

struct Unk_E62CC_Mid {
    u8 m_pad0[0x10C];
    Unk_E62CC_Src* m_10c;
};

struct Unk_E62CC_Arg0 {
    u8 m_pad0[0xC];
    void *m_c;
    u8 m_pad10[0x34 - 0x10];
    Unk_E62CC_Mid* m_34;
};

#endif
