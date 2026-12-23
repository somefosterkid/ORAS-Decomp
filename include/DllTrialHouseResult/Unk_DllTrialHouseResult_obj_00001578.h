#ifndef INCLUDE_DLLTRIALHOUSERESULT_UNK_DLLTRIALHOUSERESULT_OBJ_00001578_H
#define INCLUDE_DLLTRIALHOUSERESULT_UNK_DLLTRIALHOUSERESULT_OBJ_00001578_H
#include "types.h"

struct Unk_DllTrialHouseResult_data_00001578;

struct Unk_DllTrialHouseResult_entry_00001578 {
    u8 m_0[0x10];
    u8 m_10;
    u8 m_11;
    u8 m_12[2];
};

struct Unk_DllTrialHouseResult_obj_00001578 {
    u32 m_0;
    void *m_4;
    u32 m_8;
    u32 m_c;
    void *m_10;
    Unk_DllTrialHouseResult_entry_00001578 m_14[24];
    s32 m_1f4;
};

struct Unk_DllTrialHouseResult_rec_00001578 {
    u16 m_0;
    u8 m_2;
    u8 m_3;
    u8 m_4;
    u8 m_5;
    s32 m_8;
    Unk_DllTrialHouseResult_rec_00001578() : m_4(0), m_5(0), m_8(0) {}
};

struct Unk_DllTrialHouseResult_str_00001578 {
    u32 m_0[5];
};

#endif
