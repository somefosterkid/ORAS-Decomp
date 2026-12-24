#ifndef DLLSPARRING_UNK_DLLSPARRING_PLACEDATA_000071C4_H
#define DLLSPARRING_UNK_DLLSPARRING_PLACEDATA_000071C4_H

#include "types.h"
#include "Vec3.h"

// Names are guesses; only the offsets read by DllSparring:0x000071C4 are known.
struct Unk_DllSparring_PlacePoint_000071C4 {
    u16 m_0;
    u16 m_2;
    Vec3 m_4;
};

struct Unk_DllSparring_PlaceSlot_000071C4 {
    u16 m_0;
    u16 m_2;
    u8 m_4[4];
    s16 m_8;
    u16 m_a;
    u16 m_c;
    u16 m_e;
    f32 m_10;
    u8 m_14[0xC];
    u16 m_20;
    u16 m_22;
};

struct Unk_DllSparring_PlaceData_000071C4 {
    u8 m_0[0x2C];
    Unk_DllSparring_PlacePoint_000071C4 m_2c[72];
    Unk_DllSparring_PlaceSlot_000071C4 m_4ac[3];
    Unk_DllSparring_PlaceSlot_000071C4 m_518;
};

// The record handed to sub_DllSparring_0000C260 with kind 4.
struct Unk_DllSparring_PlaceArg_000071C4 {
    u32 m_0;
    s32 m_4;
    u8 m_8;
    u8 m_9;
    Vec3 m_c;
    s32 m_18;
};

#endif
