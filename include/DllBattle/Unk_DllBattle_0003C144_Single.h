#ifndef HOIST_UNK_DLLBATTLE_0003C144_SINGLE_H
#define HOIST_UNK_DLLBATTLE_0003C144_SINGLE_H

#include "types.h"

struct Unk_DllBattle_0003C144_Single {
    u8 unk_0[0x64];
    u32 m_64;

    void Set64(u32 value) {
        if (m_64 != value) {
            m_64 = value;
        }
    }
};

#endif
