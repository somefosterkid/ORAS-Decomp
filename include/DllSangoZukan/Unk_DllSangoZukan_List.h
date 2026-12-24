#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_LIST_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_LIST_H
#include "types.h"
struct Unk_DllSangoZukan_ListEntry {
    u16 unk_0;
    u16 m_flags;
};
struct Unk_DllSangoZukan_List {
    u8 pad_0[0x1a];
    s16 m_count;
    Unk_DllSangoZukan_ListEntry m_entries[0x2da];
    s16 m_cursor;
};
#endif
