#pragma once
#include "types.h"

// Up to ten battle pokemon with a sort key each (0006B1B8 sorts them).
struct BtlSortList {
    void* m_mon[10];
    u16 m_28[10];   // per entry: damage dealt (0x0001F384 adds it)
    u16 m_3c[10];   // per entry: damage taken by a substitute (0x0001F384)
    u8 m_50[10];    // per entry: 1 = hit, 2 = substitute hit (0x0001F384)
    u16 m_5a[10];
    u8 m_6e;
};
