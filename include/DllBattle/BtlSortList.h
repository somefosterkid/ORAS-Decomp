#pragma once
#include "types.h"

// Up to ten battle pokemon with a sort key each (0006B1B8 sorts them).
struct BtlSortList {
    void* m_mon[10];
    u16 m_28[25];
    u16 m_5a[10];
    u8 m_6e;
};
