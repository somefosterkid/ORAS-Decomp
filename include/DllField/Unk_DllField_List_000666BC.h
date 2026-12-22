#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_LIST_000666BC_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_LIST_000666BC_H
#include "types.h"
// the 0x15c-byte entries DllField:0x000666BC searches (names are guesses)
struct Unk_DllField_Entry_000666BC {
    s32 m_used;
    s32 m_state;
    s32 m_prio;
    s32 m_group;
    u8 pad_10[4];
    s32 m_id;
    u8 pad_18[0x15c - 0x18];
};
struct Unk_DllField_List_000666BC {
    u8 pad_00[0x34];
    s32 m_groups[0x29];
    Unk_DllField_Entry_000666BC *m_entries;
    u32 m_count;
};
#endif
