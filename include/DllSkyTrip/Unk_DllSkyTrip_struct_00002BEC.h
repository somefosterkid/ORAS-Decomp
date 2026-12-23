// layoutunify (g6t833): one object, seen by 21 game functions (parameter cluster of sub_DllSkyTrip_000042B4); 32-bit layout: at least 0x16C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_DLLSKYTRIP_STRUCT_00002BEC_H
#define INCLUDE_UNK_DLLSKYTRIP_STRUCT_00002BEC_H

#include "types.h"

struct Unk_DllSkyTrip_struct_00002BEC {
    u8 m_0;  // +0x0, classgrow: game access sites
    u8 m_1;
    u8 m_2;  // +0x2, classgrow: game access sites
    u8 m_3;  // +0x3, classgrow: game access sites
    u8 m_4;  // +0x4, classgrow: game access sites
    u8 m_5;  // +0x5, classgrow: game access sites
    u8 m_6;  // +0x6, classgrow: game access sites
    u8 unk_7[0x25];
    u8 *m_2c;  // +0x2c, landlint_m2c owner fold
    u8 unk_30[0x48];
    u8 m_78;  // +0x78, classgrow: game access sites
    u8 unk_79[0xb];
    u8 m_84;  // +0x84, classgrow: game access sites
    u8 m_85;  // +0x85, classgrow: game access sites
    u8 unk_86[0xe6];
};

#endif
