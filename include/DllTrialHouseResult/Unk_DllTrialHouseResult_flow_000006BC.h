#ifndef UNK_DLLTRIALHOUSERESULT_FLOW_000006BC_H
#define UNK_DLLTRIALHOUSERESULT_FLOW_000006BC_H
#include "types.h"

struct Unk_DllTrialHouseResult_6BC_Msg {
    u8 pad_0[0xC];
    void *m_c;
    u8 pad_10[0x4];
    void *m_14;
    void *m_18;
};

struct Unk_DllTrialHouseResult_6BC_Res {
    u8 pad_0[0x4];
    void *m_4;
    u8 pad_8[0x4];
    void *m_c;
};

struct Unk_DllTrialHouseResult_6BC_Work {
    Unk_DllTrialHouseResult_6BC_Res *m_0;
    Unk_DllTrialHouseResult_6BC_Msg *m_4;
};

struct Unk_DllTrialHouseResult_6BC_Self {
    u8 pad_0[0x10];
    s32 m_10;
    u8 pad_14[0xC];
    u8 m_20;
    u8 m_21;
    u8 m_22;
    u8 m_23;
    u8 pad_24[0x2];
    u16 m_26;
    s32 m_28;
    Unk_DllTrialHouseResult_6BC_Work *m_2c;
    u8 pad_30[0x4];
    s32 m_34;
};

struct Unk_DllTrialHouseResult_6BC_Entry {
    u32 m_0;
    u8 pad_4[0xC];
    s32 m_10;
};

#endif
