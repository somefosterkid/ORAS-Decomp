// shared layout: one object of 6 game functions, fields = the union of their accesses, size = a lower bound (g6t1154 sharedmint)
#ifndef INCLUDE_UNK_DLLTRIALHOUSERESULT_STRUCT_000004C8_2C_0_H
#define INCLUDE_UNK_DLLTRIALHOUSERESULT_STRUCT_000004C8_2C_0_H

#include "types.h"

struct Unk_DllTrialHouseResult_struct_000004C8_2C_0_10;
struct Unk_DllTrialHouseResult_struct_000004C8_2C_0_4;
struct Unk_DllTrialHouseResult_struct_000004C8_2C_0_C;

struct Unk_DllTrialHouseResult_struct_000004C8_2C_0 {
    u32 m_0;
    Unk_DllTrialHouseResult_struct_000004C8_2C_0_4 *m_4;
    u8 m_8;
    u8 pad_9[0x3];
    Unk_DllTrialHouseResult_struct_000004C8_2C_0_C *m_c;
    Unk_DllTrialHouseResult_struct_000004C8_2C_0_10 *m_10;
    u8 pad_14[0x1e0];
    u32 m_1f4;

    // made by 0x00000B28 with placement new: only m_8 is set
    Unk_DllTrialHouseResult_struct_000004C8_2C_0() : m_8(0) {}
};

#endif
