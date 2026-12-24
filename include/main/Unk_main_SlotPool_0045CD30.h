#ifndef INCLUDE_MAIN_UNK_MAIN_SLOTPOOL_0045CD30_H
#define INCLUDE_MAIN_UNK_MAIN_SLOTPOOL_0045CD30_H
#include "types.h"
// A pool of 30 entries shared by 0xAC ids: per id a free and a used count; an entry with id 0xFF is unused.
struct Unk_main_PoolCount_0045CD30 {
    u16 m_free;
    u16 m_used;
};
struct Unk_main_PoolData_0045CD30 {
    u32 m_0;
    u32 m_4;
};
struct Unk_main_PoolEntry_0045CD30 {
    u32 m_id;
    Unk_main_PoolData_0045CD30 m_data;
};
struct Unk_main_SlotPool_0045CD30 {
    u8 unk_0[4];
    Unk_main_PoolCount_0045CD30 m_count[0xAC];
    u8 unk_2b4[8];
    Unk_main_PoolEntry_0045CD30 m_entry[30];
};
#endif
