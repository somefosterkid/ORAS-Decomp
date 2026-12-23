#ifndef INCLUDE_UNK_SUB_MAIN_0046A470_TABLE_H
#define INCLUDE_UNK_SUB_MAIN_0046A470_TABLE_H
#include "types.h"
// u16 table: data pointer and size in bytes; only the offsets are the game's.
struct Unk_sub_main_0046A470_Table {
    u8 pad_0[0x18];
    u16 *m_data;
    u32 m_size;
};
#endif
