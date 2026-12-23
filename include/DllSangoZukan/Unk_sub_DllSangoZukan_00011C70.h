#ifndef INCLUDE_DLLSANGOZUKAN_UNK_SUB_DLLSANGOZUKAN_00011C70_H
#define INCLUDE_DLLSANGOZUKAN_UNK_SUB_DLLSANGOZUKAN_00011C70_H
#include "types.h"

struct Unk_sub_DllSangoZukan_00011C70_Handle;

struct Unk_sub_DllSangoZukan_00011C70_View {
    u8 unk_0[0x34];
    u8 m_34;
    u8 m_35;
    u8 unk_36[0xa];
    f32 m_40;
    u8 m_44;
    u8 m_45;
    u8 unk_46[0x6];
    f32 m_4C;
};

struct Unk_sub_DllSangoZukan_00011C70_Box;

struct Unk_sub_DllSangoZukan_00011C70_Save {
    u8 unk_0[0x13648];
    u8 m_13648[4];
};

struct Unk_sub_DllSangoZukan_00011C70_SaveHolder {
    Unk_sub_DllSangoZukan_00011C70_Save *m_0;
};

struct Unk_sub_DllSangoZukan_00011C70_Owner {
    u8 unk_0[0x10];
    Unk_sub_DllSangoZukan_00011C70_SaveHolder *m_10;
    u8 unk_14[0x30];
    Unk_sub_DllSangoZukan_00011C70_View *m_44;
    u8 unk_48[0xbb0];
    s32 m_BF8;
};

struct Unk_sub_DllSangoZukan_00011C70_Entry {
    u16 m_0;
    u8 m_2;
    u8 unk_3[0x11];
};

struct Unk_sub_DllSangoZukan_00011C70_Self {
    u8 unk_0[0x18];
    Unk_sub_DllSangoZukan_00011C70_Owner *m_18;
    u8 unk_1C[0x124];
    Unk_sub_DllSangoZukan_00011C70_Entry m_140[59];
    u8 unk_5DC[0x10];
    s16 m_5EC;
};

struct Unk_sub_DllSangoZukan_00011C70_Key {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    s8 m_4;
    u8 m_5;
    s32 m_8;
};

struct Unk_sub_DllSangoZukan_00011C70_Rec {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    s32 m_4;
};

struct Unk_sub_DllSangoZukan_00011C70_Table {
    u8 m_0[0xc];
    Unk_sub_DllSangoZukan_00011C70_Rec m_C[2];
};

#endif
