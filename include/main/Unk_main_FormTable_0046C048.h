#ifndef UNK_MAIN_FORMTABLE_0046C048_H
#define UNK_MAIN_FORMTABLE_0046C048_H
#include "types.h"

// the table sub_main_0046C048 reads; the names are guesses
struct Unk_main_FormEntry_0046C048 {
    u16 m_0;
    u8 m_2;
    u8 m_3;  // flags
};

struct Unk_main_FormTable_0046C048 {
    u8 unk_0[0x30];
    Unk_main_FormEntry_0046C048 *m_30;
};

#endif
