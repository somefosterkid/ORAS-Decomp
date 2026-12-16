#ifndef HOIST_UNK_DLLBATTLE_0006FBFC_H
#define HOIST_UNK_DLLBATTLE_0006FBFC_H

#include "types.h"
#include "DllBattle/Unk_DllBattle_0006FBFC_Entry.h"

struct Unk_DllBattle_0006FBFC {
    u8 unk_0[0x11C];
    Unk_DllBattle_0006FBFC_Entry m_entries[3];
    u8 unk_146[0xC];
    u8 m_count;

    u8 f_DllBattle_0006FBFC(u16 key);
};

#endif
