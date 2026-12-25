#ifndef INCLUDE_MAIN_OBJECTS_G6T4977_H
#define INCLUDE_MAIN_OBJECTS_G6T4977_H
#include "types.h"
#include "main/Unk_main_Obj_0014D588.h"
// a record of the table 0x0018C288 updates; the update passed in has the same layout
struct Unk_main_Record_0018C288 {
    u16 m_0;  // which parts an update carries
    u16 m_2;
    u16 m_4;
    u16 m_6;
    s32 m_8[2];
    s32 m_10;
    s32 m_14;
    s32 m_18;
    u16 m_1c;
    u16 m_1e;
    u16 m_20;
    u16 m_22;
    u16 m_24;
    u16 m_26;
    u16 m_28;
    u16 m_2a;
    u16 m_2c;
    u16 m_2e;
    u16 m_30;
    u16 m_32;
};
struct Unk_main_Table_0018C288 {
    u8 m_0[0x28];
    Unk_main_Record_0018C288 m_28[1];
};
struct Unk_main_View_0014C498 {
    u8 m_0[4];
    Unk_main_Obj_0014D588 *m_4;
};
struct Unk_main_Obj_0014C498 {
    u8 m_0[0x48];
    u8 m_48;
    u8 m_49[0x17];
    Unk_main_View_0014C498 **m_60;
};
// the 16-byte request the video save scene is started with (0x001E67E8)
struct Unk_main_VideoRequest {
    u8 m_0;
    u8 m_1;
    u8 m_2;
    u8 m_3;
    u32 m_4;
    u32 m_8;
    u8 m_c;
};
#endif
