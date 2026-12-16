#ifndef HOIST_UNK_MATCH05600_H
#define HOIST_UNK_MATCH05600_H

#include "types.h"

class Unk_Match05600 {
    u8 unk_0[0x38];
    u32 m_38;
    u8 unk_3c[0x38];
    u32 m_74;
public:
    void f_DllBattleMatch_00005600(const u32* other);
};

#endif
