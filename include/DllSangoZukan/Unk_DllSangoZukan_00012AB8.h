#ifndef INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_00012AB8_H
#define INCLUDE_DLLSANGOZUKAN_UNK_DLLSANGOZUKAN_00012AB8_H
#include "types.h"

struct Unk_DllSangoZukan_00012AB8_Entry {
    u16 m_0;
    u16 m_2_0 : 6;
    u16 m_2_6 : 2;
    u16 m_2_8 : 1;
    u16 m_2_9 : 7;
};

struct Unk_DllSangoZukan_00012AB8_Cursor {
    u8 unk_0[0x84];
    s16 m_84;
};

struct Unk_DllSangoZukan_00012AB8_List {
    s32 m_0;
    u8 unk_4[0x18];
    Unk_DllSangoZukan_00012AB8_Entry m_1c[0x2b9];
    Unk_DllSangoZukan_00012AB8_Cursor m_b00;

    const Unk_DllSangoZukan_00012AB8_Entry &Current() const { return m_1c[m_b00.m_84]; }
};

struct Unk_DllSangoZukan_00012AB8_Save {
    u8 unk_0[0x13648];
    u8 m_13648;
};

struct Unk_DllSangoZukan_00012AB8_Model {
    u8 unk_0[0x24];
    u32 m_24;
};

struct Unk_DllSangoZukan_00012AB8_Data {
    u8 unk_0[0x10];
    Unk_DllSangoZukan_00012AB8_Save **m_10;
    u8 unk_14[0x28];
    Unk_DllSangoZukan_00012AB8_Model *m_3c;
    u8 unk_40[0xc];
    Unk_DllSangoZukan_00012AB8_List m_4c;
};

struct Unk_DllSangoZukan_00012AB8_Request {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    u32 m_8;
};

struct Unk_DllSangoZukan_00012AB8_Form {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    s8 m_4;
    u8 unk_5[0xf];
};

struct Unk_DllSangoZukan_00012AB8_Slot {
    u16 m_0;
    u16 m_2;
};

struct Unk_DllSangoZukan_00012AB8_Select {
    s16 m_0;
    u16 m_2;
    u8 unk_4[0x2];
    Unk_DllSangoZukan_00012AB8_Slot m_6[7];
};

struct Unk_DllSangoZukan_00012AB8_Pane;

struct Unk_DllSangoZukan_00012AB8_Bar {
    u8 unk_0[0x18];
    Unk_DllSangoZukan_00012AB8_Pane *m_18;
    u8 unk_1c[0x4];
    s32 m_20;
    u8 unk_24[0xc];
    s8 m_30;
};

#endif
