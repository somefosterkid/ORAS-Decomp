#ifndef INCLUDE_MAIN_UNK_SUB_MAIN_00460D14_H
#define INCLUDE_MAIN_UNK_SUB_MAIN_00460D14_H

#include "types.h"

struct Unk_main_00460D14_Record {
    u8 m_0[0x2A];
    u8 m_2A;
    u8 m_2B;
    u8 m_2C;
    u8 m_2D[0x4B];
};

struct Unk_main_00460D14 {
    u8 m_0[0x5208];
    Unk_main_00460D14_Record m_5208[30];
    Unk_main_00460D14_Record m_6018;
    Unk_main_00460D14_Record m_6090;
    Unk_main_00460D14_Record m_6108;
    Unk_main_00460D14_Record m_6180;
    Unk_main_00460D14_Record m_61F8;
};

extern Unk_main_00460D14_Record data_00630E68;

#endif
