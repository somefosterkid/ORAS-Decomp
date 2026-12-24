#ifndef INCLUDE_UNK_SUB_MAIN_004CA69C_H
#define INCLUDE_UNK_SUB_MAIN_004CA69C_H
#include "types.h"
// render state words read by sub_main_004CA69C
struct Unk_sub_main_004CA69C_Arg0 {
    u8 pad_0[0xEC];
    u32 m_EC;
    u32 m_F0;
    u32 m_F4;
};
// six command words; the second and last are copied from a table through float registers
struct Unk_AccessCommand4CA69C {
    u32 m_00;
    f32 m_04;
    u32 m_08;
    u32 m_0C;
    u32 m_10;
    f32 m_14;
};
#endif
