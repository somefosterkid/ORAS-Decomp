#ifndef INCLUDE_DLLTRIALHOUSERESULT_UNK_BOARD_00001168_H
#define INCLUDE_DLLTRIALHOUSERESULT_UNK_BOARD_00001168_H
#include "types.h"

struct Unk_DllTrialHouseResult_struct_000004C8_2C_0_4;

struct Unk_DllTrialHouseResult_Entry_00001168 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
};

struct Unk_DllTrialHouseResult_Stamp_00001168 {
    u8 m_0;
    u8 m_1;
    u16 m_2;
    u32 m_4;
};

struct Unk_DllTrialHouseResult_Date_00001168 {
    u16 year : 7;
    u16 month : 4;
    u16 day : 5;
};

// the third argument of 0x00001168
struct Unk_DllTrialHouseResult_Record_00001168 {
    u16 m_0;
    Unk_DllTrialHouseResult_Date_00001168 m_2;
    Unk_DllTrialHouseResult_Entry_00001168 m_4[4];
    u16 m_14[1];
};

// one Pokemon as its icon needs it, copied whole into a slot (0x00001C00); the callers fill the entry
struct Unk_DllTrialHouseResult_Mon_00001168 {
    Unk_DllTrialHouseResult_Entry_00001168 m_0;
    Unk_DllTrialHouseResult_Stamp_00001168 m_4;
    Unk_DllTrialHouseResult_Mon_00001168() { m_4.m_0 = 0; m_4.m_1 = 0; m_4.m_4 = 0; }
};

// a shown Pokemon: the record itself, then its pane and two flags
struct Unk_DllTrialHouseResult_Slot_00001168 : public Unk_DllTrialHouseResult_Mon_00001168 {
    void *m_c;
    u8 m_10;
    u8 m_11;
};

struct Unk_DllTrialHouseResult_Board_00001168 {
    u32 m_0;
    Unk_DllTrialHouseResult_struct_000004C8_2C_0_4 *m_4;
    u32 m_8[2];
    void *m_10;
    Unk_DllTrialHouseResult_Slot_00001168 m_14[6][4];
    s32 m_1f4;
};

// a temporary string object on the stack of 0x00001168
struct Unk_DllTrialHouseResult_TmpStr_00001168 {
    u32 m_0[5];
};

struct Unk_DllTrialHouseResult_MsgIds_00001168 {
    s32 m_0[4];
    s32 m_10[4];
};
#endif
