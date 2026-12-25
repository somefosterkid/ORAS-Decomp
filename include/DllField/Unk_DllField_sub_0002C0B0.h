#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_SUB_0002C0B0_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_SUB_0002C0B0_H
#include "types.h"
#include "Vec3.h"

// one entry (0x3c bytes) of the table in field::MapBlock; names are guesses
struct Unk_DllField_sub_0002C0B0 {
    Unk_DllField_sub_0002C0B0();  // DllField:0x0002C0B0
    u8 m_0;  // flags
    s8 m_1;
    s8 m_2;
    s16 m_4[5];
    u32 m_10;
    Vec3 m_14;
    Vec3 m_20;
    Vec3 m_2c;
    f32 m_38;
};
#endif
