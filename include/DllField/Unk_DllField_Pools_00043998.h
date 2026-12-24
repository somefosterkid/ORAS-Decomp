#ifndef INCLUDE_DLLFIELD_UNK_DLLFIELD_POOLS_00043998_H
#define INCLUDE_DLLFIELD_UNK_DLLFIELD_POOLS_00043998_H
#include "types.h"
// Object built by DllField:0x00043998: a polymorphic class with three arrays of constructed elements.
struct Unk_DllField_Elem_000421F0 {
    Unk_DllField_Elem_000421F0();
    u8 unk_0[0xa0];
};
struct Unk_DllField_Elem_00042B9C {
    Unk_DllField_Elem_00042B9C();
    u8 unk_0[0xb8];
};
struct Unk_DllField_Color_00043998 {
    u32 r : 8;
    u32 g : 8;
    u32 b : 8;
    u32 a : 8;
};
struct Unk_DllField_Pair_00043998 {
    u32 lo : 16;
    u32 hi : 16;
};
struct Unk_DllField_Elem_00043358 {
    Unk_DllField_Elem_00043358();
    u8 m_0;
    u8 m_1;
    u8 unk_2[0x2];
    Unk_DllField_Color_00043998 m_4;
    Unk_DllField_Pair_00043998 m_8;
    u32 m_c;
};
struct Unk_DllField_Pools_00043998 {
    Unk_DllField_Pools_00043998();
    virtual ~Unk_DllField_Pools_00043998();
    u8 unk_4[0x3c];
    Unk_DllField_Elem_000421F0 m_40[0x21];
    Unk_DllField_Elem_00042B9C m_14e0[0x22];
    Unk_DllField_Elem_00043358 m_2d50[0x14];
};
#endif
