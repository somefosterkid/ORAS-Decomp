// the records sub_main_004658A8 and sub_main_004658C8 index (stride 0x1f0, two slots of 0xf0 each)
#ifndef INCLUDE_UNK_SUB_MAIN_004658C8_H
#define INCLUDE_UNK_SUB_MAIN_004658C8_H

#include "types.h"

struct Unk_sub_main_004658C8_Slot {
    u8 m_0;                  // set when the slot is filled
    u32 m_4;
    u8 m_8[0xe8];            // copied into by sub_main_004D2B98
};

struct Unk_sub_main_004658C8_Record {
    u8 unk_0[8];
    Unk_sub_main_004658C8_Slot m_8[2];
    u8 unk_1e8[8];
};

#endif
