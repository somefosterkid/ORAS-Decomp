#ifndef HOIST_UNK_DLLBATTLE_0004E56C_H
#define HOIST_UNK_DLLBATTLE_0004E56C_H

#include "types.h"

struct Unk_DllBattle_0004E56C_Entry;

struct Unk_DllBattle_0004E56C {
    u8 unk_0[0x17C];
    s32 m_count;
    Unk_DllBattle_0004E56C_Entry* m_entries;

    void f_DllBattle_00001530(s32 i, s32 v, u32 a2);
    void f_DllBattle_0004E56C(u32 idx, u32 a2);
};

#endif
