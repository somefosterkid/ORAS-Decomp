#ifndef INCLUDE_MAIN_UNK_0045F204_H
#define INCLUDE_MAIN_UNK_0045F204_H
#include "types.h"

// The calendar form of a time value, as sub_main_004AA5B4 returns it.
struct Unk_DateTime_0045F204 {
    s32 m_year;
    s8 m_month;
    s8 m_day;
    s8 m_week;
    s8 m_hour;
    s8 m_minute;
    s8 m_second;
};

// A time packed into one word; the second is stored halved.
struct Unk_PackedTime_0045F204 {
    u32 m_year : 7;
    u32 m_month : 4;
    u32 m_day : 5;
    u32 m_hour : 5;
    u32 m_minute : 6;
    u32 m_second : 5;
};

struct Unk_Entry_0045F204 {
    u16 m_low : 6;
    u16 m_type : 2;
    u16 m_id : 8;
    u16 m_2;
    u16 m_4;
    u16 m_6;
    Unk_PackedTime_0045F204 m_time;
};

struct Unk_Log_0045F204 {
    u32 m_0;
    Unk_Entry_0045F204 m_4[30];
    Unk_Entry_0045F204 m_16c[10];
    Unk_Entry_0045F204 m_1e4[50];
};

struct Unk_Result_0045F204 {
    u8 m_type;
    u8 m_id;
    u16 m_2;
    u16 m_4;
    u16 m_6;
};

struct Unk_Kinds_0045F204 {
    u8 m_v[4];
};

struct Unk_List10_0045F204 {
    s32 m_v[10];
};

struct Unk_List15_0045F204 {
    s32 m_v[15];
};

struct Unk_Tables_0045F204 {
    u8 m_0[0x140];
    Unk_List10_0045F204 m_140;
    Unk_List15_0045F204 m_168;
};
#endif
