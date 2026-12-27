#ifndef UNK_RECORD_004E78B4_H
#define UNK_RECORD_004E78B4_H

#include "types.h"

// The 6 bytes sub_004E78B4 (0x004E76B0) reads from its source at +0x56: a word and a halfword. Names guessed.
struct Unk_Record_004E78B4 {
    u8 m_b[4];  // +0x0: three of its bytes are read one by one
    u16 m_4;  // +0x4
};

extern "C" Unk_Record_004E78B4 sub_main_004E78B4(const void *src);

#endif
