#ifndef HOIST_UNK_DLLBATTLE_000D36F8_H
#define HOIST_UNK_DLLBATTLE_000D36F8_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_000D36F8_Entry.h"

struct Unk_DllBattle_000D36F8 {
    s32 m_head;
    Unk_DllBattle_000D36F8_Entry m_entries[400];

    bool f_DllBattle_000D36F8(u16 key, u32 val);
    u16 f_DllBattle_000D37BC(u32 val);
};

#endif
