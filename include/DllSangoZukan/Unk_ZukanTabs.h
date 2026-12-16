#pragma once
#include "types.h"
// flag record returned by sub_DllSangoZukan_000002E0 (only +0xB7 bit 0 is used here)
struct ZukanFlagObj {
    u8 m_00[0xB7];
    u8 m_b7;  // +0xB7, bit 0 = shown
};
// the tab screen object of sub_DllSangoZukan_000197CC / 000199CC (used members only)
struct ZukanTabs {
    u8 m_00[0x34];
    void *m_list34;      // +0x34
    u8 m_38[0x44 - 0x38];
    void *m_list44;      // +0x44
    u8 m_48[0x65 - 0x48];
    u8 m_65;             // +0x65
    u8 m_66;             // +0x66
    u8 m_67;             // +0x67
    u8 m_68;             // +0x68
};
