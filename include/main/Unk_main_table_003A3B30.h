#ifndef UNK_MAIN_TABLE_003A3B30_H
#define UNK_MAIN_TABLE_003A3B30_H
#include "types.h"

// A 0x2400-byte table: cleared as a whole, then one s32 flag per id 0..0x2FF at +0x1800.
struct Unk_main_table_003A3B30 {
    u8 unk_0[0x1800];
    s32 m_flags[0x300];
};

#endif
