// layoutunify (g6t833): one object, seen by 2 game functions (parameter cluster of sub_main_0013B3F0); 32-bit layout: at least 0x21C bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_0013B394_H
#define INCLUDE_UNK_MAIN_STRUCT_0013B394_H

#include "types.h"

struct Unk_main_struct_0013B394 {
    u8 unk_0[0x204];
    void *m_204;  // +0x204, classgrow: game access sites
    u8 unk_208[0x8];
    u8 m_210;  // +0x210, classgrow: game access sites
    u8 unk_211[0x3];
    s32 m_214;
    u8 m_218;
    u8 unk_219[0x3];
};

#endif
