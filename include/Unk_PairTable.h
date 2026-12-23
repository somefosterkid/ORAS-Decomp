#ifndef INCLUDE_UNK_PAIRTABLE_H
#define INCLUDE_UNK_PAIRTABLE_H

#include "types.h"

// code.bin:00585322, nine rows of a key and the four values it has
struct Unk_PairTableRow {
    u16 key;
    u16 values[4];
};

extern Unk_PairTableRow data_00585322[9];
extern "C" void sub_00126174(s32 a, s32 b, s32 c);   // return-only (removed by the linker)

#endif
