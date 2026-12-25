#ifndef INCLUDE_DLLBATTLE_UNK_DLLBATTLE_6D63C_H
#define INCLUDE_DLLBATTLE_UNK_DLLBATTLE_6D63C_H

#include "types.h"

// one 8-byte row of the 185-entry table at data_000DF324
struct Unk_DllBattle_Entry6D63C {
    u8 id;
    u32 (*fn)(u32 *);
};

extern Unk_DllBattle_Entry6D63C data_000DF324[185];

#endif
