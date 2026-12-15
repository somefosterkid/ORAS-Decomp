#ifndef DLLFIELD_FIELDSLOTPAIRS_H
#define DLLFIELD_FIELDSLOTPAIRS_H

#include "types.h"

struct FieldTmpBuf16 { u8 m_00[16]; };
struct FieldSlotHeap { u8 m_00[4]; u32 m_04; };
struct FieldSlotPair { void* m_00; u32 m_04; };

// Four handle pairs at +0x98 (names unknown).
struct FieldSlotPairs
{
    u8 m_00[4];
    FieldSlotHeap* m_04;
    u8 m_08[0x98 - 8];
    FieldSlotPair m_98[4];
    u8 m_b8[0xc4 - 0xb8];
    void* m_c4;

    void f_00074158(u32 i, u32 a, u32 b);
    void f_0006EA5C(u32 i, u32 a, u32 flag, u32 c);
};

#endif
