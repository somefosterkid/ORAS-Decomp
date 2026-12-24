#ifndef INCLUDE_MAIN_UNK_MAIN_STRUCT_004910F8_H
#define INCLUDE_MAIN_UNK_MAIN_STRUCT_004910F8_H

#include "types.h"

// Object of sub_main_004910F8 (32-bit layout); only the fields that function reads or writes are named.
struct Unk_main_struct_004910F8 {
    u8 unk_00[0x2C];   // includes the vtable pointer at +0x0
    f32 m_2c;
    s32 m_30;          // state
    u8 unk_34[0x20];
    s32 m_54[4];
    s32 m_64;
    u8 unk_68[0x20];
    u8 *m_88;
    u8 unk_8C[0xD];
    u8 m_99;
    u8 unk_9A[0x36];
    f32 m_d0;
    f32 m_d4;
    u8 unk_D8[0x20];
    u8 m_f8;
    u8 m_f9;
    u8 unk_FA[0x12];
    f32 *m_10c;
};

#endif
