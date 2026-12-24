#ifndef MAIN_UNK_005300E8_H
#define MAIN_UNK_005300E8_H
#include "types.h"
struct U32Pair_005300E8 {
    u32 lo;
    u32 hi;
};
struct Floats8_005300E8 {
    f32 v[8];
};
struct Sub34_005300E8 {
    virtual void vf0();
    virtual void vf1();
    virtual u8 vf2();
    u8 pad_4[0x24];
    u32 m_28;
    u8 m_2c;
    u8 pad_2d[7];
};
struct Entry_005300E8 {
    u8 pad_0[4];
    u32 m_4;
    u8 m_8;
    u8 pad_9[3];
    u32 m_c;
    u32 m_10;
    u32 m_14;
    u8 pad_18[4];
    u8 m_1c;
    u8 pad_1d[3];
    u32 m_20;
    u8 pad_24[4];
    U32Pair_005300E8 m_28;
    u16 m_30;
    u16 m_32;
    Sub34_005300E8 m_34;
    u32 m_68;
    u32 m_6c;
    u8 m_70;
    u8 pad_71[3];
    u32 m_74[10];
    u8 m_9c;
    u8 m_9d;
    u8 m_9e;
    u8 m_9f;
    u8 m_a0;
    u8 pad_a1[3];
    u32 m_a4;
    u8 m_a8;
    u8 pad_a9[7];
    u32 m_b0;
    Floats8_005300E8 m_b4;
    u8 pad_d4[4];
};
#endif
