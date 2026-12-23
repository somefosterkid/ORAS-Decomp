#ifndef INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_00025F04_H
#define INCLUDE_UNK_DLLSANGOZUKAN_STRUCT_00025F04_H
#include "types.h"

struct Unk_DllSangoZukan_struct_00025F04_Sub {
    u32 m_0;
};

struct Unk_DllSangoZukan_struct_00025F04_Data {
    u8 unk_0[0x13648];
    Unk_DllSangoZukan_struct_00025F04_Sub m_13648;
};

struct Unk_DllSangoZukan_struct_00025F04_Holder {
    Unk_DllSangoZukan_struct_00025F04_Data *m_0;
};

struct Unk_DllSangoZukan_struct_00025F04_Entry {
    s16 m_0;
    s16 m_2;
};

struct Unk_DllSangoZukan_struct_00025F04_Option {
    s32 m_0;
    s32 m_4;
    s32 m_8;
    s32 m_c;
    s32 m_10;
    s32 m_14;
    s32 m_18;
    s32 m_1c;

    void Init() {
        m_0 = 0;
        m_4 = 0x32;
        m_8 = 0x12;
        m_c = 0x12;
        m_10 = 10;
        m_14 = 0xe;
        m_18 = 2;
        m_1c = 2;
    }
    bool IsInitial() const {
        return m_4 == 0x32 && m_8 == 0x12 && m_c == 0x12 && m_10 == 10 && m_14 == 0xe && m_18 == 2 && m_1c == 2;
    }
};

struct Unk_DllSangoZukan_struct_00025F04_Work {
    u8 unk_0[0x10];
    Unk_DllSangoZukan_struct_00025F04_Holder *m_10;
    u8 unk_14[0x58 - 0x14];
    s32 m_58;
    s32 m_5c;
    s32 m_60;
    u8 m_64;
    u8 unk_65;
    s16 m_66;
    Unk_DllSangoZukan_struct_00025F04_Entry m_68[730];
    s16 m_bd0;
    u8 m_bd2;
    u8 m_bd3;
    Unk_DllSangoZukan_struct_00025F04_Option m_bd4;
    u8 m_bf4;
};

struct Unk_DllSangoZukan_struct_00025F04 {
    u8 unk_0[0x60];
    s32 m_60;
    s32 m_64;
    u8 m_68;
    u8 unk_69[0xc0 - 0x69];
    void *m_c0;
    u8 unk_c4[0xcc - 0xc4];
    Unk_DllSangoZukan_struct_00025F04_Work *m_cc;
    s32 m_d0;
    s32 m_d4;
};
#endif
