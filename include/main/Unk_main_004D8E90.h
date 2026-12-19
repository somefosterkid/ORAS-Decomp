#ifndef MAIN_UNK_MAIN_004D8E90_H
#define MAIN_UNK_MAIN_004D8E90_H

#include "types.h"

// A table set read by the adjacent getters sub_main_004D8E90 / 004D8F1C / 004D8F5C (address name: no RTTI).
// Each table is a pointer + u16 count; the getters bounds-check the index and return/copy one record.
struct Unk_main_004D8E90 {
    u8 unk_00[0x2];
    u16 m_02;                       // +0x02 entries of m_0C
    u8 unk_04[0x2];
    u16 m_06;                       // +0x06 entries of m_14
    u16 m_08;                       // +0x08 entries of m_18
    u8 unk_0A[0x2];
    u8* m_0C;                       // +0x0C 0x14-byte records
    u8 unk_10[0x4];
    u8* m_14;                       // +0x14 0x18-byte records
    f32* m_18;                      // +0x18 6-float records
    f32* m_1C;                      // +0x1C 6-float records (alternate set)
    u8 unk_20[0x8];
    u16 m_28;                       // +0x28 entries of m_1C
};

#endif
