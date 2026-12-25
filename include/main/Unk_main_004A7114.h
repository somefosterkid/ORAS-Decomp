#ifndef INCLUDE_MAIN_UNK_MAIN_004A7114_H
#define INCLUDE_MAIN_UNK_MAIN_004A7114_H

#include "types.h"
#include "main/Unk_sub_main_004EA098_Arg0.h"

class Unk_003B62C8;

// The object 0x004A7114 compares a party member against. Names are ours.
struct Unk_main_Data_004A7114 {
    u8 m_0000[0x3418];
    Unk_sub_main_004EA098_Arg0 m_3418;
};

struct Unk_main_Checker_004A7114 {
    Unk_main_Data_004A7114 *m_00;
    u8 m_04[0x10];
    Unk_003B62C8 *m_14;
};

#endif
