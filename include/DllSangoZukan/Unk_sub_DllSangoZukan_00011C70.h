#ifndef INCLUDE_DLLSANGOZUKAN_UNK_SUB_DLLSANGOZUKAN_00011C70_H
#define INCLUDE_DLLSANGOZUKAN_UNK_SUB_DLLSANGOZUKAN_00011C70_H
#include "types.h"
#include "DllSangoZukan/Unk_000153D4.h"
#include "DllSangoZukan/Unk_DllSangoZukan_vtable_00030DAC.h"

struct Unk_DllSangoZukan_Motion;

struct Unk_sub_DllSangoZukan_00011C70_SaveHolder {
    Unk_DllSangoZukan_GameData *m_0;
};

struct Unk_sub_DllSangoZukan_00011C70_Owner {
    u8 unk_0[0x10];
    Unk_sub_DllSangoZukan_00011C70_SaveHolder *m_10;
    u8 unk_14[0x30];
    Unk_DllSangoZukan_vtable_00030DAC *m_44;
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
