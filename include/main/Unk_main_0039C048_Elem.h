#ifndef G6_UNK_MAIN_0039C048_ELEM_H
#define G6_UNK_MAIN_0039C048_ELEM_H

#include "types.h"

// the element of the lists at +0x8C of Unk_main_vtable_005DE120 (sub_main_0039C048 / sub_main_0039C158)
struct Unk_main_0039C048_Tail {
    u8 m_0[8];
    f32 m_8;
    f32 m_c;
    f32 m_10;
    f32 m_14;
    f32 m_18;
    f32 (*m_1c)(s32, f32, f32, f32);
};
struct Unk_main_0039C048_Elem {
    u8 m_0[0x148];
    s8 m_148;
    u8 m_149[3];
    f32 m_14c;
    s32 m_150;
    u8 m_154[8];
    Unk_main_0039C048_Tail m_15c;
    s32 m_17c;
};

#endif
