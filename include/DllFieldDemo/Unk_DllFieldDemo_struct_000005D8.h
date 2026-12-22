// shared layout: one object of 5 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELDDEMO_STRUCT_000005D8_H
#define INCLUDE_UNK_DLLFIELDDEMO_STRUCT_000005D8_H

#include "types.h"

struct Unk_DllFieldDemo_struct_000005D8_0;
struct Unk_DllFieldDemo_struct_000005D8_14;

struct Unk_DllFieldDemo_struct_000005D8 {
    Unk_DllFieldDemo_struct_000005D8_0 *m_0;
    u8 pad_4[0x4];
    void *m_8;
    u8 pad_C[0x4];
    u32 m_10;
    Unk_DllFieldDemo_struct_000005D8_14 *m_14;
    u8 m_18;  // +0x18, landlint_m2c owner fold
    u8 pad_19[0x3];
    void *m_1c;
};

#endif
