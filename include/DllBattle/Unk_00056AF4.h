#ifndef HOIST_UNK_00056AF4_H
#define HOIST_UNK_00056AF4_H

#include "types.h"
#include "DllBattle/Unk_00056AF4_Entry.h"

struct Unk_00056AF4 {
    u8 unk_0[0x110];
    Unk_00056AF4_Entry m_entries[1];
    u16 f_DllBattle_00056AF4(s32 i);
};

#endif
