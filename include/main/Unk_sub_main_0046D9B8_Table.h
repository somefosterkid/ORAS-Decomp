#ifndef INCLUDE_UNK_SUB_MAIN_0046D9B8_TABLE_H
#define INCLUDE_UNK_SUB_MAIN_0046D9B8_TABLE_H

#include "types.h"

// the object sub_main_0046D9B8 gets as its third argument: a u16 table and its size in bytes
struct Unk_sub_main_0046D9B8_Table {
    u8 unk_0[0x18];
    const u16 *m_data;  // +0x18
    u32 m_size;         // +0x1c, in bytes
};

#endif
