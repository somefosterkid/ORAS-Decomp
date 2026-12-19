#ifndef HOIST_UNK_DLLBATTLE_000750D8_H
#define HOIST_UNK_DLLBATTLE_000750D8_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_000750D8_Entry.h"

struct Unk_DllBattle_000750D8 {
    u32 m_0;  // fieldinfer: +0x0, 3 fn (draft)
    u32 m_4;  // fieldinfer: +0x4, 2 fn (draft)
    u32 m_8;  // fieldinfer: +0x8, 1 fn (asm)
    u8 unk_C[0x4];
    void *m_10;  // fieldinfer: +0x10, 6 fn (asm)
    u8 unk_14[0x4];
    u32 m_18;  // fieldinfer: +0x18, 1 fn (asm)
    Unk_DllBattle_000750D8_Entry m_entries[4];

    void f_DllBattle_000750D8();
};

#endif
