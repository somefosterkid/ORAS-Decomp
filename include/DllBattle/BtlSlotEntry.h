#pragma once
#include "types.h"

// Entry returned by sub_DllBattle_0006FCC0 (size 0x34 requested by the battle caller).
struct BtlSlotEntry {
    u32 m_00;
    u8 m_04;
    u8 m_05[3];
    u8 m_08[1];  // start of an embedded sub-record (passed by address)
};

// Second layout of the 0x20-byte entry from sub_DllBattle_0006FCC0.
struct BtlSlotEntryB {
    u32 m_00;
    u16 m_04;
    u8 m_06;
    u8 m_07[5];
    u8 m_0C[1];  // embedded sub-record (passed by address)
};
