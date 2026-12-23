// shared layout: one object of 1 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLFIELD_STRUCT_00042A1C_H
#define INCLUDE_UNK_DLLFIELD_STRUCT_00042A1C_H

#include "types.h"
struct Unk_DllField_struct_00042A1C_2EA0;

struct Unk_DllField_struct_00042A1C {
    u8 pad_0[0x24];
    u8 m_24;
    u8 pad_25[0x3];
    u8 pad_28[0x8];
    void *m_30[2];  // +0x30, sharedobj
    u8 pad_38[0x2e68];
    Unk_DllField_struct_00042A1C_2EA0 *m_2ea0;  // +0x2ea0, sharedobj
};

#endif
