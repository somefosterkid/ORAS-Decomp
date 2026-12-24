// shared layout: one object of 14 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_STRUCT_0000093C_H
#define INCLUDE_UNK_DLLUSSECRETBASE_STRUCT_0000093C_H

#include "types.h"
#include "DllUSSecretBase/Unk_DllUSSecretBase_struct_0000093C_1C.h"

struct Unk_DllUSSecretBase_struct_0000093C_4;

struct Unk_DllUSSecretBase_struct_0000093C {
    u8 pad_0[0x4];
    Unk_DllUSSecretBase_struct_0000093C_4 *m_4;
    u16 m_8;
    u16 m_a;
    f32 m_c;
    u8 m_10;
    u8 pad_11[0xb];
    Unk_DllUSSecretBase_struct_0000093C_1C m_1c[24];  // +0x1c, landlint_m2c owner fold, count: room up to the next known field
    u8 pad_13C[0x4];
    u16 m_140;
    u8 pad_142[0x2];
};

#endif
