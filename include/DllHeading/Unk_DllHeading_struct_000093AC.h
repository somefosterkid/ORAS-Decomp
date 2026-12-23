#ifndef INCLUDE_DLLHEADING_UNK_DLLHEADING_STRUCT_000093AC_H
#define INCLUDE_DLLHEADING_UNK_DLLHEADING_STRUCT_000093AC_H
#include "types.h"
struct Unk_DllHeading_struct_000093AC_Info {
    s32 m_0;
    u8 unk_4[0xc - 4];
    s32 m_c;
    s32 m_10;
    s32 m_14;
};
struct Unk_DllHeading_struct_000093AC_Data {
    u8 unk_0[0x44];
    s32 m_44;
    s32 m_48;
    Unk_DllHeading_struct_000093AC_Info *m_4c;
};
struct Unk_DllHeading_struct_000093AC_Sub {
    u32 m_0;
    u32 m_4;
};
struct Unk_DllHeading_struct_000093AC {
    u32 m_0;
    Unk_DllHeading_struct_000093AC_Sub m_4;
    Unk_DllHeading_struct_000093AC_Data *m_c;
    s32 m_10;
    u8 unk_14[0x1c - 0x14];
    u8 m_1c;
    u8 unk_1d[3];
    s32 m_20;
    s32 m_24;
    u8 m_28;
};
#endif
