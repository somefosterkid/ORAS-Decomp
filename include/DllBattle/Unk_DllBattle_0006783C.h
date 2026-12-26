#ifndef HOIST_UNK_DLLBATTLE_0006783C_H
#define HOIST_UNK_DLLBATTLE_0006783C_H

#include "types.h"

struct Unk_DllBattle_0006783C_Sub;

class Unk_DllBattle_0006783C {
public:
    union {
        u8 unk_0[0x210];
        struct {
            u8 unk_f0[0xf6];
            u16 m_f6;
            u16 m_f8;
            u16 m_fa;
            u16 m_fc;
            u16 m_fe;
        };
    };
    Unk_DllBattle_0006783C_Sub* m_sub; // +0x210
    u32 f_DllBattle_0006783C(u32 id);
};

#endif
