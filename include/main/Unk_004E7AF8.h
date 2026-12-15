#ifndef MAIN_UNK_004E7AF8_H
#define MAIN_UNK_004E7AF8_H

#include "types.h"

// The class, its fields and their names are guesses: only the offsets are the game's.
// A table of 8-byte records, indexed from 1.
class Unk_004E7AF8 {
    u8* m_records;
public:
    u8 sub_004E7AF8(s32 index);
    u8 sub_004E7B30(s32 index);
    u8 sub_004E7B68(s32 index);
};

#endif
