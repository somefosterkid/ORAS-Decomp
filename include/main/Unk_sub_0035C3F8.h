// The object of code.bin 0x0035C3F8: a list with a current position. Partial layout; names by address.
#ifndef INCLUDE_MAIN_UNK_SUB_0035C3F8_H
#define INCLUDE_MAIN_UNK_SUB_0035C3F8_H

#include "types.h"
#include "main/sub_main_0035A444.h"

struct Unk_sub_0035C3F8_Row {
    s32 m_0;
    u8 m_4[0x18];
};

struct Unk_sub_0035C3F8 {
    u32 m_0;
    u32 m_4;
    Unk_sub_0035C3F8_Row *m_8;
    u8 m_c[0xc];
    s32 m_18;
    u8 m_1c[0x34];
    void *m_50;
};

#endif
