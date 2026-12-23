#ifndef INCLUDE_DLLHEADING_UNK_DLLHEADING_SUB_00003750_H
#define INCLUDE_DLLHEADING_UNK_DLLHEADING_SUB_00003750_H
#include "types.h"
struct Unk_DllHeading_00003750_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
// 0x4c bytes, filled from data_005A45B0
struct Unk_DllHeading_00003750_Params {
    u8 m_0[0x3c];
    u16 m_3c;
    u16 m_3e;
    u8 m_40;
    u8 m_41[6];
    u8 m_47;
    u8 m_48;
    u8 m_49[3];
};
struct Unk_DllHeading_00003750 {
    void *m_0;
    void *m_4;
    void *m_8;
    void *m_c;
    void *m_10;
    void *m_14;
    void *m_18;
    void *m_1c;
    Unk_DllHeading_00003750_Vec3 m_20[3];
    void *m_44;
    void *m_48;
    f32 m_4c;
    u8 m_50;
};
#endif
