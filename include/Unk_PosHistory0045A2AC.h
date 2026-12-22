#ifndef UNK_POSHISTORY0045A2AC_H
#define UNK_POSHISTORY0045A2AC_H

#include "types.h"
#include "Vec3.h"

// A history of at most 100 (value, position) pairs; the oldest is dropped when full.
struct Unk_PosHistory0045A2AC {
    u8 m_00[7];
    u8 m_07;
    u32 m_08[100];
    Vec3 m_198[100];

    bool IsLocked();
};

#endif
