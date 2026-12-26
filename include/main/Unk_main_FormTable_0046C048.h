#ifndef UNK_MAIN_FORMTABLE_0046C048_H
#define UNK_MAIN_FORMTABLE_0046C048_H
#include "types.h"

// the table sub_main_0046C048 reads; the names are guesses
struct Unk_main_FormEntry_0046C048 {
    u16 m_0;
    u8 m_2;
    u8 m_3;  // flags
};

struct Unk_main_0012F9EC;

struct Unk_main_FormTable_0046C048 {
    u8 unk_0[0x8];
    Unk_main_0012F9EC *m_8;  // +0x8, the effect system (0x0047171C)
    u8 unk_C[0x24];
    Unk_main_FormEntry_0046C048 *m_30;
    u8 unk_34[0x4];
    void *m_38;  // +0x38, owner of the scripts (0x00475000)
};

#endif
