#ifndef INCLUDE_UNK_MAIN_TABLE_004E4288_H
#define INCLUDE_UNK_MAIN_TABLE_004E4288_H

#include "types.h"
#include "main/Unk_main_Entry_004E436C.h"

// the object whose +0x10 points at the two records that sub_main_004E4288 searches; name a guess
struct Unk_main_Table_004E4288 {
    u8 m_0[0x10];
    Unk_main_Entry_004E436C *m_10;
};

#endif
