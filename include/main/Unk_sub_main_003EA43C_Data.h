#ifndef INCLUDE_UNK_SUB_MAIN_003EA43C_DATA_H
#define INCLUDE_UNK_SUB_MAIN_003EA43C_DATA_H
#include "types.h"
#include "main/Unk_sub_main_003D612C_Arg0_0.h"
#include "Unk_main_r9U7_g6t1366.h"
struct Unk_sub_main_003EA43C_Entry {
    u8 pad_0[6];
    u16 m_6;
    u8 pad_8[8];
    Unk_Record2C m_10;
};
// the object behind Unk_sub_main_003D612C_Arg1::m_1c, as far as 0x003EA43C reads it
struct Unk_sub_main_003EA43C_Data : public Unk_sub_main_003D612C_Arg0_0 {
    u8 pad_31[0xef];
    Unk_sub_main_003EA43C_Entry m_120;
};
#endif
