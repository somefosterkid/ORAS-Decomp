#ifndef INCLUDE_MAIN_UNK_MAIN_0045EEEC_H
#define INCLUDE_MAIN_UNK_MAIN_0045EEEC_H

#include "types.h"

// g6t4412: the object sub_main_0045EEEC reads one flag byte at +0xA. Meanings unknown.
struct Unk_main_0045EEEC_Entry {
    s16 m_0;
    s8 m_2;
    s8 m_3;
};

// the data block of savedata::TrainingSaveData
struct Unk_main_0045EEEC {
    u8 unk_0[0xA];
    u8 m_A;
    u8 unk_B;
    f32 m_C[0x30];
    f32 m_CC[0x30];
    Unk_main_0045EEEC_Entry m_18C[0x30];
    Unk_main_0045EEEC_Entry m_24C[0x30];
    u8 m_30C[0xC];
    s32 m_318;
};
#endif
