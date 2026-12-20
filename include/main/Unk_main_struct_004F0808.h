// layoutunify (g6t833): one object, seen by 5 game functions (parameter cluster of sub_main_004F0808); 32-bit layout: at least 0x28 bytes (highest member any user touches)
#ifndef INCLUDE_UNK_MAIN_STRUCT_004F0808_H
#define INCLUDE_UNK_MAIN_STRUCT_004F0808_H

#include "types.h"

struct Unk_main_struct_004F0808 {
    u8 unk_0[0x8];
    void *m_8;  // +0x8, classgrow: game access sites
    u8 unk_C[0xc];
    s32 *m_18;
    u8 unk_1C[0xB];
    u8 m_27;
};

#endif
