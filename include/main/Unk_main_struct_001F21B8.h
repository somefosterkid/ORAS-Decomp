// layoutunify (g6t833): one object, seen by 3 game functions (parameter cluster of sub_main_001F3908); 32-bit layout: at least 0x902C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_001F21B8_H
#define INCLUDE_UNK_MAIN_STRUCT_001F21B8_H

#include "types.h"

struct Unk_main_struct_001F21B8 {
    void* m_0;
    u32 m_4;
    u32 m_8;
    u32 m_c;
    u8 m_10;
    u8 m_11;
    u8 m_12;
    u8 m_13;
    u8 m_14;
    u8 unk_15[0x8ff7];
    u32 m_900c;  // +0x900c, classgrow: game access sites
    u32 m_9010;  // +0x9010, classgrow: game access sites
    u32 m_9014;  // +0x9014, classgrow: game access sites
    u32 m_9018;  // +0x9018, classgrow: game access sites
    u32 m_901c;  // +0x901c, classgrow: game access sites
    u32 m_9020;  // +0x9020, classgrow: game access sites
    u8 m_9024;  // +0x9024, classgrow: game access sites
    u8 m_9025;  // +0x9025, classgrow: game access sites
    u16 m_9026;  // +0x9026, classgrow: game access sites
    u8 m_9028;  // +0x9028, classgrow: game access sites
    u8 unk_9029[0x3];
};

#endif
