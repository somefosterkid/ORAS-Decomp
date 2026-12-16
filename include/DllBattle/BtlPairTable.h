#ifndef DLLBATTLE_BTLPAIRTABLE_H
#define DLLBATTLE_BTLPAIRTABLE_H
#include "types.h"

struct BtlPairEntry {
    u16 m_countA;
    u16 m_countB;
    u8 m_listA[5];
    u8 m_listB[5];
};

extern const BtlPairEntry data_DllBattle_000DBEA8[];
bool f_DllBattle_0006D13C(u32 kind, u32 value);
#endif
