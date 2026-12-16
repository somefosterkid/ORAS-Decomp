#ifndef INCLUDE_UNK_F_DLLSKYTRIP_00008334_H
#define INCLUDE_UNK_F_DLLSKYTRIP_00008334_H

#include "types.h"

// A node of the sky-trip object list (vtable + sibling links).
struct SkyTripObj {
    virtual void v0();
    virtual void v1();
    virtual void* v2();
    SkyTripObj* m_prev;
    SkyTripObj* m_next;
};

struct SkyTripSlots {
    u8 pad_0[0x28];
    void* m_slot[5];
};

struct SkyTripMgr {
    u8 pad_0[4];
    u32 m_4[10];
    u32 m_2C[10];
    u8 m_54[10];
    u8 pad_5E[2];
    u32 m_60[10];
    SkyTripSlots* m_88;
    u32 m_8C;
    u32 m_90;
    u32 m_94;
    u32 m_98;
    u8 pad_9C[4];
    SkyTripObj* m_A0;
};

#endif
