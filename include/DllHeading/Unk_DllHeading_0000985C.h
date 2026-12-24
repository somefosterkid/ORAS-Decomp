#ifndef INCLUDE_DLLHEADING_UNK_DLLHEADING_0000985C_H
#define INCLUDE_DLLHEADING_UNK_DLLHEADING_0000985C_H
#include "types.h"
#include "gfl/grp/RenderTargetController.h"

struct Unk_DllHeading_0000985C_Info {
    s32 m_0;
    u8 unk_4[0x14];
    s32 m_18;
    u8 unk_1C[0x28];
    s16 m_44;
};

struct Unk_DllHeading_0000985C_Param {
    u8 unk_0[0x44];
    u32 m_44;
    u32 m_48;
    Unk_DllHeading_0000985C_Info *m_4c;
};

struct Unk_DllHeading_0000985C {
    u8 unk_0[0x4];
    u8 m_4[0x8];
    Unk_DllHeading_0000985C_Param *m_c;
    gfl::grp::RenderTargetController *m_10;
    u8 unk_14[0x8];
    u8 m_1c;
    u8 unk_1D[0x3];
    s32 m_20;
    s32 m_24;
    u8 unk_28[0x4];
    s32 m_2c;
};

struct Unk_DllHeading_00013E88_Entry {
    u32 m_0;
    u32 m_4;
};

struct Unk_DllHeading_00014B80_Row {
    u32 m_0[5];
    u32 m_14[5];
};

struct Unk_DllHeading_00014B80 {
    u8 unk_0[0x2C];
    Unk_DllHeading_00014B80_Row m_2c[4];
};

#endif
