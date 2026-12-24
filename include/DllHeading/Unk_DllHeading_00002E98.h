#ifndef INCLUDE_DLLHEADING_UNK_DLLHEADING_00002E98_H
#define INCLUDE_DLLHEADING_UNK_DLLHEADING_00002E98_H
#include "types.h"

struct Unk_DllHeading_00002E98_View;

struct Unk_DllHeading_00002E98_Slots {
    u8 unk_0[8];
};

struct Unk_DllHeading_00002E98_Info {
    s32 m_0;
    u8 unk_4[0xc];
    s32 m_10;
    u8 unk_14[0x34];
    s32 m_48;
    u8 unk_4c[0xa];
    u8 m_56;
    u8 unk_57[2];
    u8 m_59;
    u8 m_5a;
};

struct Unk_DllHeading_00002E98_Limits {
    s32 m_0[3];
};

struct Unk_DllHeading_00002E98_Table {
    u8 unk_0[0x3ec];
    Unk_DllHeading_00002E98_Limits m_3ec[2];
};

struct Unk_DllHeading_00002E98_Owner {
    u8 unk_0[0x44];
    s32 m_44;
    u8 unk_48[4];
    Unk_DllHeading_00002E98_Info *m_4c;
};

struct Unk_DllHeading_00002E98 {
    u32 unk_0;
    Unk_DllHeading_00002E98_Slots m_4;
    Unk_DllHeading_00002E98_Owner *m_c;
    Unk_DllHeading_00002E98_View *m_10;
    u8 unk_14[0x28];
    u8 m_3c;
    u8 m_3d;
};

#endif
