// layoutunify (g6t833): one object, seen by 4 game functions (parameter cluster of sub_DllUSSecretBase_0000E628); 32-bit layout: at least 0x30 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLUSSECRETBASE_STRUCT_0000702C_H
#define INCLUDE_UNK_DLLUSSECRETBASE_STRUCT_0000702C_H

#include "types.h"
struct SecretBaseRayWorld;

struct Unk_DllUSSecretBase_struct_0000702C {
    u8 unk_0[0x4];
    u32 m_4;  // +0x4, classgrow: game access sites
    u32 m_8;  // +0x8, classgrow: game access sites
    u8 unk_C[0x4];
    u32 m_10;  // +0x10, classgrow: game access sites
    u32 m_14;  // +0x14, classgrow: game access sites
    u8 unk_18[0xc];
    SecretBaseRayWorld *m_24;
    u8 unk_28[0x4];
    void *m_2c;  // +0x2c, classgrow: game access sites
};

#endif
